#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){

cout<<"***********************"<<endl;
cout<<"**JOGO DA ADIVINHAÇÃO**"<<endl;
cout<<"***********************"<<endl;    

  
  srand(time(NULL));
  const int numero_secreto = rand() % 100 ;

//
  int chute;
  bool errou = true;
  int tentativas = 1;
  double pontos = 1000.0;


  while (errou)
  {
    /* code */
  cout<<"Chute? ";
  cin>>chute;
  cout<<"O valor do chute eh: "<<chute<<endl;
//
  double pontos_perdidos= abs(chute-numero_secreto)/2.0;
  pontos = pontos - pontos_perdidos;


//if

  // if (chute == numero_secreto){cout<<"Parabéns\n";}
  // else if (chute > numero_secreto){cout<<"Mais baixo\n";}
  // else if (chute < numero_secreto){cout<<"Mais alto\n";}

  bool acertou = chute == numero_secreto;
  bool maior  = chute > numero_secreto;
  bool menor = chute < numero_secreto;

   if (acertou){cout<<"Parabéns\n";
                errou=false;
  
  }
   else if (maior){cout<<"Mais baixo\n";
    tentativas ++;
  }
   else if (menor){cout<<"Mais alto\n";
    tentativas++;
  }

  }
  cout<<"Fim de Jogo\n";
  cout<<"O número de tentativas foi: "<<tentativas<<endl;
  cout.precision(2);
  cout<< fixed;
  cout<<"A pontuação foi:"<<(pontos);
      return 0;
}