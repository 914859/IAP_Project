# IAP_Project

## Fasi del progetto

- Analisi e progettazione: leggere la traccia, definire costanti, strutture dati, moduli, firme delle funzioni e suddivisione del lavoro.
- Base giocabile: realizzare nuova partita, generazione della mappa, visualizzazione e movimento durante le spedizioni.
- Sopravvivenza: integrare squadra dinamica, magazzino, raccolta, riposo, fase serale e condizioni di sconfitta.
- Esplorazione completa: integrare eventi dei terreni, rivelazione della mappa, combattimenti e nuovi superstiti.
- Obiettivo del gioco: completare i tre luoghi speciali, la verifica ricorsiva di Tribonacci e il Mastermind del faro.
- Funzionalità rimanenti: completare laboratorio, trucchi, crediti e gestione di tutti gli input non validi.
- Integrazione e collaudo: verificare le interazioni tra moduli e una partita completa, controllando tutti i requisiti della traccia.
- Implementazione trucchi di gioco.
- Documentazione e consegna: completare Doxygen e relazione, verificare la portabilità e preparare lo ZIP finale.

## Task

I numeri tra parentesi indicano la sezione della traccia di progetto.

### Pre - start

- (1, 4.4, 5.1) Definire le costanti di progetto: mappa 9×9, salute massima 10, durata di 30 giorni, massimo 8 passi per spedizione e 8 tentativi al faro.
- (4.1, 4.4, 4.5, 4.6, 4.7, 5.1) Definire le strutture dati per partita, caselle, terreni, risorse, oggetti e stato dei luoghi speciali.
- (3.1, 4.1, 4.5, 5, 5.1) Progettare la squadra come lista dinamica, con aggiunta dei superstiti, rimozione dei morti e identificativi progressivi mai riutilizzati.
- (3, 4, 5) Definire le firme delle funzioni principali: generazione della mappa, gestione dei menu, spedizioni, eventi, fase serale e controllo di vittoria/sconfitta.
- (6) Suddividere il codice in moduli e assegnare le attività ai componenti del gruppo.
- (5.1, 6) Predisporre la compilazione con GCC in C99 e definire la gestione degli input non validi.

### generazione mappa e caselle
- (4.4, 5.1) Implementare la generazione procedurale con seed.
- (4.4) Gestire separatamente gli stati nascosta, rivelata e visitata di ogni casella. (idea bit)
- (4.4) Posizionare l'accampamento nella casella centrale (4, 4) e generare il bordo di spiaggia, prima di collocare i luoghi speciali.
- (4.4) Generare i terreni interni secondo il dado: 1–2 foresta, 3 palude, 4 collina, 5 sorgente, 6 sentiero.
- (4.4) Implementare la rivelazione delle 8 caselle adiacenti alle colline e dei sentieri connessi in orizzontale o verticale, (senza attivare gli eventi delle caselle rivelate).

### elementi speciali
- (4.4) Posizionare relitto e faro su due caselle distinte del bordo.
- (4.4) Posizionare grotta e tana su caselle interne distinte, ad almeno 3 passi dall'accampamento.
- (4.4) Garantire almeno una sorgente anche dopo il posizionamento dei luoghi speciali, senza sovrascrivere accampamento o luoghi speciali.
- (4.4, 4.5) Stampare mappa, coordinate, legenda e posizione del naufrago, usando i simboli previsti dalla traccia.


### Menu iniziale (Eduard)
- (3, 3.1) Creare il menu iniziale con nuova partita, crediti ed esci.
- (3.1) Inizializzare ogni partita al giorno 1 con 4 naufraghi a 10 salute, 8 cibo, 8 acqua, 0 legna, 0 corda e nessun oggetto.
- (3.2) inserire controllo per Trucchi di gioco (svillupo dopo)

### menu di gioco (Eduard)
- (4, 4.8) Creare il menu dell'accampamento con spedizione, raccolta, riposo, magazzino e squadra, laboratorio ed esci.
- (4) Mostrare giorno, naufraghi vivi, risorse e oggetti chiave recuperati.
- (4, 4.1) Mostrare salute e identificativo di ciascun naufrago e contenuto del magazzino (opzione 4 menu)
- (4.8) Richiedere conferma prima di abbandonare la partita e tornare al menu iniziale.

### Ciclo dei giorni e squadra (Samu)

- (4.1, 4) Implementare il riposo: recupero di 3 salute per ogni naufrago, fino al massimo di 10.
- (4.1) Implementare la sera: consumo di 1 cibo e 1 acqua per naufrago, in ordine di arrivo, e perdita di 2 salute per ogni risorsa mancante.
- (4.1, 5) Impedire che salute e risorse scendano sotto zero e rimuovere i naufraghi morti.
- (4.1, 4.3) Applicare gli effetti serali degli attrezzi dopo i consumi e la rimozione dei morti, quindi avanzare il giorno.
- (2, 4.1) Gestire il GAME OVER quando la squadra è vuota o termina il giorno 30 senza vittoria, con ritorno al menu iniziale.
- (4) Far avanzare il tempo solo dopo spedizione, raccolta o riposo; magazzino e laboratorio non consumano la giornata.

