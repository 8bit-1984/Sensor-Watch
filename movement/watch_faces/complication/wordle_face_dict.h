#ifndef WORDLE_FACE_DICT_H_
#define WORDLE_FACE_DICT_H_

#ifndef WORDLE_LENGTH
#define WORDLE_LENGTH 5
#endif

#ifndef WORDLE_USE_RANDOM_GUESS
#define WORDLE_USE_RANDOM_GUESS 2
#endif

static const char _valid_letters[] = {'A', 'B', 'C', 'E', 'F', 'G', 'H', 'I', 'J', 'L', 'N', 'O', 'P', 'R', 'S', 'T', 'U', 'Y', 'Z'};

// 400 neue deutsche Wörter.
// Keine Überschneidung mit der bisherigen 231-Wörter-Liste.
// Die ersten 181 Wörter enthalten fünf unterschiedliche Buchstaben.
static const char _valid_words[][WORDLE_LENGTH + 1] = {
    "ABZUG", "ACHTE", "AHNTE", "ALTEN", "ALTES", "ARTEN", "AUGEN", "AUTOR", "BANGE",
    "BATEN", "BAUEN", "BAUST", "BAUTE", "BEZUG", "BIEST", "BIRNE", "BLASE", "BLAUE",
    "BLUTE", "BOGEN", "BOTEN", "BRACH", "BRAUT", "BUSCH", "BUSEN", "EINST", "ERGAB",
    "FAHNE", "FAHRE", "FAHRT", "FANGE", "FANGT", "FAUST", "FEHLT", "FOLGT", "FRAGT",
    "FREUT", "FROHE", "FRONT", "FUCHS", "GABEN", "GABST", "GEBOT", "GEHST", "GEHTS",
    "GETAN", "GIBST", "GIBTS", "GLANZ", "GLAUB", "GRAUE", "GUNST", "GUTEN", "GUTER",
    "GUTES", "HABEN", "HALBE", "HALTE", "HALTS", "HARTE", "HASEN", "HAUEN", "HAUPT",
    "HAUSE", "HAUST", "HEILT", "HELFT", "HERAB", "HERAN", "HEULT", "HIELT", "HILFT",
    "HINZU", "HOLEN", "HOLST", "HOLTE", "HOSEN", "HUPEN", "IHREN", "IHRES", "JAGTE",
    "JUNGS", "LACHE", "LACHT", "LAGEN", "LANGE", "LANZE", "LAUFE", "LAUFT", "LAUTE",
    "LEBST", "LEGST", "LEHNT", "LEHRT", "LERNT", "LHREN", "LIEBT", "LIEGT", "LIEST",
    "LOHNT", "LUNGE", "NICHT", "NOTIZ", "NUTZE", "OBHUT", "OHREN", "ORTEN", "OZEAN",
    "PFEIL", "PHASE", "PILZE", "PIRAT", "PLAGE", "PLANT", "PROST", "PUSTE", "RACHE",
    "RASCH", "RASEN", "RATEN", "RECHT", "REGAL", "REIST", "RIECH", "ROTEN", "ROTES",
    "ROUTE", "RUFEN", "RUFST", "RUHEN", "RUHIG", "SACHE", "SAGEN", "SAGTE", "SAHEN",
    "SAHNE", "SANFT", "SCHON", "SCHUF", "SELIG", "SENAT", "SICHT", "SIEHT", "SINGE",
    "SINGT", "SITZE", "SOGAR", "SOLCH", "SORGT", "SORTE", "SPART", "SPRIT", "STARB",
    "STEIF", "STEIG", "STIEG", "STIER", "STIRB", "STIRN", "STUFE", "STURZ", "SUCHE",
    "SUCHT", "TAGEN", "TAGES", "TANZE", "TAUFE", "THRON", "TRAGE", "TRAUE", "TRIEB",
    "UHREN", "UNSER", "UNTER", "ZAHLE", "ZAHLT", "ZEIGT", "ZEUGS", "ZIEHT", "ZIELT",
    "ZOGEN", "AFFEN", "AHNEN", "ALIBI", "ALLEN", "ALLER", "ALLES", "ALLZU", "ALTAR",
    "ANTUN", "ANTUT", "ARENA", "ASSEN", "BEEIL", "BEISS", "BELLT", "BESTE", "BETET",
    "BETTE", "BEULE", "BIETE", "BITTE", "BLASS", "BLEIB", "BLIEB", "BLOSS", "BOSSE",
    "BULLE", "BUSSE", "ECHTE", "EHREN", "EIERN", "EIGEN", "EILIG", "EINEN", "EINER",
    "EINES", "EINIG", "ENGEL", "ENGEN", "ENGER", "ENTEN", "ERNTE", "ERSTE", "EUREN",
    "EURER", "EURES", "FALLE", "FALLS", "FASSE", "FASST", "FEIGE", "FEINE", "FESTE",
    "FETTE", "FEUER", "FLEHE", "FRASS", "FREIE", "FRISS", "GANGE", "GASSE", "GEBET",
    "GEHEN", "GEIER", "GEIGE", "GEILE", "GENUG", "GINGE", "GLATT", "GRIFF", "GROLL",
    "GROSS", "HAARE", "HALLE", "HASSE", "HASST", "HATTE", "HEBEL", "HEBEN", "HEISS",
    "HELFE", "HERRN", "HEUTE", "HIESS", "HOFFE", "HOFFT", "HOHEN", "HOHER", "HOHES",
    "HURRA", "IGITT", "IHNEN", "IHRER", "INNEN", "IRREN", "IRRER", "IRRST", "JENEN",
    "JENER", "JETZT", "LASSE", "LASST", "LATTE", "LEBER", "LEBTE", "LEERE", "LEGEN",
    "LEGTE", "LEHRE", "LEITE", "LERNE", "LESEN", "LESER", "LEUTE", "LIESS", "LINIE",
    "LOYAL", "NAHEN", "NEBEN", "NENNE", "NENNT", "NETTE", "NEUEN", "NEUER", "NEUES",
    "NIERE", "NIETE", "NONNE", "NUTZT", "OFFEN", "PAARE", "PANNE", "PASSE", "PASST",
    "PERLE", "PIEPT", "PILLE", "PLATT", "PULLI", "PUPPE", "PUTZT", "RASSE", "RATET",
    "RATTE", "REGEL", "REGIE", "REGLE", "REIHE", "REINE", "REISS", "REITE", "RENNT",
    "RENTE", "RESTE", "RETTE", "ROHRE", "ROLLT", "ROTER", "RUSSE", "SAGST", "SAHST",
    "SECHS", "SEELE", "SEGEL", "SEGNE", "SEHEN", "SEHNE", "SEIEN", "SEINE", "SEINS",
    "SEIST", "SELBE", "SETZE", "SETZT", "SIEHE", "SINNE", "SITZT", "SOLLE", "SOLLT",
    "SONST", "SOSSE", "SPASS", "SPEER", "STAAT", "START", "STATT", "STEHE", "STEHT",
    "STELL", "STETS", "STILL", "STOPP", "STOSS", "SZENE", "TANZT", "TATEN", "TAUGT",
    "TEILT", "TEURE", "TIEFE", "TIERE", "TIPPS", "TOLLE", "TOTEN", "TOTER", "TOTES",
    "TRAGT", "TRAUT", "TRETE", "TRIFF", "TRITT", "TROTZ", "UNFUG", "UNGUT", "ZEHEN",
    "ZEILE", "ZEUGE", "ZIEHE", "ZIELE",
};

// No additional guess-only words.
static const char _possible_words[][WORDLE_LENGTH + 1] = {
#if !WORDLE_ALLOW_NON_WORD_AND_REPEAT_GUESSES
    "ABZUG",
#endif
};

#if (WORDLE_USE_RANDOM_GUESS == 3)
static const uint16_t _num_random_guess_words = 13;
#elif (WORDLE_USE_RANDOM_GUESS == 2)
static const uint16_t _num_random_guess_words = 181;
#elif (WORDLE_USE_RANDOM_GUESS == 1)
static const uint16_t _num_random_guess_words = _num_words;
#endif

#endif // WORDLE_FACE_DICT_H_
