import requests
import pandas as pd
from sklearn.ensemble import IsolationForest
import time

# 🔑 Your ThingSpeak Details
CHANNEL_ID = "3332640"
READ_API_KEY = "9DPOGH7JZKIH3Y4C"

# 🌐 Fetch data function
def get_data():
    url = f"https://api.thingspeak.com/channels/{3332640}/fields/1.json?api_key={"9DPOGH7JZKIH3Y4C"}&results=10"
    response = requests.get(url)
    data = response.json()

    values = []
    for entry in data['feeds']:
        if entry['field1'] is not None:
            values.append(float(entry['field1']))

    return pd.DataFrame(values, columns=['current'])


# 🤖 ML Model
model = IsolationForest(contamination=0.2)

# 🔁 Continuous Monitoring
while True:
    df = get_data()

    if len(df) > 0:
        df['anomaly'] = model.fit_predict(df[['current']])

        print("\n📊 Live Data:")
        print(df)

        # 🚨 Detect theft
        if -1 in df['anomaly'].values:
            print("⚠ THEFT DETECTED!")
        else:
            print("✅ Normal Usage")

    else:
        print("No data received...")

    time.sleep(15)  # wait 15 seconds