### Raccolta (opzione 2 menu di gioco) (Samu)

- (4.2) Consentire la raccolta ai naufraghi con almeno 3 salute, applicando a ciascuno un tiro della tabella di raccolta.
- (4.2) Aggiungere 2 acqua complessive alla raccolta se è già stata scoperta una sorgente.
- (4.3) Usare l'infuso su un naufrago scelto, recuperando da 1 a 6 salute senza superare 10.

### Laboratorio (opzione 5 del menu di gioco) (Samu)
- (4.3) Implementare le ricette: corda con 2 legna; infuso con 2 cibo; rete con 2 legna e 2 corda; cisterna con 4 legna e 1 corda.
- (4.3) Consentire di costruire corda e infusi più volte, limitando rete e cisterna a un esemplare per partita.
- (4.3) Rifiutare le costruzioni senza risorse sufficienti e applicare i bonus serali di rete (+1 cibo) e cisterna (+1 acqua).

### Spedizioni ed eventi (opzione 1 menu di gioco)

#### Movimento

#### Eventi caselle

- (5, 4.5) Consentire la selezione di un solo naufrago con almeno 3 salute e rifiutare la spedizione se nessuno è idoneo.
- (4.5) Far partire ogni spedizione dall'accampamento, gestendo i comandi `w`, `a`, `s`, `d`, il rientro con `r` e il limite di 8 passi.
- (4.5, 5) Bloccare gli spostamenti fuori dalla mappa e gestire i comandi non validi.
- (4.4, 4.5, 5) Risolvere gli eventi alla prima visita, evitando ripetizioni sulle caselle già visitate salvo luoghi speciali incompleti e faro. (utilizzando stato casella prestabilito)
- (4.5, Tabella 4) Eventi Spiaggia: casella vuota, cibo, legna, barile, scogli e nuovo superstite a 6 salute.
- (4.5, Tabella 5) Eventi Foresta: frutta, tronchi, scimmie con lancio della moneta, cinghiale, serpente e rovi.
- (4.4, 4.5, Tabella 3) Eventi palude (con tiro dado random da 1-6): 1–2 infliggono 2 danni, gli altri risultati forniscono 1 cibo.
- (4.2, 4.4) Assegnare 4 acqua alla prima visita di una sorgente e attivare il bonus permanente alla raccolta.
- (4.5, Tabelle 4–5) Implementare i combattimenti senza fuga: vittoria con tiro maggiore del colpo fatale, altrimenti danno e nuovo tiro fino alla sconfitta dell'animale o del naufrago.
- (4.1, 4.5, FAQ sezione 5) Terminare la spedizione alla morte del naufrago, conservando nel magazzino risorse e oggetti già raccolti.
- (4.1, 4.5) Gestire il rientro automatico e il passaggio alla fase serale al termine della spedizione, salvo conclusione della partita.

### Luoghi speciali e missione finale

- (4.6) Relitto: 2 danni all'ingresso, poi olio e 3 legna solo se il naufrago sopravvive.
- (4.6, 5.1) Grotta: numero casuale tra 1 e 500 e domanda sull'appartenenza alla sequenza di Tribonacci; assegnare la lente alla risposta corretta, altrimenti infliggere 3 danni.
- (4.6) Tana del giaguaro: combattimento con il giaguaro, colpo fatale 4, danno 4, ricompensa di chiave e 4 cibo.
- (4.5, 4.6) Riproporre le prove dei luoghi incompleti a ogni visita, generando un nuovo numero per ogni nuova prova della grotta.
- (4.6) Annunciare la disponibilità della missione finale quando sono stati recuperati olio, lente e chiave.
- (4.7) Faro: la prova del faro solo possedendo i tre oggetti chiave e almeno 10 legna; in caso contrario mostrare un messaggio e proseguire la spedizione.
- (4.7) Implementare Mastermind con 4 cifre da 1 a 9, ripetizioni ammesse e massimo 8 tentativi per prova.
- (4.7) Calcolare cifre corrette nella posizione giusta e nella posizione sbagliata senza contare due volte le cifre ripetute.
- (5) Stampare dopo ogni tentativo errato il messaggio richiesto: “La ruggine resiste ancora.”
- (4.7) Al fallimento consumare 10 legna e far rientrare il naufrago; conservare la stessa combinazione per le prove nei giorni successivi.
- (2, 4.7) Alla soluzione mostrare la vittoria, il giorno raggiunto e i naufraghi sopravvissuti.

### Trucchi

- (3.2) Riconoscere nel menu iniziale la sequenza SOS Morse `...---...`, un carattere alla volta, azzerando il riconoscimento quando la sequenza viene interrotta.
- (3.2) Rendere visibile l'opzione trucchi solo dopo il riconoscimento della sequenza.
- (3.2) Consentire di configurare numero e salute dei naufraghi iniziali e quantità delle risorse per una nuova partita.
- (3.2) Consentire di rivelare tutta la mappa oppure sbloccare la missione finale assegnando i tre oggetti chiave e rivelando il faro.

### Assegnazione moduli
`TODO`
