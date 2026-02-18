# arduinoCryptoTicker

# 📟 Arduino Crypto Ticker (BTC / ETH / USD)

Projeto que exibe os preços de criptomoedas (BTC, ETH e USD/BRL) em tempo real em um **display LCD 16x2**, com um **botão físico** para alternar entre as moedas.

Os valores são obtidos via Python consumindo a API da Binance e enviados ao Arduino pelo cabo USB.

---

## 📌 Features

- 📊 Mostra preço de BTC, ETH e USD em BRL no LCD  
- 🔄 Alterna moedas com botão físico  
- 🧠 Comunicação Python ↔ Arduino (Serial)  
- 🧪 Integração hardware + software  
- 📸 Pode ser usado como painel físico de monitoramento

---

## 🧰 Componentes

### Hardware

| Item | Quantidade |
|------|-----------|
| Arduino Uno (ou compatível) | 1 |
| LCD 16x2 com módulo I2C | 1 |
| Botão push button | 1 |
| Cabos jumper (macho–macho) | Alguns |
| Protoboard | 1 |

### Software

| Linguagem / Biblioteca | Uso |
|-----------------------|------|
| Python 3 | Consome API e envia dados |
| requests | HTTP requests |
| pyserial | Comunicação Serial |
| Arduino IDE | Upload do sketch |
| LiquidCrystal_I2C | Exibe no LCD |

---

## 📦 Estrutura do projeto

