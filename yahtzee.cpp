// Luis Fernando Aguilar Martinez
// Proyecto Final  - 01/12/22.

#include<iostream>
#include<stdlib.h>
#include<time.h>
using namespace std;
int players,Tjugador=1,band=1;

void GirarDados(int[]);
void MuestreoDados(int[]);
void GirarDadosopcional(int[]);
void Gamestart();
void OrdenarDados(int[]);
void AsignarCeros(int[][10]);
void MostrarTabla(int[][10]);
void TPlayer();
void Puntuar(int[][10],int[]);
void FinalGame(int[][10]);

main(){
    int Dados[5];
    Gamestart();
    int Puntuaciones[17][10];
    srand(time(NULL));
    AsignarCeros(Puntuaciones);
    for(int i=0;i<13*players;i++){
    GirarDados(Dados);
    band=1;
    for(int i=0;i<2,band==1;i++){
        if(i==2){
            break;
        }
        GirarDadosopcional(Dados);
        system("CLS");
        MuestreoDados(Dados);
    }
    OrdenarDados(Dados);
    MostrarTabla(Puntuaciones);
    Puntuar(Puntuaciones,Dados);
    TPlayer();
    }
    FinalGame(Puntuaciones);

}


void Gamestart(){
    cout<<" Bienvenido a  Yahtzee!\n";
    cout<<" Numero de jugadores\n";
    cout<<"Maximo 10\n";
    cin>>players;
    system("cls");

}

void AsignarCeros(int a[][10]){
    for(int i=0;i<17;i++){
        for(int j=0;j<players;j++){
            a[i][j]=0;
        }
    }
}

void GirarDados(int g[]){
    cout<<"Turno del jugador: "<<Tjugador<<"\n";
    cout<<"Gira los dados!\n";
    system("pause");
    system("cls");
    for(int i=0;i<5;i++){
        g[i]=rand()%6+1;
    }
    MuestreoDados(g);
}

void MuestreoDados(int Imagen[]){
    int opc;
    for(int i=0;i<5;i++){
            opc=Imagen[i];
            switch(opc){
                case 1:
                    cout<<"\nxxxxxxxxxxxxx\n";
                    cout<<"x           x\n";
                    cout<<"x           x\n";
                    cout<<"x     O     x\n";
                    cout<<"x           x\n";
                    cout<<"x           x\n";
                    cout<<"xxxxxxxxxxxxx\n";
                    break;
                case 2:
                    cout<<"\nxxxxxxxxxxxxx\n";
                    cout<<"x           x\n";
                    cout<<"x   O       x\n";
                    cout<<"x           x\n";
                    cout<<"x       O   x\n";
                    cout<<"x           x\n";
                    cout<<"xxxxxxxxxxxxx\n";
                    break;
                case 3:
                    cout<<"\nxxxxxxxxxxxxx\n";
                    cout<<"x           x\n";
                    cout<<"x   O       x\n";
                    cout<<"x     O     x\n";
                    cout<<"x       O   x\n";
                    cout<<"x           x\n";
                    cout<<"xxxxxxxxxxxxx\n";
                    break;
                case 4:
                    cout<<"\nxxxxxxxxxxxxx\n";
                    cout<<"x           x\n";
                    cout<<"x   O   O   x\n";
                    cout<<"x           x\n";
                    cout<<"x   O   O   x\n";
                    cout<<"x           x\n";
                    cout<<"xxxxxxxxxxxxx\n";
                    break;
                case 5:
                    cout<<"\nxxxxxxxxxxxxx\n";
                    cout<<"x           x\n";
                    cout<<"x   O   O   x\n";
                    cout<<"x     O     x\n";
                    cout<<"x   O   O   x\n";
                    cout<<"x           x\n";
                    cout<<"xxxxxxxxxxxxx\n";
                    break;
                case 6:
                    cout<<"\nxxxxxxxxxxxxx\n";
                    cout<<"x           x\n";
                    cout<<"x   O   O   x\n";
                    cout<<"x   O   O   x\n";
                    cout<<"x   O   O   x\n";
                    cout<<"x           x\n";
                    cout<<"xxxxxxxxxxxxx\n";
                    break;
            }
    }
}

void GirarDadosopcional(int Girar[]){
    int cantidad,giro;
                cout<<"\nDeseas girar tus dados nuevamente?\n 1=Si 2=No\n";
                cin>>band;
                if(band==1){
                    cout<<"Cuantos dados vas a girar?\n";
                    cin>>cantidad;
                    for(int i=0;i<cantidad;i++){
                        cout<<"Posicion del dado a girar\n";
                        cin>>giro;
                        Girar[giro-1]=rand()%6+1;
                    }
                }
}
void OrdenarDados(int orden[]){
    int intercambio;
    for(int i=0;i<5;i++){
        for(int j=1;j<5;j++){
            if(orden[j-1]>orden[j]){
                intercambio=orden[j-1];
                orden[j-1]=orden[j];
                orden[j]=intercambio;
            }
        }
    }
}

