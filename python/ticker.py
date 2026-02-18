import requests
import serial
import time

ser = serial.Serial("COM3", 9600)
time.sleep(2)

def get_price(symbol):
    url = f"https://api.binance.com/api/v3/ticker/price?symbol={symbol}"
    try:
        r = requests.get(url, timeout=5)
        return float(r.json()["price"])
    except:
        return None

while True:
    btc = get_price("BTCBRL")
    eth = get_price("ETHBRL")
    usd = get_price("USDTBRL")

    btc_str = f"R${btc:,.0f}" if btc else "Erro"
    eth_str = f"R${eth:,.0f}" if eth else "Erro"
    usd_str = f"R${usd:,.2f}" if usd else "Erro"

    texto = btc_str + "\n" + eth_str + "\n" + usd_str + "\n"

    ser.write(texto.encode())

    time.sleep(5)
