# Maturaarbeit

Dieses Repository beinhaltet alle relevanten Dateien für meinen Schachbot, den ich als Maturaarbeit gemacht habe.
Die neuste Version ist chess_fixed.cpp. Allerdings ist dies nicht die Version mit der ich die Tests durchgeführt habe. Diese ist chess_new_1_opt.cpp. Diese Version hatte allerdings ein paar Bugs, welche in chess_fixed behoben wurden. Die Testprojekte sowie die Rohdaten zu meinen Tests an der Engine finden Sie in den entsprechenden Ordnern. In archive finden Sie ältere Versionen sowie diverse Testversionen. 

Falls sie die Engine testen wollen, können sie jedoch nicht einfach die Datei laufen lassen. 
Um die Engine zu benutzen können sie einerseits die Engine in eine Umgebung einfügen, die
UCI unterstützt. Andererseits sie können Sie auch den Code kopieren, den Funktionscall
uciLoop(board) zusammen mit dem darunterliegenden '/*' entfernen und den Code einfach so laufen lassen. Dabei können sie die Stellung in der Variabel FEN ändern und die Farbe des Bots im Gameloop anpassen, indem Sie board.turn und !board.turn auswechseln. Dabei muss allerdings beachtet werden, dass man die Umwandlungsbedingung auch umdreht. Dabei muss man einfach p/P mit P/p ersetzen und 8/1 mit 1/8. Die Tiefe des Bots kann in der zweiten Variabel von cycle(Board, Depth) angepasst werden.
