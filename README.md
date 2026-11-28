# Maturaarbeit

Dieses Repository beinhaltet alle relevanten Dateien für meinen Schachbot, den ich als Maturaarbeit gemacht habe.
Die neuste Version ist chess_fixed.cpp. Allerdings ist dies nicht die Version mit der ich die Tests durchgeführt habe. Diese ist chess_new_1_opt.cpp. Diese Version hatte allerdings ein paar Bugs, welche in chess_fixed behoben wurden. Diese Bugs waren die Grundreihenasymmetrie, Umwandlungsbug sowie die falsche Rochade. Der Umwandlungsbug habe ich selbst gelöst während ich für die falsche Rochade einfach den Verbesserungsvorschlag von Claude übernommen habe, der in perft Resultate im Kapitel zu AI Hilfen dokumentiert wurde. Die Testprojekte sowie die Rohdaten zu meinen Tests an der Engine
finden Sie in den entsprechenden Ordnern. In archive finden Sie ältere Versionen sowie diverse Testversionen. 

Falls sie die Engine testen wollen, können sie jedoch nicht einfach die Datei laufen lassen. 
Um die Engine zu benutzen können sie einerseits die Engine in eine Umgebung einfügen, die
UCI unterstützt. Andererseits sie können Sie auch den Code kopieren, den Funktionscall
uciloop(board) zusammen mit dem darunterliegenden '/*' entfernen und den Code einfach so laufen lassen.
