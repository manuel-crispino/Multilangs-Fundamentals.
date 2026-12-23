# ==============================================================================
# CONFIGURAZIONE COMPILATORE E FILE
# ==============================================================================

CC     = clang
TARGET = build/app
SRC    = src/main.c
LIB = lib/my_stdlib.c

# ==============================================================================
# SPIEGAZIONE DELLE FLAG DI COMPILAZIONE (CFLAGS)
# ==============================================================================
# -Wall		: Attiva tutti gli avvisi (warning) principali per errori comuni.
# -Wextra	: Attiva avvisi extra ancora più pignoli non inclusi in -Wall.
# -Werror	: Trasforma ogni warning in un errore (ti obbliga a scrivere codice pulito).
# -pedantic	: Impone il rispetto rigoroso dello standard C, vietando estensioni non portabili.
# -std=c11	: Usa lo standard ufficiale del linguaggio C del 2011.
# -g		: Inserisce i simboli di debug (nomi variabili, righe, cartella .dSYM) per LLDB.
# -ilib		: dice a gcc di cercare i file .h anche dentro la cartella lib 

CFLAGS = -Wall -Wextra -Werror -pedantic -std=c11 -g -Ilib

# ==============================================================================
# GUIDA RAPIDA AI COMANDI LLDB (da usare dopo 'make deb')
# ==============================================================================
# --- Modalità GUI (Interfaccia grafica nel terminale) ---
# gui             : Attiva l'interfaccia a riquadri (Codice + Variabili + Thread).
# Esc             : Esce temporaneamente dalla GUI per tornare ai comandi (lldb).
# Tab             : Sposta il cursore tra riquadro Codice, Variabili e Thread.
# Invio           : Espande puntatori e struct selezionati nel riquadro Variabili.

# --- Esecuzione e Breakpoint (funzionano sia in GUI con un tasto, sia da comando) ---
# b main          : Mette un breakpoint all'inizio del main (o 'b 25' per la riga 25).
# r               : (run) Avvia il programma fino al primo breakpoint o crash.
# n               : (next) Esegue la riga corrente (salta le funzioni senza entrarci).
# s               : (step) Entra dentro la funzione chiamata alla riga corrente.
# f               : (finish) Esce dalla funzione corrente.
# c               : (continue) Riprende l'esecuzione fino al prossimo breakpoint.
# q               : (quit) Esce da LLDB.

# --- Ispezione Crash, Memoria e Registri (da riga di comando dopo aver premuto Esc) ---
# bt              : (backtrace) Mostra la catena delle funzioni chiamate prima del crash.
# p nome_var      : (print) Stampa il valore attuale di una variabile o puntatore.
# register read   : Mostra il contenuto attuale dei registri della CPU (sostituisce 'info registers').
# x/16xb ind      : Legge 16 byte grezzi in esadecimale in RAM partendo da 'ind' (es. x/16xb ptr).
# ==============================================================================

# Regola principale: compila solo se main.c è stato modificato
$(TARGET): $(SRC) $(LIB)
	mkdir -p build
	$(CC) $(CFLAGS) $(SRC) $(LIB) -o $(TARGET)

# Compila ed esegue subito il programma ('make build' o 'make run')
build: $(TARGET)
	./$(TARGET)
#$(ARGS) opzionale per aggiungere argomenti nella run 
run: $(TARGET)
	./$(TARGET) $(ARGS)

# Compila e avvia LLDB direttamente in modalità grafica sul main ('make deb')
deb: $(TARGET)
	lldb ./$(TARGET) -o "b main" -o "r" -o "gui"

# Rimuove l'eseguibile compilato e la cartella simboli macOS ('make clean')
clean:
	rm -rf $(TARGET) $(TARGET).dSYM

# Dichiara che queste regole non sono file reali su disco
.PHONY: build run deb clean

