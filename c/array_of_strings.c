#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// set the pointer so its editable anywhere, not constant
// * - editable, ** pointer to the original address, no need to create another
char *str_list[3] = {"Greek", "g", "test"};
// array - list
// edit the array of strings
void test(char** list, int n){
	int i;
	for (i=0;i<3;i++)
		list[i] = strdup("1"); // strdup so we can edit the content of the location of the array
};
int main(){
	test(str_list, 3);
	for (int i=0;i<3;i++)
		printf("%s\n", str_list[i]);
}