void MostrarTabla(int a[][10]){
    cout<<"-------------------------------------------------------------------\n";
    cout<<"             ";
    for(int i=0;i<players;i++){
        cout<<"   Jugador "<<i+1<<"   ";
    }
    cout<<"\nOnes                ";
    for(int i=0;i<players;i++){
        cout<<""<<a[0][i]<<"              ";
    }
    cout<<"\nTwos                ";
    for(int i=0;i<players;i++){
        cout<<""<<a[1][i]<<"              ";
    }
    cout<<"\nThrees              ";
    for(int i=0;i<players;i++){
        cout<<""<<a[2][i]<<"              ";
    }
    cout<<"\nFours               ";
    for(int i=0;i<players;i++){
        cout<<""<<a[3][i]<<"              ";
    }
    cout<<"\nFives               ";
    for(int i=0;i<players;i++){
        cout<<""<<a[4][i]<<"              ";
    }
    cout<<"\nSixes               ";
    for(int i=0;i<players;i++){
        cout<<""<<a[5][i]<<"              ";
    }
    cout<<"\nSum Higher          ";
    for(int i=0;i<players;i++){
        cout<<""<<a[6][i]<<"              ";
    }
    cout<<"\nBonus               ";
    for(int i=0;i<players;i++){
        cout<<""<<a[7][i]<<"              ";
    }
    cout<<"\nThree of a Kind     ";
    for(int i=0;i<players;i++){
        cout<<""<<a[8][i]<<"              ";
    }
    cout<<"\nFour of a Kind      ";
    for(int i=0;i<players;i++){
        cout<<""<<a[9][i]<<"              ";
    }
    cout<<"\nFull House          ";
    for(int i=0;i<players;i++){
        cout<<""<<a[10][i]<<"              ";
    }
    cout<<"\nSmall Straight      ";
    for(int i=0;i<players;i++){
        cout<<""<<a[11][i]<<"              ";
    }
    cout<<"\nLarge Straight      ";
    for(int i=0;i<players;i++){
        cout<<""<<a[12][i]<<"              ";
    }
    cout<<"\nChange              ";
    for(int i=0;i<players;i++){
        cout<<""<<a[13][i]<<"              ";
    }
    cout<<"\nYahtzee             ";
    for(int i=0;i<players;i++){
        cout<<""<<a[14][i]<<"              ";
    }
    cout<<"\nSum lower           ";
    for(int i=0;i<players;i++){
        cout<<""<<a[15][i]<<"              ";
    }
    cout<<"\nTotal Score         ";
    for(int i=0;i<players;i++){
        cout<<""<<a[16][i]<<"              ";
    }
     cout<<"\n-------------------------------------------------------------------\n";
}

void TPlayer(){
    if(Tjugador==players){
        Tjugador=1;
    }
    else{
        Tjugador++;
    }
}

