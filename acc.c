#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
int main(){
	double num = 0;
	double tmp = 0;
		system("termux-tts-speak -e com.google.android.tts -l japanese 僕わ大丈夫");
		system("termux-tts-speak -e com.google.android.tts -l japanese 走り始めようか");
		FILE *file_ptr;
		file_ptr = fopen("json.txt","r");
		if(file_ptr == NULL){
			printf("stationary");
			system("termux-tts-speak -e com.google.android.tts -l japanese まだ走らないんですか？");
			system("termux-tts-speak -e com.google.android.tts -l japanese　走らなきゃだめですよ持っと走って日本語うおじょずになって一任米のプログラッマになるんですよだから頑張ってください");
		
		}
		while(fscanf(file_ptr,"%lf",&num)==1){
			if(num >= 12.0){
			system("termux-tts-speak -e com.google.android.tts -l japanese よくやったんですこのまま鈴家場早いです					もっと宇頑張ってください");
			}
			else if(num < 12.0){
			system("termux-tts-speak -e com.google.android.tts -l japanese 駄目ですねもっと宇スピド挙げてください				これわすごく遅いですもっと頑張ってくださいあなたならできるんです");

			}
			
		
		}
	
	
	return 0;
}


