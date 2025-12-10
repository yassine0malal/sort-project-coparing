set title "Comparaison des temps d'exécution des tris"
set xlabel "Taille du tableau"
set ylabel "Temps (secondes)"
set grid
set key left top
set style data linespoints
set terminal png size 1000,600
set output "results.png"

plot "results.dat" using 1:2 title "Bubble Sort" with linespoints, \
     "results.dat" using 1:3 title "Insertion Sort" with linespoints, \
     "results.dat" using 1:4 title "Selection Sort" with linespoints, \
     "results.dat" using 1:5 title "TimSort" with linespoints, \
     "results.dat" using 1:6 title "Heap Sort" with linespoints, \
     "results.dat" using 1:7 title "Shell Sort" with linespoints, \
     "results.dat" using 1:8 title "Quick Sort" with linespoints, \
     "results.dat" using 1:9 title "Merge Sort" with linespoints
