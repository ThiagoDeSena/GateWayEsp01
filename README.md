# ESP01 Modbus Gateway - Servidor TCP

Este programa transforma um módulo ESP01 em um gateway serial-Ethernet, criando um ponto de acesso WiFi que permite comunicação entre dispositivos seriais e clientes TCP na porta 502 (comumente utilizada para protocolo Modbus TCP).

## 📋 Descrição

O código configura o ESP01 como um Access Point (ponto de acesso) WiFi e cria um servidor TCP na porta 502. O programa atua como uma ponte entre a comunicação serial (pinos RX/TX) e clientes TCP conectados à rede WiFi, permitindo que dados sejam transmitidos bidirecionalmente.

## 🔧 Funcionalidades

- Cria uma rede WiFi própria (Access Point)
- IP estático configurado (192.168.4.2)
- Servidor TCP na porta 502
- Bridge serial-Ethernet bidirecional
- Buffer para dados seriais e TCP

## 📌 Configurações da Rede

| Parâmetro | Valor |
|-----------|-------|
| SSID | wifi_linc03 |
| Senha | yetrbcvifce |
| IP do ESP01 | 192.168.4.2 |
| Gateway | 192.168.4.1 |
| Máscara de sub-rede | 255.255.255.0 |
| Porta TCP | 502 |

## 🔌 Hardware Necessário

- Módulo ESP01 (ESP8266)
- Conversor USB-Serial (para programação)
- Fonte de alimentação 3.3V

## 📦 Conexões

Para programação e comunicação serial:
- **ESP01 TX** → Conversor Serial RX
- **ESP01 RX** → Conversor Serial TX
- **VCC** → 3.3V
- **GND** → GND

## 🚀 Como Usar

1. **Carregue o código** no ESP01 usando a IDE Arduino
2. **Alimente o ESP01** com 3.3V
3. **Conecte-se à rede WiFi** "wifi_linc03" com a senha "yetrbcvifce"
4. **Conecte um cliente TCP** ao endereço 192.168.4.2 na porta 502
5. **Comunique-se** com dispositivos seriais através da conexão TCP

## 📡 Funcionamento

1. **Inicialização**: O ESP01 cria uma rede WiFi com IP estático
2. **Servidor**: Inicia um servidor TCP na porta 502
3. **Conexão**: Aceita uma conexão de cliente
4. **Comunicação bidirecional**:
   - Dados recebidos pela serial são enviados ao cliente TCP
   - Dados recebidos do cliente TCP são exibidos na serial

## 🔍 Monitoramento Serial

O programa utiliza a porta serial para:
- **Enviar dados**: O que for digitado no Monitor Serial será enviado ao cliente TCP
- **Receber dados**: Mensagens do cliente TCP são exibidas no Monitor Serial

Configuração da serial: **9600 baud**

## ⚠️ Observações

- O programa aceita apenas **uma conexão de cliente por vez**
- Os dados TCP são lidos até encontrar o caractere de nova linha ('\n')
- Os dados seriais são enviados em buffer ao cliente

## 📝 Personalização

Você pode modificar:
- Credenciais da rede WiFi (ssid e password)
- Endereços IP
- Porta TCP
- Taxa de transmissão serial

## 🐛 Possíveis Problemas

- **Não conecta**: Verifique a alimentação (3.3V)
- **Sem comunicação**: Confira as conexões RX/TX
- **Cliente não conecta**: Certifique-se de que está usando a porta 502

## 📄 Licença

Este código é de domínio público - sinta-se à vontade para usar e modificar conforme necessário.
