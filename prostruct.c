

typedef struct _date {
	int year;
	int month;
	int day;
} Date;

typedef struct _sale {
	Date date;
	char manager[40];
	char car[20];
	int price;
} Sale;



