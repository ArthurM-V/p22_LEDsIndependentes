# P22 - Dois LEDs independentes com millis

## Fase

Fase 2 — Conceitos básicos de tempo real

## Objetivo

Explorar dois leds independentes com millis para compreender resposta temporal, temporização sem bloqueio, organização do loop principal e o efeito de ajustes de período, taxa de amostragem ou eventos sobre a previsibilidade do sistema.

## Componentes sugeridos

- ESP32 DevKit
- protoboard
- LED vermelho
- LED verde
- botão tátil
- potenciômetro 10k
- buzzer passivo
- cabos jumper

## Ajustes obrigatórios para a aula

1. Mude o intervalo temporal principal e compare a resposta antes e depois.
2. Ajuste a lógica para evitar ou provocar bloqueio e registre o impacto.
3. Teste uma segunda configuração de evento, limiar ou prioridade lógica no loop.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Qual ajuste temporal mais alterou a previsibilidade do sistema e como isso foi percebido?

   O ajuste temporal que mais alterou proporcionalmente a previsibilidade do sistema foi o do LED1, pois seu intervalo passou de 300 ms para 900 ms, ficando três vezes mais lento, por consequência, a piscada fica mais lenta e mais fácil de observar. O LED2 também mudou de 800 ms para 1500 ms, e a combinação dos dois tempos fez com que os LEDs passassem a coincidir a cada 4500 ms, em vez de 2400 ms.

2. Em que situação o uso de delay() pioraria esta prática em relação à solução atual?

   O uso de delay() pioraria esta prática pois, quando um LED estivesse aguardando seu tempo e o outro precisasse alternar durante essa espera, por exemplo, se fosse usado delay(1500) para o LED2, o loop ficaria bloqueado e o LED1 não conseguiria alternar corretamente a cada 900 ms. Já com millis(), o loop continua executando e verifica separadamente o tempo de cada LED.

3. Que evidência experimental o grupo registrou para justificar sua conclusão?

   A evidência experimental registrada foi a observação dos intervalos de piscada: o LED1 alterna aproximadamente a cada 0,9 s, o LED2 alterna aproximadamente a cada 1,5 s, e os dois voltam a alternar juntos aproximadamente a cada 4,5 s, esse comportamento confirma que a temporização com millis() manteve os LEDs independentes e previsíveis mesmo com períodos diferentes.
