student: stud_del.c stud_mod.c stud_save.c stud_sort.c stud_add.c stud_deleteall.c stud_main.c stud_reverse.c stud_show.c student.h
	gcc -Wall -Wextra stud_del.c stud_mod.c stud_save.c stud_sort.c stud_add.c stud_deleteall.c stud_main.c stud_reverse.c stud_show.c -o student

clean:
	rm -f student