void Puntuar(int a[][10],int b[]){
    int salir,opc,sum=0,cont=0,in,in2,in3;
    do{
    system("cls");
    MuestreoDados(b);
    MostrarTabla(a);
    cout<<"Deseas puntuar esta ronda? 1=Si 2=No\n";
    cout<<"Si no puedes puntuar selecciona:No\n";
    cin>>salir;
    if(salir==2){
        break;
    }
    cout<<"En donde deseas puntuar?\n";
    cout<<"1- Ones\n";
    cout<<"2- Twos\n";
    cout<<"3- Threes\n";
    cout<<"4- Fours\n";
    cout<<"5- Fives\n";
    cout<<"6- Sixes\n";
    cout<<"7- Three of a Kind\n";
    cout<<"8- Four of a Kind\n";
    cout<<"9- Full House\n";
    cout<<"10- Small Straight\n";
    cout<<"11- Large Straight\n";
    cout<<"12- Chance\n";
    cout<<"13- Yahtzee\n";
    cin>>opc;

    switch(opc){
        case 1:
            for(int i=0;i<5;i++){
                if(b[i]==1 and a[0][Tjugador-1]==0){
                    sum+=b[i];
                    salir=2;
                }
            }
            if(sum>0){
                 a[0][Tjugador-1]=sum;
                 sum=0;
                }
            break;
        case 2:
            for(int i=0;i<5;i++){
                if(b[i]==2 and a[1][Tjugador-1]==0){
                    sum+=b[i];
                    salir=2;
                }
            }
            if(sum>0){
                 a[1][Tjugador-1]=sum;
                 sum=0;
                }
            break;
        case 3:
            for(int i=0;i<5;i++){
                if(b[i]==3 and a[2][Tjugador-1]==0){
                    sum+=b[i];
                    salir=2;
                }
            }
            if(sum>0){
                 a[2][Tjugador-1]=sum;
                 sum=0;
                }
            break;
        case 4:
            for(int i=0;i<5;i++){
                if(b[i]==4 and a[3][Tjugador-1]==0){
                    sum+=b[i];
                    salir=2;
                }
            }
            if(sum>0){
                 a[3][Tjugador-1]=sum;
                 sum=0;
                }
            break;
        case 5:
                for(int i=0;i<5;i++){
                if(b[i]==5 and a[4][Tjugador-1]==0){
                    sum+=b[i];
                    salir=2;
                }
            }
            if(sum>0){
                 a[4][Tjugador-1]=sum;
                 sum=0;
                }
            break;
        case 6:
            for(int i=0;i<5;i++){
                if(b[i]==6 and a[5][Tjugador-1]==0){
                    sum+=b[i];
                    salir=2;
                }
            }
            if(sum>0){
                 a[5][Tjugador-1]=sum;
                 sum=0;
                }
            break;
        case 7:
            for(int i=0;i<3;i++){
                        if(b[i]==b[i+1] and b[i]==b[i+2] and a[8][Tjugador-1]==0){
                             for(int i=0;i<5;i++){
                                cont=0;
                                a[8][Tjugador-1]+=b[i];
                                salir=2;
                            }
                        }
            }
            break;
        case 8:
            for(int i=0;i<2;i++){
                        if(b[i]==b[i+1] and b[i]==b[i+2] and b[i]==b[i+3] and a[9][Tjugador-1]==0){
                             for(int i=0;i<5;i++){
                                cont=0;
                                a[9][Tjugador-1]+=b[i];
                                salir=2;
                            }
                        }
            }
            break;
        case 9:
        for(int i=0;i<5;i++){
                if(b[i]==b[i+1] and a[10][Tjugador-1]==0){
                    cont++;
                }
            }
            for(int i=0;i<2;i++){
                    if(b[i]==b[i+1] and b[i]==b[i+2] and b[i]==b[i+3] and a[10][Tjugador-1]==0){
                        cont=0;
                    }
                }
            if(cont==3){
                cont=0;
                a[10][Tjugador-1]=25;
                salir=2;
            }
            cont=0;
            break;
        case 10:
            if(b[1]==b[2]or b[2]==b[3]){
                in=b[0];
                in2=b[1];
                in3=b[2];
                b[0]=in3;
                b[1]=in;
                b[2]=in2;
            }
             for(int i=0;i<2;i++){
                        if(b[i]==b[i+1]-1  and b[i+1]==b[i+2]-1 and b[i+2]==b[i+3]-1  and a[11][Tjugador-1]==0){
                                 a[11][Tjugador-1]=30;
                                    salir=2;
                                    break;
                        }
            }
            break;
        case 11:
            if(b[0]==b[1]-1 and b[1]==b[2]-1 and b[2]==b[3]-1 and b[3]==b[4]-1 and a[12][Tjugador-1]==0){
                a[12][Tjugador-1]=40;
                salir=2;
                break;
            }
            break;
        case 12:
            if(a[13][Tjugador-1]==0){
                for(int i=0;i<5;i++){
                    a[13][Tjugador-1]+=b[i];
                }
                salir=2;
            }
            break;
        case 13:
            if(b[0]==b[1] and b[0]==b[2] and b[0]==b[3] and b[0]==b[4] and a[14][Tjugador-1]==0){
                a[14][Tjugador-1]=50;
                salir=2;
            }
            break;
    }
    if(salir==1){
        cout<<"Error, no es posible asignar aqui o ya se le asigno un valor\n";
        system("pause");
    }
    system("cls");
    }while(salir==1);
    MostrarTabla(a);
}

void FinalGame(int a[][10]){
    int sum=0,winner;
    for(int i=0;i<players;i++){
        for(int j=0;j<6;j++){
            sum+=a[j][i];
        }
        a[6][i]=sum;
        if(a[6][i]>=63){
            a[7][i]=35;
        }
        sum=0;
    }
    for(int i=0;i<players;i++){
        for(int j=8;j<15;j++){
            sum+=a[j][i];
        }
         a[15][i]=sum;
         sum=0;
    }
    for(int i=0;i<players;i++){
        a[16][i]=a[15][i]+a[6][i]+a[7][i];
        if(a[16][i]>sum){
            sum=a[16][i];
            winner=i+1;
        }
    }
    system("cls");
    MostrarTabla(a);
    cout<<"El ganador es el jugador numero:"<<winner<<" con una puntuacion de:"<<sum<<"\nFelicidades!";

}
