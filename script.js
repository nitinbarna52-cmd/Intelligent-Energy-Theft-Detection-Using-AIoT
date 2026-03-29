let usage = 15; // Example data
let previous = 6;

document.getElementById("usage").innerHTML = usage;

if(usage > previous * 2){
    document.getElementById("status").innerHTML = "Theft Detected";
}
else{
    document.getElementById("status").innerHTML = "Normal Usage";
}