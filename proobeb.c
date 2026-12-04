#include "prostruct.h"

void rec_to_s(char s[100], Sale rec);
void show_menu();

int load_sales(char *fname, Sale sales[], int limit);

void echo_print(Sale sales[], int limit);

void do_query(Sale sales[], int limit, const char *fname);


