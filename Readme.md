# Projeto: Pico Debug Probe Test
## Teste de Lógica e Comunicação UART para Depuração (Debugging)


Este repositório contém o código-fonte C/C++ projetado para ser executado em um **Raspberry Pi Pico W da BitDogLab** (o *Target*) para demonstrar e testar a funcionalidade de depuração usando o **Pico Probe** (um segundo Pico).

O principal objetivo deste programa é fornecer variáveis de estado e uma saída serial constante, que podem ser inspecionadas durante uma sessão de depuração.

---

## Funcionalidades Chave

* **LED Blink:** Pisca um LED no GPIO 12 em intervalos de 90ms como um indicador visual de que o programa está em execução.
* **Comunicação UART:** Redireciona a saída `stdio` (`printf`) para a **UART0** (GPIO 16/17), permitindo logs de status em tempo real.
* **Variáveis de Inspeção:** Implementa variáveis `volatile` (`loop_counter`, `total_uptime_ms`) que são cruciais para a inspeção de estado via *debugger*.
* **Monitoramento de Status:** Imprime o estado atual do *loop* e do LED a cada iteração, facilitando o rastreamento da execução.

---
