#include <iostream>
#include <graphics.h>
#include <cmath>
#include <conio.h>
using namespace std;
#define ESC 27
#define ENTER 13
int menu();
int trovaTuttiZeri(float xmin, float xmax, int scelta, float zeri[], int maxZeri);
float ricercaZeri(float xmax, float xmin, int scelta);
float f1(float x);
float f2(float x);
float f3(float x);

int main() {
    float zeri[50];
    int risposta;
    int nzeri;
    char c;
    float zero;
    float app;
    float xmax=20,xmin=-20,ymax=5,ymin=-5,x, f;
    float ux,uy;
    do{
        risposta = menu();
        closegraph();
        switch(risposta){
        case 1: {
            initwindow(800,500,"f = x^3 - 3*x^2 + 3*x - 1");
            setbkcolor(WHITE);
            cleardevice();
            ux=getmaxx()/(xmax-xmin);
            uy=getmaxy()/(ymax-ymin);
            setcolor(RED);
            line((xmin-xmin)*ux, (ymax-0)*uy, (xmax-xmin)*ux, (ymax-0)*uy);
            line((0-xmin)*ux, (ymax-ymax)*uy, (0-xmin)*ux, (ymax-ymin)*uy);
            setcolor(GREEN);
            setfillstyle(1,GREEN);
            char titolo[50];
            setcolor(BLUE);
            sprintf(titolo, "f(x) = x^3 - 3x^2 + 3x - 1, X:[%.1f, %.1f]", xmin, xmax);
            outtextxy(20, 20, titolo);
            setcolor(GREEN);
            x=xmin;
            do{
                f = x*x*x - 3*x*x + 3*x - 1;
                fillellipse((x-xmin)*ux, (ymax-f)*uy,2,2);
                x+=0.01;
            }while(x<=xmax);
            system("cls");
            nzeri = trovaTuttiZeri(xmin, xmax, risposta, zeri, 50);

            cout << "Zeri trovati:" << endl;
            for (int i = 0; i < nzeri; i++) {
                cout << zeri[i] << endl;
            }
            for (int i = 0; i < nzeri; i++) {
                char txt[20];
                sprintf(txt, "%.2f", zeri[i]);

                outtextxy((zeri[i] - xmin) * ux + 10, (ymax - 0) * uy - 20, txt);
            }
            cout << "Premi B quando vuoi tornare al menu principale" << endl;
            do{
                cin >> c;
            }while(c != 'b' && c != 'B');
            break;
        }
        case 2: {
            initwindow(800,500,"f = -x^2 + 5*x - 3");
            delay(100);
            setbkcolor(WHITE);
            cleardevice();
            ux=getmaxx()/(xmax-xmin);
            uy=getmaxy()/(ymax-ymin);
            setcolor(RED);
            line((xmin-xmin)*ux, (ymax-0)*uy, (xmax-xmin)*ux, (ymax-0)*uy);
            line((0-xmin)*ux, (ymax-ymax)*uy, (0-xmin)*ux, (ymax-ymin)*uy);
            setcolor(GREEN);
            setfillstyle(1,GREEN);
            char titolo[50];
            setcolor(BLUE);
            sprintf(titolo, "f(x) = x^3 - 3x^2 + 3x - 1, X:[%.1f, %.1f]", xmin, xmax);
            outtextxy(20, 20, titolo);
            setcolor(GREEN);
            x=xmin;
            do{
                f = -(x*x) + 5*x - 3;
                if(f>0){
                    fillellipse((x-xmin)*ux, (ymax-log(f))*uy,2,2);
                }
                x+=0.01;
            }while(x<=xmax);
            system("cls");

            nzeri = trovaTuttiZeri(xmin, xmax, risposta, zeri, 50);

            cout << "Zeri trovati:" << endl;
            for (int i = 0; i < nzeri; i++) {
                cout << zeri[i] << endl;
            }
            for (int i = 0; i < nzeri; i++) {
                char txt[20];
                sprintf(txt, "%.2f", zeri[i]);

                outtextxy((zeri[i] - xmin) * ux + 10, (ymax - 0) * uy - 20, txt);
            }
            cout << "Premi B quando vuoi tornare al menu principale" << endl;
            do{
                cin >> c;
            }while(c != 'b' && c != 'B');
            break;
        }
        case 3: {
            initwindow(800,500,"f = x / 2");
            delay(100);
            setbkcolor(WHITE);
            cleardevice();
            ux=getmaxx()/(xmax-xmin);
            uy=getmaxy()/(ymax-ymin);
            setcolor(RED);
            line((xmin-xmin)*ux, (ymax-0)*uy, (xmax-xmin)*ux, (ymax-0)*uy);
            line((0-xmin)*ux, (ymax-ymax)*uy, (0-xmin)*ux, (ymax-ymin)*uy);
            setcolor(GREEN);
            setfillstyle(1,GREEN);
            char titolo[50];
            setcolor(BLUE);
            sprintf(titolo, "f(x) = x^3 - 3x^2 + 3x - 1, X:[%.1f, %.1f]", xmin, xmax);
            outtextxy(20, 20, titolo);
            setcolor(GREEN);
            x=xmin;
            do{
                f = x / 2;
                fillellipse((x-xmin)*ux, (ymax-sin(f))*uy,2,2);
                x+=0.01;
            }while(x<=xmax);
            system("cls");

            nzeri = trovaTuttiZeri(xmin, xmax, risposta, zeri, 50);

            cout << "Zeri trovati:" << endl;
            for (int i = 0; i < nzeri; i++) {
                cout << zeri[i] << endl;
            }
            for (int i = 0; i < nzeri; i++) {
                char txt[20];
                sprintf(txt, "%.2f", zeri[i]);

                outtextxy((zeri[i] - xmin) * ux + 10, (ymax - 0) * uy - 20, txt);
            }

            cout << "Premi B quando vuoi tornare al menu principale" << endl;
            do{
                cin >> c;
            }while(c != 'b' && c != 'B');
            break;
        }
        case 4:
            cout << "Inserisci Xmax: ";
            cin >> xmax;
            cout << endl;
            cout << "Inserisci Xmin: ";
            cin >> xmin;
            cout << endl;
            if(xmax < xmin){
                cout << "Gli estremi sono errati" << endl;
                app  = xmax;
                xmax = xmin;
                xmin = app;
                cout << "I valori inseriti sono stati invertiti...";
                Sleep(2000);
            }
            break;
        }
        system("cls");
    }while(risposta != 0);
    cout << "Fine Programma..." << endl;
    Sleep(2000);

    return 0;
}
int menu(){
    int scelta;
    cout << " _____         _               _             __                     _                _ " << endl;
    cout << "/  __ '       | |             | |           / _|                   (_)              (_)" << endl;
    cout << "| /  '/  __ _ | |  ___   ___  | |  ___     | |_  _   _  _ __   ____ _   ___   _ __   _ " << endl;
    cout << "| |     / _` || | / __| / _ ' | | / _ '    |  _|| | | || '_ ' |_  /| | / _ ' | '_ ' | |" << endl;
    cout << "| '__/'| (_| || || (__ | (_) || || (_) |   | |  | |_| || | | | / / | || (_) || | | || |" << endl;
    cout << " '____/ '__,_||_| '___| '___/ |_| '___/    |_|   '__,_||_| |_|/___||_| '___/ |_| |_||_|" << endl;
    cout << "" << endl;
    cout << "+-------------------------------+" << endl;
    cout << "|1-Funzione: x^3 - 3x^2 + 3x - 1|" << endl;
    cout << " ------------------------------- " << endl;
    cout << "|2-Funzione: log(-x^2 + 5x -3)  |" << endl;
    cout << " ------------------------------- " << endl;
    cout << "|3-Funzione: sin(x/2)           |" << endl;
    cout << " ------------------------------- " << endl;
    cout << "|4-Inserisci gli estremi        |" << endl;
    cout << " ------------------------------- " << endl;
    cout << "|0-Esci dal programma           |" << endl;
    cout << "+-------------------------------+" << endl;
    do{
        cout << "Scelta: ";
        cin >> scelta;
        cout << endl;
    } while(scelta < 0 ||scelta > 4);

    return scelta;
}
float ricercaZeri(float xmax, float xmin, int scelta){
    const float div = 0.0001;
    float a = xmin;
    float b = xmax;
    float fa, fb, m, fm;
    switch(scelta){
        case 1: fa = f1(a); break;
        case 2: fa = f2(a); break;
        case 3: fa = f3(a); break;
        default: fa = 0;
    }
    switch(scelta){
        case 1: fb = f1(b); break;
        case 2: fb = f2(b); break;
        case 3: fb = f3(b); break;
        default: fb = 0;
    }

    bool esiste = true;
    if (fa * fb > 0) {
        cout << "Nessun cambio di segno: l'intervallo potrebbe non contenere zeri." << endl;
        esiste = false;
    }
    while (esiste && (b - a) > div) {
        m = (a + b) / 2;
        switch(scelta){
            case 1: fm = f1(m); break;
            case 2: fm = f2(m); break;
            case 3: fm = f3(m); break;
            default: fm = 0;
        }

        if (fa * fm < 0) {
            b = m;
            fb = fm;
        } else {
            a = m;
            fa = fm;
        }
    }
    float zero;

    if (esiste) {
        zero = (a + b) / 2;
    } else {
        zero = xmin;
    }

    return zero;

}
int trovaTuttiZeri(float xmin, float xmax, int scelta, float zeri[], int maxZeri) {

    const float step = 0.1;
    float a = xmin;
    float b = a + step;

    int cont = 0;

    while (b <= xmax && cont < maxZeri) {

        float fa, fb;

        switch(scelta){
            case 1: fa = f1(a); fb = f1(b); break;
            case 2: fa = f2(a); fb = f2(b); break;
            case 3: fa = f3(a); fb = f3(b); break;
            default: fa = fb = 0;
        }

        if (fa * fb <= 0) {
            float zero = ricercaZeri(a, b, scelta);

            if (cont == 0 || fabs(zero - zeri[cont - 1]) > 0.001) {
                zeri[cont] = zero;
                cont++;
            }
        }

        a = b;
        b = a + step;
    }

    return cont;
}
float f1(float x){
    return (x*x*x) - 3*(x*x) + 3*x - 1;
}
float f2(float x){
    return -1*(x*x) + 5*x - 3;
}
float f3(float x){
    return sin(x / 2);
}
