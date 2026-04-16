#include <iostream>
#include <cstdlib>          
using namespace std;
int main(){
	char tabuleiro[5][5], tabuleiroteste[5][5], direcao;
	int linha1,coluna1, linha2, coluna2, tentativas=10, acertos=0;
	bool  navioAfundado=false;
	for(int i=0; i<5;i++){
	    for(int j=0;j<5;j++){
	        tabuleiro[i][j]='~';
	        tabuleiroteste[i][j]='~';
	    }
	}
	cout<<"Seu tabuleiro: "<<endl;
	for(int i=0; i<5;i++){
	    for(int j=0;j<5;j++){
	        cout<<tabuleiro[i][j]<<" ";
	    }
	    cout<<endl;
	}
	for(int i=0; i<3; i++){
	      int valido=0;
          cout<<"Jogador 1: Posicione 3 navios. Cada navio ocupa 2 casas.Informe a linha e coluna respectivamente: (0 a 4)"<<endl;
          cout<<"Posicione o navio "<<i+1<<endl;
          cin>>linha1>>coluna1;
          cout<<"Jogador digite a direcao: h para horizontal ou v para vertical"<<endl;
          cin>>direcao;
    	   while(valido==0){
    	      
			   if(linha1 >= 0 && linha1 <= 4 && coluna1 >= 0 && coluna1 <= 4 && (direcao == 'h' || direcao == 'v')){
        	     if (direcao == 'h' && coluna1 + 1 < 5 && tabuleiro[linha1][coluna1] == '~' && tabuleiro[linha1][coluna1 + 1] == '~'){
                        tabuleiro[linha1][coluna1] = 'N';
                        tabuleiro[linha1][coluna1 + 1] = 'N';
                        valido=1;
                }
                else if (direcao == 'v' && linha1 + 1 < 5 && tabuleiro[linha1][coluna1] == '~' && tabuleiro[linha1 + 1][coluna1] == '~') {
                          tabuleiro[linha1][coluna1] = 'N';
                          tabuleiro[linha1 + 1][coluna1] = 'N';
                          valido=1;
                }
	            else {
	                    cout<<"Ja temos navio nessa coordenada ou ele não consegue ocupar esse espaco, tente novamente:"<<endl;
	            }
    	  }
    	  else {
    	      cout<<"Coordenadas invalidas, tente novamente: "<<endl;
    	  }
    	 if(valido==0){
             cout<<"Digite a linha: "<<endl;
    	     cin>>linha1;
             cout<<"Digite a coluna: "<<endl;
             cin>>coluna1;
             cout<<"Digite a direcao: (h para horizontal ou v para vertical) "<<endl;
             cin>>direcao;
    	    }
    	}
	 }
    system("clear");
    cout<<"NAVIOS POSICIONADOS. BATALHA INICIADA!!: "<<endl;
	for(int i=0; i<10; i++){
        cout << "Jogador 2: Preparar para atacar. " << endl;
        cout << "informe a coluna : ";
        cin >> coluna2;
        cout << " informe a linha: ";
        cin >> linha2;
        while (linha2 < 0 || linha2 > 4 || coluna2 < 0 || coluna2 > 4) {
            cout << "coordenadas invalidas. Tente novamente." << endl;
            cout << " informe a coluna : ";
            cin >> coluna2;
            cout << " informe a linha : ";
            cin >> linha2;
        }
    	if(tabuleiro[linha2][coluna2]=='N'){
    	    cout<<"Voce acertou um alvo, parabens. Tentativas restantes: "<<(10 - (i+1))<<endl;
    	        tabuleiroteste[linha2][coluna2]='x';
    	        acertos++;
    	        if(coluna2 + 1 < 5 && tabuleiro[linha2][coluna2 + 1] == 'N'){
                    if(tabuleiroteste[linha2][coluna2 + 1] == 'x'){  
                        navioAfundado = true;
                    }
                }
                else if(coluna2 - 1 >= 0 && tabuleiro[linha2][coluna2 - 1] == 'N'){
                        if(tabuleiroteste[linha2][coluna2 - 1] == 'x'){
                            navioAfundado = true;
                        }
                }

                if(linha2 + 1 < 5 && tabuleiro[linha2 + 1][coluna2] == 'N'){
                    if(tabuleiroteste[linha2 + 1][coluna2] == 'x'){
                         navioAfundado = true;
                    }
                }
                else if(linha2 - 1 >= 0 && tabuleiro[linha2 - 1][coluna2] == 'N'){
                        if(tabuleiroteste[linha2 - 1][coluna2] == 'x'){
                        navioAfundado = true;
                        }
                }

                if(navioAfundado==true) {
                    cout << "VOCÊ AFUNDOU UM NAVIO!!" << endl;
                }
                if(acertos==6){
    	            cout<<"BOA MARINHEIRO!! ESTOU ORGULHOSO!! VOCE AFUNDOU TODOS OS NAVIOS."<<endl;
    	                     break;
                }
    	}
    	else{
    	    cout<<"Agua.Tentativas restantes: "<<(10 - (i+1))<<endl;
    	    tabuleiroteste[linha2][coluna2]='0';
    	}
    	for(int i=0; i<5; i++){
    	    for(int j=0;j<5;j++){
    	        cout<<tabuleiroteste[i][j]<<" ";
    	    }
    	    cout<<endl;
    	}
         if(acertos==6){
    	    break;
         }
         navioAfundado=false;        
	}
	cout<<"FIM DE JOGO!!: "<<endl;
	cout<<"Tabuleiro adversario"<<endl;
	for(int i=0; i<5; i++){
	    for(int j=0; j<5;j++){
	        cout<<tabuleiro[i][j]<<" ";
	    }
	cout<<endl;
	}
	cout<<"Seu tabuleiro"<<endl;
	for(int i=0; i<5; i++){
	    for(int j=0; j<5;j++){
	        cout<<tabuleiroteste[i][j]<<" ";
	    }
	    cout<<endl;
	}
	return 0;
}