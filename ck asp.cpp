#include<stdio.h>

void sorting(const char* activity[],int start[],int finish[])
{
 int n = 8;
 int temp;
 const char* temp2;

    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-1-i; j++) {
            if (finish[j] > finish[j+1]) {
                
                temp = finish[j];
                finish[j] = finish[j+1];
                finish[j+1] = temp;
                
                temp = start[j];
                start[j] = start[j+1];
                start[j+1]=temp;
                
                temp2 = activity[j];
                activity[j] = activity[j+1];
                activity[j+1] = temp2;
                
                
                
            }
        }
    }
}



void display(const char* activity[],int start[],int finish[]){
	int i;
	int n=8;
	for(int i=0;i<n;i++){
		printf("%s\t%d\t%d\n",activity[i],start[i],finish[i]);
	}
	printf("\n");
}
int main(){
	const char* activity[]={"a1", "a2", "a3", "a4", "a5", "a6", "a7", "a8"};	
    int start[]={1,0,1,4,2,5,3,4};
	int finish[]={3,4,2,6,9,8,5,5};
	
	printf("Before sorting:\n");
	display(activity,start,finish);
	sorting(activity,start,finish);
	printf("after sorting:\n");
	display(activity,start,finish);
	
	
	return 0;
}
