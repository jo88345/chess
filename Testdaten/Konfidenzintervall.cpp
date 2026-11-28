#include <iostream>
#include <cmath>

double Elo(double score){
    return 400 * log10(score/(1-score));
}

int main(){


    int wins = 199;
    int losses = 278;
    int draws = 23;


    int games = wins + draws + losses;

    std::cout << (wins+(draws*0.5))/games << '\n';

    double score = (wins+(draws*0.5))/games;

    score = std::round(score*1000.0)/1000.0;

    std::cout << games << '\n';

    std::cout << score << '\n';

    double elo = 400 * log10(score/(1-score));

    double sigma = sqrt((wins*(1-score)*(1-score) + draws*(0.5-score)*(0.5-score) + losses*(score)*(score))/games);

    std::cout << sigma*sigma << '\n';

    double std_deviation = sigma/sqrt(games);

    std::cout << std_deviation << '\n';

    double lower = Elo(score-1.645*std_deviation);

    double upper = Elo(score + 1.645 * std_deviation);


    std::cout << elo << '\n';



    std::cout << "upper bound:" << -(elo - upper) << '\n';
    std::cout << "lower bound:" << -(elo - lower) << '\n';
    
    std::cout << ((elo - upper)-(elo - lower))/2 << '\n';
    return 0;
}