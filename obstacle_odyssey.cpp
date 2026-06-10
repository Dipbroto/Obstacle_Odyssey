# include "iGraphics.h"
# include <windows.h>

#define height 500
#define width 710

int car1_x = 0, car1_y = 80, car1_dx = 5, car1_dy = 5;
int car2_x = 410, car2_y = 80, car2_dx = 5, car2_dy = 5;
int image1_x = 0, image1_y = 5, image1_dx = 0, image1_dy = 5;
int image2_x = 0, image2_y = 0, image2_dx = 5, image2_dy = 5;
int road_speed_dx = 8;
int pos = 1, car_up = 0;
int game_state = 0;
int score = 0, d_score = 1;
int player_car_movement = 1;
int barrack_x = 0, barrack_y = 710, barrack_dy = 8, barrack_x_2 = 125, barrack_y_2 = 370;
int single = 0, multi = 0;
int car2_stop = 0;
int mode = 0;
int orb_taken = 0, orb_d = 7, orb_x = 420, orb_y = 700, invincible = 0, orb_timer = 3, curr_score = 0, orb_dy = 7, orb_show = 1, fire_power = 0, fire_x = car1_x, fire_y = car1_y, fire_dy = 8, fire_cnt = 0;
int orb_number = 1;
int barrack_show = 1, barrack_show_2 = 1;
int car_1_invincible = 0, car_2_invincible = 0;
int next_orb_score = 5;
int car_1_fire = 0, car_2_fire = 0;
int heart_cnt = 0, collision = 0;
int hero_x = 0, hero_y = 550, hero_index = 0, hero_show = 1, hero_fire_x = hero_x + 40, hero_fire_y = hero_y - 5, hero_fire_show = 0, hero_rand = 1;
bool MusicOn = true;
int about_button = 0, score_button = 0;
int score_state = 0, score_show_var = 0, score_show_var_multi = 0;
int song_count = 0;
int car2_final_x = car2_x, car2_final_y = car2_y, multi_flag = 0;
int score2 = 0, heart_cnt_2 = 0;
int time_cnt = 0, car1_trigger = 0, car2_trigger = 0;
int cnt = 0, go_up = 0;

char cars[4][50] = {"Image\\car1.bmp", "Image\\car2.bmp", "Image\\car1_invincible.bmp", "Image\\car2_invincible.bmp"};
char background_images[100][50] = {"Image\\road_01.bmp", "Image\\road_02.bmp", "Image\\road_03.bmp", "Image\\road_04.bmp", "Image\\road_05.bmp", "Image\\road_06.bmp", "Image\\road_07.bmp", "Image\\road_08.bmp", "Image\\road_09.bmp", "Image\\road_10.bmp", "Image\\road_11.bmp",	"Image\\road_12.bmp",	"Image\\road_13.bmp",	"Image\\road_14.bmp",	"Image\\road_15.bmp",	"Image\\road_16.bmp",	"Image\\road_17.bmp",	"Image\\road_18.bmp",	"Image\\road_19.bmp",	"Image\\road_20.bmp",	"Image\\road_21.bmp",	"Image\\road_22.bmp",	"Image\\road_23.bmp",	"Image\\road_24.bmp",	"Image\\road_25.bmp",	"Image\\road_26.bmp",	"Image\\road_27.bmp",	"Image\\road_28.bmp",	"Image\\road_29.bmp",	"Image\\road_30.bmp",	"Image\\road_31.bmp",	"Image\\road_32.bmp",	"Image\\road_33.bmp",	"Image\\road_34.bmp",	"Image\\road_35.bmp",	"Image\\road_36.bmp",	"Image\\road_37.bmp",	"Image\\road_38.bmp",	"Image\\road_39.bmp",	"Image\\road_40.bmp",	"Image\\road_41.bmp",	"Image\\road_42.bmp",	"Image\\road_43.bmp",	"Image\\road_44.bmp",	"Image\\road_45.bmp",	"Image\\road_46.bmp",	"Image\\road_47.bmp",	"Image\\road_48.bmp",	"Image\\road_49.bmp",	"Image\\road_50.bmp",	"Image\\road_51.bmp",	"Image\\road_52.bmp",	"Image\\road_53.bmp",	"Image\\road_54.bmp",	"Image\\road_55.bmp",	"Image\\road_56.bmp",	"Image\\road_57.bmp",	"Image\\road_58.bmp",	"Image\\road_59.bmp",	"Image\\road_60.bmp",	"Image\\road_61.bmp",	"Image\\road_62.bmp",	"Image\\road_63.bmp",	"Image\\road_64.bmp",	"Image\\road_65.bmp",	"Image\\road_66.bmp",	"Image\\road_67.bmp",	"Image\\road_68.bmp",	"Image\\road_69.bmp",	"Image\\road_70.bmp",	"Image\\road_71.bmp",	"Image\\road_72.bmp",	"Image\\road_73.bmp",	"Image\\road_74.bmp",	"Image\\road_75.bmp",	"Image\\road_76.bmp",	"Image\\road_77.bmp",	"Image\\road_78.bmp",	"Image\\road_79.bmp",	"Image\\road_80.bmp",	"Image\\road_81.bmp",	"Image\\road_82.bmp",	"Image\\road_83.bmp",	"Image\\road_84.bmp",	"Image\\road_85.bmp",	"Image\\road_86.bmp",	"Image\\road_87.bmp",	"Image\\road_88.bmp",	"Image\\road_89.bmp",	"Image\\road_90.bmp",	"Image\\road_91.bmp",	"Image\\road_92.bmp",	"Image\\road_93.bmp",	"Image\\road_94.bmp",	"Image\\road_95.bmp",	"Image\\road_96.bmp",	"Image\\road_97.bmp",	"Image\\road_98.bmp",	"Image\\road_99.bmp",	"Image\\road_100.bmp"};
char game_state_backgrounds[10][50] = {"Image\\x.bmp", "Image\\play_option_backgorund.bmp", "Image\\road.bmp"};
char home_menu_buttons[10][50] = {"Image\\play_button.bmp", "Image\\scoreboard_button.bmp", "Image\\about_button.bmp"};
char second_menu_buttons[10][50] = {"Image\\single.bmp", "Image\\multi.bmp"};
char barrack[1][50] = {"Image\\barrack_1.bmp"}; 
char modes[3][50] = {"Image\\easy.bmp", "Image\\medium.bmp", "Image\\hard.bmp"};
char orbs[10][50] = {"Image\\orb_1.bmp", "Image\\orb_2.bmp"};
char fire[10][50] = {"Image\\fire_throw.bmp"};
char hero[10][50] = {"Image\\hero1.bmp", "Image\\hero2.bmp", "Image\\hero3.bmp", "Image\\hero4.bmp"};
char songs[10][50] = {"music3.wav", "batman.wav", "fainted.wav", "onepunchman.wav"};
// int hero_x = 0, hero_y = 550, hero_index = 0, hero_show = 1, hero_fire_x = hero_x + 40, hero_fire_y = hero_y - 5, hero_fire_show = 0, hero_rand = 1;

struct background{
    int x;
    int y;
};


struct easyscore {
    char name[30];
    int score;
} high_score_easyy[5];

struct midscore {
    char name[30];
    int score;
} high_score_midd[5];

struct hardscore {
    char name[30];
    int score;
} high_score_hardd[5];

struct easyscoremulti {
    char name[30];
    int score;
} high_score_easyy_multi[5];

struct midscoremulti {
    char name[30];
    int score;
} high_score_midd_multi[5];

struct hardscoremulti {
    char name[30];
    int score;
} high_score_hardd_multi[5];

int len = 0, input_flag = 0;
char str1[100] = "";
bool newscore = true;


void readscoreeasyy() {
    FILE *fp = fopen("Score.txt", "r");
    if (fp == NULL) {
        printf("Error: Score.txt not found\n");
        return;
    }
    char showName[5][30], showScore[5][10];
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_easyy[i].name, &high_score_easyy[i].score);
    }

    for (int i = 0; i < 5; i++) {
        sprintf(showName[i], "%s", high_score_easyy[i].name);
        sprintf(showScore[i], "%d", high_score_easyy[i].score);
        iSetColor(255, 255, 0);
        iText(100, 450 - 50 * i, showName[i], GLUT_BITMAP_TIMES_ROMAN_24);
        iText(350, 450 - 50 * i, showScore[i], GLUT_BITMAP_TIMES_ROMAN_24);
    }

    fclose(fp);
}

void readscoremidd() {
    FILE *fp = fopen("Score_mid.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_mid.txt not found\n");
        return;
    }
    char showName[5][30], showScore[5][10];
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_midd[i].name, &high_score_midd[i].score);
    }

    for (int i = 0; i < 5; i++) {
        sprintf(showName[i], "%s", high_score_midd[i].name);
        sprintf(showScore[i], "%d", high_score_midd[i].score);
        iSetColor(255, 255, 0);
        iText(100, 450 - 50 * i, showName[i], GLUT_BITMAP_TIMES_ROMAN_24);
        iText(350, 450 - 50 * i, showScore[i], GLUT_BITMAP_TIMES_ROMAN_24);
    }

    fclose(fp);
}

void readscorehardd() {
    FILE *fp = fopen("Score_hard.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_hard.txt not found\n");
        return;
    }
    char showName[5][30], showScore[5][10];
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_hardd[i].name, &high_score_hardd[i].score);
    }

    for (int i = 0; i < 5; i++) {
        sprintf(showName[i], "%s", high_score_hardd[i].name);
        sprintf(showScore[i], "%d", high_score_hardd[i].score);
        iSetColor(255, 255, 0);
        iText(100, 450 - 50 * i, showName[i], GLUT_BITMAP_TIMES_ROMAN_24);
        iText(350, 450 - 50 * i, showScore[i], GLUT_BITMAP_TIMES_ROMAN_24);
    }

    fclose(fp);
}

void readscoreeasyymulti() {
    FILE *fp = fopen("Score_multi.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_multi.txt not found\n");
        return;
    }
    char showName[5][30], showScore[5][10];
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_easyy_multi[i].name, &high_score_easyy_multi[i].score);
    }

    for (int i = 0; i < 5; i++) {
        sprintf(showName[i], "%s", high_score_easyy_multi[i].name);
        sprintf(showScore[i], "%d", high_score_easyy_multi[i].score);
        iSetColor(255, 255, 0);
        iText(100, 450 - 50 * i, showName[i], GLUT_BITMAP_TIMES_ROMAN_24);
        iText(350, 450 - 50 * i, showScore[i], GLUT_BITMAP_TIMES_ROMAN_24);
    }

    fclose(fp);
}

void readscoremiddmulti() {
    FILE *fp = fopen("Score_mid_multi.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_mid_multi.txt not found\n");
        return;
    }
    char showName[5][30], showScore[5][10];
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_midd_multi[i].name, &high_score_midd_multi[i].score);
    }

    for (int i = 0; i < 5; i++) {
        sprintf(showName[i], "%s", high_score_midd_multi[i].name);
        sprintf(showScore[i], "%d", high_score_midd_multi[i].score);
        iSetColor(255, 255, 0);
        iText(100, 450 - 50 * i, showName[i], GLUT_BITMAP_TIMES_ROMAN_24);
        iText(350, 450 - 50 * i, showScore[i], GLUT_BITMAP_TIMES_ROMAN_24);
    }

    fclose(fp);
}

void readscoreharddmulti() {
    FILE *fp = fopen("Score_hard_multi.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_hard_multi.txt not found\n");
        return;
    }
    char showName[5][30], showScore[5][10];
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_hardd_multi[i].name, &high_score_hardd_multi[i].score);
    }

    for (int i = 0; i < 5; i++) {
        sprintf(showName[i], "%s", high_score_hardd_multi[i].name);
        sprintf(showScore[i], "%d", high_score_hardd_multi[i].score);
        iSetColor(255, 255, 0);
        iText(100, 450 - 50 * i, showName[i], GLUT_BITMAP_TIMES_ROMAN_24);
        iText(350, 450 - 50 * i, showScore[i], GLUT_BITMAP_TIMES_ROMAN_24);
    }

    fclose(fp);
}

void newHighscoreeasyy() {
    FILE *fp = fopen("Score.txt", "r");
    if (fp == NULL) {
        printf("Error: Score.txt not found\n");
        return;
    }
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_easyy[i].name, &high_score_easyy[i].score);
    }
    // fclose(fp);
    // int t;
    // char n[30];

    if (newscore) {
        for (int i = 0; i < 5; i++) {
            if (high_score_easyy[i].score < score) {
                high_score_easyy[4].score = score;
                strcpy(high_score_easyy[4].name, str1);
                for (int j = 0; j < 5; j++) {
                    for (int k = 5; k > j; k--) {
                        if (high_score_easyy[k].score > high_score_easyy[k - 1].score) {
                            int temp = high_score_easyy[k - 1].score;
                            high_score_easyy[k - 1].score = high_score_easyy[k].score;
                            high_score_easyy[k].score = temp;
                            char n[30];
                            strcpy(n, high_score_easyy[k - 1].name);
                            strcpy(high_score_easyy[k - 1].name, high_score_easyy[k].name);
                            strcpy(high_score_easyy[k].name, n);
                        }
                    }
                }
                FILE * fp = fopen("Score.txt", "w");
                for (int i = 0; i < 5; i++) {
                    fprintf(fp, "%s %d\n", high_score_easyy[i].name, high_score_easyy[i].score);
                }
                fclose(fp);

                newscore = false;
                break;
            }
        }
    }
}

void newHighscoreeasyymulti() {
    FILE *fp = fopen("Score_multi.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_multi.txt not found\n");
        return;
    }
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_easyy_multi[i].name, &high_score_easyy_multi[i].score);
    }
    // fclose(fp);
    // int t;
    // char n[30];

    if (newscore) {
        for (int i = 0; i < 5; i++) {
            if (high_score_easyy_multi[i].score < score) {
                high_score_easyy_multi[4].score = score;
                strcpy(high_score_easyy_multi[4].name, str1);
                for (int j = 0; j < 5; j++) {
                    for (int k = 5; k > j; k--) {
                        if (high_score_easyy_multi[k].score > high_score_easyy_multi[k - 1].score) {
                            int temp = high_score_easyy_multi[k - 1].score;
                            high_score_easyy_multi[k - 1].score = high_score_easyy_multi[k].score;
                            high_score_easyy_multi[k].score = temp;
                            char n[30];
                            strcpy(n, high_score_easyy_multi[k - 1].name);
                            strcpy(high_score_easyy_multi[k - 1].name, high_score_easyy_multi[k].name);
                            strcpy(high_score_easyy_multi[k].name, n);
                        }
                    }
                }
                FILE * fp = fopen("Score_multi.txt", "w");
                for (int i = 0; i < 5; i++) {
                    fprintf(fp, "%s %d\n", high_score_easyy_multi[i].name, high_score_easyy_multi[i].score);
                }
                fclose(fp);

                newscore = false;
                break;
            }
        }
    }
}

void newHighscoremidd() {
    FILE *fp = fopen("Score_mid.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_mid.txt not found\n");
        return;
    }
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_midd[i].name, &high_score_midd[i].score);
    }
    // fclose(fp);
    // int t;
    // char n[30];

    if (newscore) {
        for (int i = 0; i < 5; i++) {
            if (high_score_midd[i].score < score) {
                high_score_midd[4].score = score;
                strcpy(high_score_midd[4].name, str1);
                for (int j = 0; j < 5; j++) {
                    for (int k = 5; k > j; k--) {
                        if (high_score_midd[k].score > high_score_midd[k - 1].score) {
                            int temp = high_score_midd[k - 1].score;
                            high_score_midd[k - 1].score = high_score_midd[k].score;
                            high_score_midd[k].score = temp;
                            char n[30];
                            strcpy(n, high_score_midd[k - 1].name);
                            strcpy(high_score_midd[k - 1].name, high_score_midd[k].name);
                            strcpy(high_score_midd[k].name, n);
                        }
                    }
                }
                FILE * fp = fopen("Score_mid.txt", "w");
                for (int i = 0; i < 5; i++) {
                    fprintf(fp, "%s %d\n", high_score_midd[i].name, high_score_midd[i].score);
                }
                fclose(fp);

                newscore = false;
                break;
            }
        }
    }
}

void newHighscoremiddmulti() {
    FILE *fp = fopen("Score_mid_multi.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_mid_multi.txt not found\n");
        return;
    }
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_midd_multi[i].name, &high_score_midd_multi[i].score);
    }
    // fclose(fp);
    // int t;
    // char n[30];

    if (newscore) {
        for (int i = 0; i < 5; i++) {
            if (high_score_midd_multi[i].score < score) {
                high_score_midd_multi[4].score = score;
                strcpy(high_score_midd_multi[4].name, str1);
                for (int j = 0; j < 5; j++) {
                    for (int k = 5; k > j; k--) {
                        if (high_score_midd_multi[k].score > high_score_midd_multi[k - 1].score) {
                            int temp = high_score_midd_multi[k - 1].score;
                            high_score_midd_multi[k - 1].score = high_score_midd_multi[k].score;
                            high_score_midd_multi[k].score = temp;
                            char n[30];
                            strcpy(n, high_score_midd_multi[k - 1].name);
                            strcpy(high_score_midd_multi[k - 1].name, high_score_midd_multi[k].name);
                            strcpy(high_score_midd_multi[k].name, n);
                        }
                    }
                }
                FILE * fp = fopen("Score_mid_multi.txt", "w");
                for (int i = 0; i < 5; i++) {
                    fprintf(fp, "%s %d\n", high_score_midd_multi[i].name, high_score_midd_multi[i].score);
                }
                fclose(fp);

                newscore = false;
                break;
            }
        }
    }
}

void newHighscorehardd() {
    FILE *fp = fopen("Score_hard.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_hard.txt not found\n");
        return;
    }
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_hardd[i].name, &high_score_hardd[i].score);
    }
    // fclose(fp);
    // int t;
    // char n[30];

    if (newscore) {
        for (int i = 0; i < 5; i++) {
            if (high_score_hardd[i].score < score) {
                high_score_hardd[4].score = score;
                strcpy(high_score_hardd[4].name, str1);
                for (int j = 0; j < 5; j++) {
                    for (int k = 5; k > j; k--) {
                        if (high_score_hardd[k].score > high_score_hardd[k - 1].score) {
                            int temp = high_score_hardd[k - 1].score;
                            high_score_hardd[k - 1].score = high_score_hardd[k].score;
                            high_score_hardd[k].score = temp;
                            char n[30];
                            strcpy(n, high_score_hardd[k - 1].name);
                            strcpy(high_score_hardd[k - 1].name, high_score_hardd[k].name);
                            strcpy(high_score_hardd[k].name, n);
                        }
                    }
                }
                FILE * fp = fopen("Score_hard.txt", "w");
                for (int i = 0; i < 5; i++) {
                    fprintf(fp, "%s %d\n", high_score_hardd[i].name, high_score_hardd[i].score);
                }
                fclose(fp);

                newscore = false;
                break;
            }
        }
    }
}

void newHighscoreharddmulti() {
    FILE *fp = fopen("Score_hard_multi.txt", "r");
    if (fp == NULL) {
        printf("Error: Score_hard_multi.txt not found\n");
        return;
    }
    for (int i = 0; i < 5; i++) {
        fscanf(fp, "%s %d\n", high_score_hardd_multi[i].name, &high_score_hardd_multi[i].score);
    }
    // fclose(fp);
    // int t;
    // char n[30];

    if (newscore) {
        for (int i = 0; i < 5; i++) {
            if (high_score_hardd_multi[i].score < score) {
                high_score_hardd_multi[4].score = score;
                strcpy(high_score_hardd_multi[4].name, str1);
                for (int j = 0; j < 5; j++) {
                    for (int k = 5; k > j; k--) {
                        if (high_score_hardd_multi[k].score > high_score_hardd_multi[k - 1].score) {
                            int temp = high_score_hardd_multi[k - 1].score;
                            high_score_hardd_multi[k - 1].score = high_score_hardd_multi[k].score;
                            high_score_hardd_multi[k].score = temp;
                            char n[30];
                            strcpy(n, high_score_hardd_multi[k - 1].name);
                            strcpy(high_score_hardd_multi[k - 1].name, high_score_hardd_multi[k].name);
                            strcpy(high_score_hardd_multi[k].name, n);
                        }
                    }
                }
                FILE * fp = fopen("Score_hard_multi.txt", "w");
                for (int i = 0; i < 5; i++) {
                    fprintf(fp, "%s %d\n", high_score_hardd_multi[i].name, high_score_hardd_multi[i].score);
                }
                fclose(fp);

                newscore = false;
                break;
            }
        }
    }
}

void showChar() {
    iSetColor(255, 0, 0);
    iText(50, 100, "Enter your name : ", GLUT_BITMAP_TIMES_ROMAN_24);
    iRectangle(250, 93, 200, 30);
    iText(250, 100, str1, GLUT_BITMAP_HELVETICA_18);
}

void takeinput(unsigned char key) {
    if (key == '\r') {
        if(single == 1 && mode == 1) newHighscoreeasyy();
        else if(single == 1 && mode == 2) newHighscoremidd();
        else if(single == 1 && mode == 3) newHighscorehardd();
        else if(multi == 1 && mode == 1) newHighscoreeasyymulti();
        else if(multi == 1 && mode == 2) newHighscoremiddmulti();
        else if(multi == 1 && mode == 3) newHighscoreharddmulti();
        game_state = 0;
        car1_x = 0, car1_y = 80, car1_dx = 5, car1_dy = 5;
        car2_x = 410, car2_y = 80, car2_dx = 5, car2_dy = 5;
        image1_x = 0, image1_y = 5, image1_dx = 0, image1_dy = 5;
        image2_x = 0, image2_y = 0, image2_dx = 5, image2_dy = 5;
        road_speed_dx = 8;
        pos = 1, car_up = 0;
        game_state = 0;
        score = 0, d_score = 1;
        player_car_movement = 1;
        barrack_x = 0, barrack_y = 710, barrack_dy = 8, barrack_x_2 = 125, barrack_y_2 = 370;
        single = 0, multi = 0;
        car2_stop = 0;
        mode = 0;
        orb_taken = 0, orb_d = 7, orb_x = 420, orb_y = 700, invincible = 0, orb_timer = 3, curr_score = 0, orb_dy = 7, orb_show = 1, fire_power = 0, fire_x = car1_x, fire_y = car1_y, fire_dy = 8, fire_cnt = 0;
        orb_number = 1;
        barrack_show = 1, barrack_show_2 = 1;
        car_1_invincible = 0, car_2_invincible = 0;
        next_orb_score = 5;
        car_1_fire = 0, car_2_fire = 0;
        heart_cnt = 0, collision = 0;
        hero_x = 0, hero_y = 550, hero_index = 0, hero_show = 1, hero_fire_x = hero_x + 40, hero_fire_y = hero_y - 5, hero_fire_show = 0, hero_rand = 1;
        iPauseTimer(7);
        len = 0, input_flag = 0;
        newscore = true;
        len = 0, input_flag = 0;
        about_button = 0, score_button = 0;
        score_state = 0, score_show_var = 0, score_show_var_multi = 0;
        car2_final_x = car2_x, car2_final_y = car2_y, multi_flag = 0;
        score2 = 0, heart_cnt_2 = 0;
        cnt = 0, go_up = 0;
        time_cnt = 0, car1_trigger = 0, car2_trigger = 0;
        str1[0] = '\0';
    } else if (key == '\b') {
        if (len > 0) {
            len--;
            str1[len] = '\0';
        }
    } else if (len < sizeof(str1) - 1) {
        str1[len++] = key;
        str1[len] = '\0'; 
    }
}


background road[100];
char scoreText[100], scoreText2[100];

void hero_move(){
    iShowBMP2(hero_x, hero_y, hero[hero_index], 0);
}

void show_score(){
    input_flag = 1;
    // newHighscoreeasyy();
    d_score = 0;
    iPauseTimer(2);
    iPauseTimer(1);
    iPauseTimer(0);
    iPauseTimer(3);
    iPauseTimer(4);
    iPauseTimer(5);
    // iPauseTimer(6);
    // iPauseTimer(7);
    iSetColor(152, 255, 152);
    iFilledRectangle(0, 0, 500, 710);
    player_car_movement = 0;
    iSetColor(255, 0, 0);
    iText(70, 400, "Oh No!! You Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
    iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
    iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
    iSetColor(200, 10, 160);
    // iText(70, 250, "Press (e) to exit and (enter) to continue !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
}

void invincivility_for_mode_1(){
    if(score == next_orb_score){
        orb_show = 1;
        orb_taken = 0;
    }
    if(score >= next_orb_score && orb_taken == 0 && orb_show == 1){
        iShowBMP2(orb_x, orb_y, orbs[0], 0);
        iResumeTimer(4);
    }
    // if(orb_show == 0){
    //     if(curr_score + orb_d == score){
    //         orb_show = 1;
    //         orb_d += 5;
    //     }
    // }
    if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
        invincible = 1;
        orb_taken = 1;
        curr_score = score;
        orb_y = 700;
        next_orb_score = score + 5;
        iSetColor(200, 100, 140);
        // iText(80, 230, "Congrats! You are invincible for 3 points...",  GLUT_BITMAP_TIMES_ROMAN_24);
        iPauseTimer(4);
    }
    // else if(orb_y == 0){
    //     next_orb_score = score + 5;
    // }
    if(curr_score + orb_timer == score && orb_taken == 1){
        iText(150, 100, "Invincibility over now!",  GLUT_BITMAP_TIMES_ROMAN_24);
    }
    if(curr_score + orb_timer + 1 == score && orb_taken == 1){
        invincible = 0;
        time_cnt = 0;
        iSetColor(200, 100, 140);
        orb_taken = 0;
        orb_show = 0;
    }
    if(invincible){
        iSetColor(0, 0, 255);
        if(time_cnt == 0){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
            iFilledRectangle(394, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(352, 630, 20, 10);
        }
    }
}

void fire_power_for_mode_1(){
    if(score == next_orb_score){
        orb_show = 1;
        orb_taken = 0;
    }
    if(score >= next_orb_score && orb_taken == 0 && orb_show == 1){
        iShowBMP2(orb_x, orb_y, orbs[1], 0);
        iResumeTimer(4);
    }
    // if(orb_show == 0){
    //     if(curr_score + orb_d == score){
    //         orb_show = 1;
    //         orb_d += 5;
    //     }
    // }
    if(fire_power == 1){
        iShowBMP2(fire_x, fire_y, fire[0], 0);
    }
    if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
        fire_power = 1;
        orb_taken = 1;
        fire_x = car1_x;
        fire_y = car1_y;
        curr_score = score;
        next_orb_score = score + 5;
        iSetColor(200, 100, 140);
        iText(50, 100, "Congrats! You can throw 3 fire now!",  GLUT_BITMAP_TIMES_ROMAN_24);
        iPauseTimer(4);
    }
    // if(orb_y == 0){
    //     orb_y = 700;
    // }
    if(curr_score + orb_timer + 1 == score && orb_taken == 1){
        fire_power = 0;
        time_cnt = 0;
        iSetColor(200, 100, 140);
        orb_taken = 0;
        orb_show = 0;
    }
    if(fire_power == 1){
        if(fire_x + 50 >= barrack_x && fire_x <= barrack_x + 125 && fire_y + 71 >= barrack_y && fire_y <= barrack_y + 36){
            barrack_show = 0;
        }
    }
    if(fire_power){
        iSetColor(255, 165, 0);
        if(time_cnt == 0){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
            iFilledRectangle(394, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(352, 630, 20, 10);
        }
    }
}

void invincibility_for_mode_2_3(){
    if(score == next_orb_score){
        orb_show = 1;
        orb_taken = 0;
    }
    if(score >= next_orb_score && orb_taken == 0 && orb_show == 1){
        iShowBMP2(orb_x, orb_y, orbs[0], 0);
        iResumeTimer(4);
    }
    // if(orb_show == 0){
    //     if(curr_score + orb_d == score){
    //         orb_show = 1;
    //         orb_d += 5;
    //     }
    // }
    if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
        invincible = 1;
        orb_taken = 1;
        curr_score = score;
        orb_y = 700;
        next_orb_score = score + 5;
        iSetColor(200, 100, 140);
        // iText(80, 230, "Congrats! You are invincible for 3 points...",  GLUT_BITMAP_TIMES_ROMAN_24);
        iPauseTimer(4);
    }
    // if(orb_y == 0){
    //      orb_y = 700;
    // }
    if(curr_score + orb_timer == score && orb_taken == 1){
        iText(150, 100, "Invincibility over now!",  GLUT_BITMAP_TIMES_ROMAN_24);
    }
    if(curr_score + orb_timer + 1 == score && orb_taken == 1){
        invincible = 0;
        time_cnt = 0;
        iSetColor(200, 100, 140);
        orb_taken = 0;
        orb_show = 0;
    }
    // iShowBMP2(car1_x, car1_y, cars[0], 0);
    // iShowBMP2(car2_x, car2_y, cars[1], 0);
    // iSetColor(255, 0, 0);
    // iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
    if(invincible){
        iSetColor(0, 0, 255);
        if(time_cnt == 0){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
            iFilledRectangle(394, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(352, 630, 20, 10);
        }
    }
}

void fire_power_for_mode_2_3(){
    if(score == next_orb_score){
        orb_show = 1;
        orb_taken = 0;
    }
    if(score >= next_orb_score && orb_taken == 0 && orb_show == 1){
        iShowBMP2(orb_x, orb_y, orbs[1], 0);
        iResumeTimer(4);
    }
    // if(orb_show == 0){
    //     if(curr_score + orb_d == score){
    //         orb_show = 1;
    //         orb_d += 5;
    //     }
    // }
    if(fire_power == 1){
        iShowBMP2(fire_x, fire_y, fire[0], 0);
    }
    if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
        fire_power = 1;
        orb_taken = 1;
        fire_x = car1_x;
        fire_y = car1_y;
        curr_score = score;
        next_orb_score = score + 5;
        iSetColor(200, 100, 140);
        iText(50, 100, "Congrats! You can throw 3 fire now!",  GLUT_BITMAP_TIMES_ROMAN_24);
        iPauseTimer(4);
    }
    // if(orb_y == 0){
    //     orb_y = 700;
    // }
    if(curr_score + orb_timer + 1 == score && orb_taken == 1){
        fire_power = 0;
        time_cnt = 0;
        orb_taken = 0;
        orb_show = 0;
    }
    if(fire_power == 1){
        if((fire_x + 50 >= barrack_x && fire_x <= barrack_x + 125 && fire_y + 71 >= barrack_y && fire_y <= barrack_y + 36)){
            barrack_show = 0;
        }
        else if((fire_x + 50 >= barrack_x_2 && fire_x <= barrack_x_2 + 125 && fire_y + 71 >= barrack_y_2 && fire_y <= barrack_y_2 + 36)){
            barrack_show_2 = 0;
        }
    }
    if(fire_power){
        iSetColor(255, 165, 0);
        if(time_cnt == 0){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
            iFilledRectangle(394, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(352, 630, 20, 10);
        }
    }
}

void invincivility_for_multi_mode_1(){
    // orb_show = 1;
    // if(score > 5 && orb_taken == 0 && orb_show == 1){
    //     iShowBMP2(orb_x, orb_y, orbs[0], 0);
    // }
    // if(orb_show == 0){
    //     if(curr_score + orb_d == score){
    //         orb_show = 1;
    //         orb_d += 5;
    //     }
    //     orb_x = rand() % 340 + 40;
    // }
    if(score == next_orb_score){
        orb_show = 1;
        orb_taken = 0;
    }
    if(score >= next_orb_score && orb_taken == 0 && orb_show == 1){
        iShowBMP2(orb_x, orb_y, orbs[0], 0);
        iResumeTimer(4);
    }
    if(orb_show == 1){
        if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
            car_1_invincible = 1;
            orb_taken = 1;
            curr_score = score;
            orb_y = 700;
            next_orb_score = score + 5;
            // orb_x = rand() % 340 + 40;
            iSetColor(200, 100, 140);
            // iText(80, 230, "Congrats! Car 1 invincible for 3 points...",  GLUT_BITMAP_TIMES_ROMAN_24);
            iPauseTimer(4);
        }
        if((car2_x+70 >= orb_x) && (car2_x <= orb_x + 50) && (car2_y+154 >= orb_y) && (car2_y <= orb_y+50)){
            car_2_invincible = 1;
            orb_taken = 1;
            curr_score = score;
            orb_y = 700;
            next_orb_score = score + 5;
            iSetColor(200, 100, 140);
            // iText(80, 230, "Congrats! Car 2 invincible for 3 points...",  GLUT_BITMAP_TIMES_ROMAN_24);
            iPauseTimer(4);
        }
    }
    // if(orb_y == 0){
    //     orb_y = 700;
    // }
    if(curr_score + orb_timer == score && orb_taken == 1){
        iText(150, 100, "Invincibility over now!",  GLUT_BITMAP_TIMES_ROMAN_24);
    }
    if(curr_score + orb_timer + 1 == score && orb_taken == 1){
        car_1_invincible = 0;
        car_2_invincible = 0;
        time_cnt = 0;
        iSetColor(200, 100, 140);
        orb_taken = 0;
        orb_show = 0;
        orb_x = rand() % 500 + 0;
        // curr_score = score + 3;
        // orb_d = 5;
    }
    if(car_2_invincible){
        iSetColor(0, 0, 255);
        if(time_cnt == 0){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
            iFilledRectangle(394, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(352, 630, 20, 10);
        }
    }
    if(car_1_invincible){
        iSetColor(0, 0, 255);
        if(time_cnt == 0){
            iFilledRectangle(82, 630, 20, 10);
            iFilledRectangle(103, 630, 20, 10);
            iFilledRectangle(124, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(82, 630, 20, 10);
            iFilledRectangle(103, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(82, 630, 20, 10);
        }
    }
}

void fire_power_for_multi_mode_1(){
    if(score == next_orb_score){
        orb_show = 1;
        orb_taken = 0;
    }
    if(score >= next_orb_score && orb_taken == 0 && orb_show == 1){
        iShowBMP2(orb_x, orb_y, orbs[1], 0);
        iResumeTimer(4);
    }
    // if(orb_show == 0){
    //     if(curr_score + orb_d == score){
    //         orb_show = 1;
    //         orb_d += 5;
    //     }
    // }
    if(fire_power == 1){
        iShowBMP2(fire_x, fire_y, fire[0], 0);
    }
    // if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
    //     fire_power = 1;
    //     orb_taken = 1;
    //     fire_x = car1_x;
    //     fire_y = car1_y;
    //     curr_score = score;
    //     next_orb_score = score + 5;
    //     iSetColor(200, 100, 140);
    //     iText(80, 230, "Congrats! You can throw 3 fire now!",  GLUT_BITMAP_TIMES_ROMAN_24);
    //     iPauseTimer(4);
    // }
    // if(orb_y == 0){
    //     orb_y = 700;
    // }
    if(orb_show == 1){
        if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
            fire_power = 1;
            car1_trigger = 1;
            orb_taken = 1;
            fire_x = car1_x;
            fire_y = car1_y;
            curr_score = score;
            car_1_fire = 1;
            next_orb_score = score + 5;
            iSetColor(200, 100, 140);
            iText(50, 100, "Congrats! Car1 can throw 3 fire now!",  GLUT_BITMAP_TIMES_ROMAN_24);
            iPauseTimer(4);
        }
        if((car2_x+70 >= orb_x) && (car2_x <= orb_x + 50) && (car2_y+154 >= orb_y) && (car2_y <= orb_y+50)){
            fire_power = 1;
            car2_trigger = 1;
            orb_taken = 1;
            fire_x = car2_x;
            fire_y = car2_y;
            curr_score = score;
            next_orb_score = score + 5;
            car_2_fire = 1;
            iSetColor(200, 100, 140);
            iText(50, 100, "Congrats! Car2 can throw 3 fire now!",  GLUT_BITMAP_TIMES_ROMAN_24);
            iPauseTimer(4);
        }
    }
    if(curr_score + orb_timer + 1 == score && orb_taken == 1){
        fire_power = 0;
        time_cnt = 0;
        car1_trigger = 0;
        car2_trigger = 0;
        iSetColor(200, 100, 140);
        orb_taken = 0;
        orb_show = 0;
        orb_x = rand() % 500 + 0;
        car_1_fire = 0;
        car_2_fire = 0;
    }
    if(fire_power == 1){
        if(fire_x + 50 >= barrack_x && fire_x <= barrack_x + 125 && fire_y + 71 >= barrack_y && fire_y <= barrack_y + 36){
            barrack_show = 0;
        }
    }
    if(fire_power == 1 && car2_trigger){
        iSetColor(255, 165, 0);
        if(time_cnt == 0){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
            iFilledRectangle(394, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(352, 630, 20, 10);
        }
    }
    else if(fire_power == 1 && car1_trigger){
        iSetColor(255, 165, 0);
        if(time_cnt == 0){
            iFilledRectangle(82, 630, 20, 10);
            iFilledRectangle(103, 630, 20, 10);
            iFilledRectangle(124, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(82, 630, 20, 10);
            iFilledRectangle(103, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(82, 630, 20, 10);
        }
    }
}


void invincibility_for_multi_mode_2_3(){
    if(score == next_orb_score){
        orb_show = 1;
        orb_taken = 0;
    }
    if(score >= next_orb_score && orb_taken == 0 && orb_show == 1){
        iShowBMP2(orb_x, orb_y, orbs[0], 0);
        iResumeTimer(4);
    }
    // if(orb_show == 0){
    //     if(curr_score + orb_d == score){
    //         orb_show = 1;
    //         orb_d += 5;
    //     }
    // }
    if(orb_show == 1){
        if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
            car_1_invincible = 1;
            orb_taken = 1;
            curr_score = score;
            orb_y = 700;
            next_orb_score = score + 5;
            // orb_x = rand() % 340 + 40;
            iSetColor(200, 100, 140);
            // iText(80, 230, "Congrats! Car 1 invincible for 3 points...",  GLUT_BITMAP_TIMES_ROMAN_24);
            iPauseTimer(4);
        }
        if((car2_x+70 >= orb_x) && (car2_x <= orb_x + 50) && (car2_y+154 >= orb_y) && (car2_y <= orb_y+50)){
            car_2_invincible = 1;
            orb_taken = 1;
            curr_score = score;
            orb_y = 700;
            next_orb_score = score + 5;
            iSetColor(200, 100, 140);
            // iText(80, 230, "Congrats! Car 2 invincible for 3 points...",  GLUT_BITMAP_TIMES_ROMAN_24);
            iPauseTimer(4);
        }
    }
    // if(orb_y == 0){
    //      orb_y = 700;
    // }
    if(curr_score + orb_timer == score && orb_taken == 1){
        iText(150, 100, "Invincibility over now!",  GLUT_BITMAP_TIMES_ROMAN_24);
    }
    if(curr_score + orb_timer + 1 == score && orb_taken == 1){
        car_1_invincible = 0;
        car_2_invincible = 0;
        time_cnt = 0;
        iSetColor(200, 100, 140);
        orb_taken = 0;
        orb_show = 0;
        orb_x = rand() % 500 + 0;
        // curr_score = score + 3;
        // orb_d = 5;
    }
    // iShowBMP2(car1_x, car1_y, cars[0], 0);
    // iShowBMP2(car2_x, car2_y, cars[1], 0);
    // iSetColor(255, 0, 0);
    // iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
    if(car_2_invincible){
        iSetColor(0, 0, 255);
        if(time_cnt == 0){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
            iFilledRectangle(394, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(352, 630, 20, 10);
        }
    }
    if(car_1_invincible){
        iSetColor(0, 0, 255);
        if(time_cnt == 0){
            iFilledRectangle(82, 630, 20, 10);
            iFilledRectangle(103, 630, 20, 10);
            iFilledRectangle(124, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(82, 630, 20, 10);
            iFilledRectangle(103, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(82, 630, 20, 10);
        }
    }
}

void fire_power_for_multi_mode_2_3(){
    if(score == next_orb_score){
        orb_show = 1;
        orb_taken = 0;
    }
    if(score >= next_orb_score && orb_taken == 0 && orb_show == 1){
        iShowBMP2(orb_x, orb_y, orbs[1], 0);
        iResumeTimer(4);
    }
    // if(orb_show == 0){
    //     if(curr_score + orb_d == score){
    //         orb_show = 1;
    //         orb_d += 5;
    //     }
    // }
    if(fire_power == 1){
        iShowBMP2(fire_x, fire_y, fire[0], 0);
    }
    if(orb_show == 1){
        if((car1_x+75 >= orb_x) && (car1_x <= orb_x + 50) && (car1_y+148 >= orb_y) && (car1_y <= orb_y+50)){
            fire_power = 1;
            car1_trigger = 1;
            orb_taken = 1;
            fire_x = car1_x;
            fire_y = car1_y;
            curr_score = score;
            car_1_fire = 1;
            next_orb_score = score + 5;
            iSetColor(200, 100, 140);
            iText(50, 100, "Congrats! Car1 can throw 3 fire now!",  GLUT_BITMAP_TIMES_ROMAN_24);
            iPauseTimer(4);
        }
        if((car2_x+70 >= orb_x) && (car2_x <= orb_x + 50) && (car2_y+154 >= orb_y) && (car2_y <= orb_y+50)){
            fire_power = 1;
            car2_trigger = 1;
            orb_taken = 1;
            fire_x = car2_x;
            fire_y = car2_y;
            curr_score = score;
            next_orb_score = score + 5;
            car_2_fire = 1;
            iSetColor(200, 100, 140);
            iText(50, 100, "Congrats! Car2 can throw 3 fire now!",  GLUT_BITMAP_TIMES_ROMAN_24);
            iPauseTimer(4);
        }
    }
    // if(orb_y == 0){
    //     orb_y = 700;
    // }

    if(curr_score + orb_timer + 1 == score && orb_taken == 1){
        fire_power = 0;
        iSetColor(200, 100, 140);
        orb_taken = 0;
        orb_show = 0;
        orb_x = rand() % 500 + 0;
        car_1_fire = 0;
        car_2_fire = 0;
    }
    if(fire_power == 1){
        if((fire_x + 50 >= barrack_x && fire_x <= barrack_x + 125 && fire_y + 71 >= barrack_y && fire_y <= barrack_y + 36)){
            barrack_show = 0;
        }
        else if((fire_x + 50 >= barrack_x_2 && fire_x <= barrack_x_2 + 125 && fire_y + 71 >= barrack_y_2 && fire_y <= barrack_y_2 + 36)){
            barrack_show_2 = 0;
        }
    }
    if(fire_power == 1 && car2_trigger){
        iSetColor(255, 165, 0);
        if(time_cnt == 0){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
            iFilledRectangle(394, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(352, 630, 20, 10);
            iFilledRectangle(373, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(352, 630, 20, 10);
        }
    }
    else if(fire_power == 1 && car1_trigger){
        iSetColor(255, 165, 0);
        if(time_cnt == 0){
            iFilledRectangle(82, 630, 20, 10);
            iFilledRectangle(103, 630, 20, 10);
            iFilledRectangle(124, 630, 20, 10);
        }
        else if(time_cnt == 1){
            iFilledRectangle(82, 630, 20, 10);
            iFilledRectangle(103, 630, 20, 10);
        }
        if(time_cnt == 2){
            iFilledRectangle(82, 630, 20, 10);
        }
    }
}

void iDraw() {
	iClear();
    if(game_state == 0 && about_button == 0 && score_button == 0){
        iPauseTimer(0);
        iPauseTimer(1);
        iPauseTimer(2);
        iPauseTimer(3);
        iPauseTimer(4);
        iPauseTimer(5);
        iPauseTimer(6);
        iPauseTimer(7);
        iShowBMP(0, 0, game_state_backgrounds[0]);
        iShowBMP2(200, 450, home_menu_buttons[0], 0);
        iShowBMP2(200, 350, home_menu_buttons[1], 0);
        iShowBMP2(200, 250, home_menu_buttons[2], 0);
        // iShowBMP2(20, 600, "Image\\heart.bmp", 254);
    }
    else if(game_state == 0 && about_button == 1){
        iShowBMP(0, 0, "Image\\about_section.bmp");
        iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
    }
    else if(game_state == 0 && score_button == 1 && score_state == 0){
        // if(score_state == 0){
            iShowBMP(0, 0, "Image\\Score_show.bmp");
            iShowBMP(200, 450, second_menu_buttons[0]);
            iShowBMP(200, 300, second_menu_buttons[1]);
            iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
    }
    else if(game_state == 0 && score_button == 1 && score_state ==  1 && score_show_var == 0){
        iShowBMP(0, 0, "Image\\Score_show.bmp");
        iShowBMP2(200, 450, modes[0], 0);
        iShowBMP2(200, 300, modes[1], 0);
        iShowBMP2(200, 150, modes[2], 0);
        iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
    }
    else if(game_state == 0 && score_button == 1 && score_state ==  2 && score_show_var_multi == 0){
        iShowBMP(0, 0, "Image\\Score_show.bmp");
        iShowBMP2(200, 450, modes[0], 0);
        iShowBMP2(200, 300, modes[1], 0);
        iShowBMP2(200, 150, modes[2], 0);
        iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
    }
    else if(game_state == 0 && score_button == 1 && score_state ==  1 && score_show_var == 1){
            // if(score_show_var == 1){
                iShowBMP(0, 0, "Image\\Score_show.bmp");
                iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
                readscoreeasyy();
            // }
            // else if(score_show_var == 2){
            //     iShowBMP(0, 0, "Image\\Score_show.bmp");
            //     iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
            //     readscoremidd();
            // }
            // else if(score_show_var == 3){
            //     iShowBMP(0, 0, "Image\\Score_show.bmp");
            //     iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
            //     readscorehardd();
            // }
    }
    else if(game_state == 0 && score_button == 1 && score_state ==  1 && score_show_var == 2){
            // if(score_show_var == 1){
                iShowBMP(0, 0, "Image\\Score_show.bmp");
                iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
                readscoremidd();
    }
    else if(game_state == 0 && score_button == 1 && score_state ==  1 && score_show_var == 3){
            // if(score_show_var == 1){
            iShowBMP(0, 0, "Image\\Score_show.bmp");
            iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
            readscorehardd();
    }
    else if(game_state == 0 && score_button == 1 && score_state ==  2 && score_show_var_multi == 1){
            // if(score_show_var == 1){
                iShowBMP(0, 0, "Image\\Score_show.bmp");
                iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
                readscoreeasyymulti();
    }
    else if(game_state == 0 && score_button == 1 && score_state ==  2 && score_show_var_multi == 2){
            // if(score_show_var == 1){
                iShowBMP(0, 0, "Image\\Score_show.bmp");
                iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
                readscoremiddmulti();
    }
    else if(game_state == 0 && score_button == 1 && score_state ==  2 && score_show_var_multi == 3){
            // if(score_show_var == 1){
                iShowBMP(0, 0, "Image\\Score_show.bmp");
                iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
                readscoreharddmulti();
    }
        // iShowBMP(0, 0, "Image\\Score_show.bmp");
        // iShowBMP2(0, 0, "Image\\back_button.bmp", 254);
        // readscoreeasyy();
    else if(game_state == 1){
        iPauseTimer(0);
        iPauseTimer(1);
        iPauseTimer(2);
        iPauseTimer(3);
        iPauseTimer(4);
        iPauseTimer(5);
        // iPauseTimer(6);
        // iPauseTimer(7);
        iShowBMP(0, 0, game_state_backgrounds[0]);
        iShowBMP(200, 450, second_menu_buttons[0]);
        iShowBMP(200, 300, second_menu_buttons[1]);
        iShowBMP2(20, 600, "Image\\back_button.bmp", 254);
    }
    else if(game_state == 2){
        if(single == 1){
            iShowBMP(0, 0, game_state_backgrounds[0]);
            iShowBMP2(200, 450, modes[0], 0);
            iShowBMP2(200, 300, modes[1], 0);
            iShowBMP2(200, 150, modes[2], 0);
            iShowBMP2(20, 600, "Image\\back_button.bmp", 254);
            if(mode == 1){
                if(score < 5){
                    orb_dy = 0;
                }
                else{
                    orb_dy = 7;
                }
                iResumeTimer(0);
                iResumeTimer(1);
                iResumeTimer(2);
                iResumeTimer(3);
                iResumeTimer(4);
                iResumeTimer(5);
                // iResumeTimer(6);
                // iResumeTimer(7);
                for(int i = 0; i < 100; i++){
                    iShowBMP(road[i].x, road[i].y, background_images[i]);
                }
                // if(hero_show == 0){
                //     hero_fire_y = hero_y - 5;
                //     iPauseTimer(7);
                // }
                // if(hero_show == 1){
                //     hero_move();
                //     if(hero_fire_show == 1){
                //         iShowBMP2(hero_fire_x, hero_fire_y, "Image\\hero5.bmp", 0);
                //     }
                // }
                // if(score % 5 == 0){
                //     hero_show = 1;
                //     hero_index = 0;
                // }
                if(barrack_show == 1){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                }
                if(invincible == 1) iShowBMP2(car1_x, car1_y, cars[2], 0);
                else iShowBMP2(car1_x, car1_y, cars[0], 0);
                iShowBMP2(car2_x, car2_y, cars[1], 0);
                if(heart_cnt == 0) iShowBMP2(350, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt == 1) iShowBMP2(350, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt == 2) iShowBMP2(350, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt == 3) iShowBMP2(350, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt == 4) iShowBMP2(350, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt == 5) iShowBMP2(350, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt == 6) iShowBMP2(350, 650, "Image\\heart7.bmp", 50);
                if(orb_number == 1){
                    invincivility_for_mode_1();
                    // if(invincible == 1) iShowBMP2(car1_x, car1_y, cars[2], 0);
                    // else iShowBMP2(car1_x, car1_y, cars[0], 0);
                    // iShowBMP2(car2_x, car2_y, cars[1], 0);
                    iSetColor(255, 0, 0);
                    // iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    if(!invincible && barrack_show == 1){
                        if (
                            // barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))
                        ) {
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))) barrack_show = 0;
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                                // barrack_show = 0;
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                        // if(barrack_show == 0){
                        //     if(barrack_y <= 10){
                        //         barrack_show = 1;
                        //     }
                        // }
                    }
                    else if(!invincible && barrack_show == 0){
                        if (
                            // barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))
                        ) {
                            if (!collision) {
                                // if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))) barrack_show = 0;
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                                // barrack_show = 0;
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                        // if(barrack_show == 0){
                        //     if(barrack_y <= 10){
                        //         barrack_show = 1;
                        //     }
                        // }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                }
                else if(orb_number == 2){
                    fire_power_for_mode_1();
                    iShowBMP2(car1_x, car1_y, cars[0], 0);
                    iShowBMP2(car2_x, car2_y, cars[1], 0);
                    iSetColor(255, 0, 0);
                    if(barrack_show == 1) iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    if(barrack_show == 1){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))) barrack_show = 0;
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                        // if(barrack_show == 0){
                        //     if(barrack_y <= 10){
                        //         barrack_show = 1;
                        //     }
                        // }
                    }
                    else if(barrack_show == 0){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                // if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))) barrack_show = 0;
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                        // if(barrack_show == 0){
                        //     if(barrack_y <= 10){
                        //         barrack_show = 1;
                        //     }
                        // }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                }
                iSetColor(0, 220, 100);
                sprintf(scoreText, "Score: %d", score);
                iText(height - 150, width - 30, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
            }
            else if(mode == 2){
                if(score < 5){
                    orb_dy = 0;
                }
                else{
                    orb_dy = 7;
                }
                barrack_dy = 8;
                iResumeTimer(0);
                iResumeTimer(1);
                iResumeTimer(2);
                iResumeTimer(3);
                iResumeTimer(4);
                iResumeTimer(5);
                // iResumeTimer(6);
                // iResumeTimer(7);
                // barrack_dy = 12;
                // car1_dx = 10, car1_dy = 10;
                for(int i = 0; i < 100; i++){
                    iShowBMP(road[i].x, road[i].y, background_images[i]);
                }
                if(barrack_show == 1 && barrack_show_2 == 1){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                }
                else if(barrack_show == 1 && barrack_show_2 == 0){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                }
                else if(barrack_show_2 == 1 && barrack_show == 0){
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                }
                if(invincible == 1) iShowBMP2(car1_x, car1_y, cars[2], 0);
                else iShowBMP2(car1_x, car1_y, cars[0], 0);
                iShowBMP2(car2_x, car2_y, cars[1], 0);
                iSetColor(255, 0, 0);
                if(heart_cnt == 0) iShowBMP2(350, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt == 1) iShowBMP2(350, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt == 2) iShowBMP2(350, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt == 3) iShowBMP2(350, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt == 4) iShowBMP2(350, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt == 5) iShowBMP2(350, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt == 6) iShowBMP2(350, 650, "Image\\heart7.bmp", 50);
                if(orb_number == 1){
                    invincibility_for_mode_2_3();
                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                barrack_show_2 = 0;
                            }
                    if(!invincible && barrack_show == 1 && barrack_show_2 == 1){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(!invincible && barrack_show == 1 && barrack_show_2 == 0){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                // if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                //     barrack_show_2 = 0;
                                // }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(!invincible && barrack_show == 0 && barrack_show_2 == 1){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                // if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                //     barrack_show = 0;
                                // }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(!invincible && barrack_show == 0 && barrack_show_2 == 0){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                // if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                //     barrack_show = 0;
                                // }
                                // if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                //     barrack_show_2 = 0;
                                // }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                    if(barrack_show_2 == 0){
                        if(barrack_y_2 <= 10){
                            barrack_show_2 = 1;
                        }
                    }
                }
                else if(orb_number == 2){
                    fire_power_for_mode_2_3();
                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                barrack_show_2 = 0;
                            }
                    if(barrack_show == 1 && barrack_show_2 == 1){
                        iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                        iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                        iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                        iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    // iShowBMP2(car1_x, car1_y, cars[0], 0);
                    // iShowBMP2(car2_x, car2_y, cars[1], 0);
                    // iSetColor(255, 0, 0);
                    if(barrack_show == 1 && barrack_show_2 == 1){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) 

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(barrack_show_2 == 0 && barrack_show == 0){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if (!collision) {
                                // if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                //     barrack_show_2 = 0;
                                // }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                    if(barrack_show_2 == 0){
                        if(barrack_y_2 <= 10){
                            barrack_show_2 = 1;
                        }
                    }
                }
                iSetColor(0, 220, 100);
                sprintf(scoreText, "Score: %d", score);
                iText(height - 150, width - 30, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
            }
            else if(mode == 3){
                if(score < 5){
                    orb_dy = 0;
                }
                else{
                    orb_dy = 7;
                }
                barrack_dy = 8;
                iResumeTimer(0);
                iResumeTimer(1);
                iResumeTimer(2);
                iResumeTimer(3);
                iResumeTimer(4);
                iResumeTimer(5);
                // iResumeTimer(6);
                // iResumeTimer(7);
                // barrack_dy = 10;
                // car1_dx = 13, car1_dy = 13;
                for(int i = 0; i < 100; i++){
                    iShowBMP(road[i].x, road[i].y, background_images[i]);
                }
                if(barrack_show == 1 && barrack_show_2 == 1){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                }
                else if(barrack_show == 1 && barrack_show_2 == 0){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                }
                else if(barrack_show_2 == 1 && barrack_show == 0){
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                }
                if(invincible == 1) iShowBMP2(car1_x, car1_y, cars[2], 0);
                else iShowBMP2(car1_x, car1_y, cars[0], 0);
                iShowBMP2(car2_x, car2_y, cars[1], 0);
                iSetColor(255, 0, 0);
                if(heart_cnt == 0) iShowBMP2(350, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt == 1) iShowBMP2(350, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt == 2) iShowBMP2(350, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt == 3) iShowBMP2(350, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt == 4) iShowBMP2(350, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt == 5) iShowBMP2(350, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt == 6) iShowBMP2(350, 650, "Image\\heart7.bmp", 50);
                if(orb_number == 1){
                    invincibility_for_mode_2_3();
                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                barrack_show_2 = 0;
                            }
                    if(!invincible && barrack_show == 1 && barrack_show_2 == 1){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(!invincible && barrack_show == 1 && barrack_show_2 == 0){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                // if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                //     barrack_show_2 = 0;
                                // }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(!invincible && barrack_show == 0 && barrack_show_2 == 1){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if (!collision) {
                                // if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                //     barrack_show = 0;
                                // }B
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(!invincible && barrack_show == 0 && barrack_show_2 == 0){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if (!collision) {
                                // if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                //     barrack_show = 0;
                                // }
                                // if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                //     barrack_show_2 = 0;
                                // }
                                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    car1_x = 0, car1_y = 80;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                }
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                    if(barrack_show_2 == 0){
                        if(barrack_y_2 <= 10){
                            barrack_show_2 = 1;
                        }
                    }
                }
                else if(orb_number == 2){
                    fire_power_for_mode_2_3();
                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                barrack_show_2 = 0;
                            }
                    // iShowBMP2(car1_x, car1_y, cars[0], 0);
                    // iShowBMP2(car2_x, car2_y, cars[1], 0);
                    // iSetColor(255, 0, 0);
                    if(barrack_show == 1 && barrack_show_2 == 1){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                        if (
                            //first barrack
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if (!collision) {
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    else if(barrack_show_2 == 0 && barrack_show == 0){
                        if (
                            //first barrack
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))

                            //second barrack
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if (!collision) {
                                // if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                //     barrack_show_2 = 0;
                                // }
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        }
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            show_score();
                            showChar();
                        }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                    if(barrack_show_2 == 0){
                        if(barrack_y_2 <= 10){
                            barrack_show_2 = 1;
                        }
                    }
                }
                iSetColor(0, 220, 100);
                sprintf(scoreText, "Score: %d", score);
                iText(height - 150, width - 30, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
            }
        }
        else if(multi == 1){
            iPauseTimer(0);
            if(score < 5){
                orb_dy = 0;
            }
            else{
                orb_dy = 7;
            }
            if(car_1_invincible == 0 && car_2_invincible == 0){
                if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                        heart_cnt++;
                        heart_cnt_2++;
                        if(car1_x <= car2_x){
                            if(car1_x - 60 >= 0) car1_x = car1_x - 60;
                            else car1_x = 0;
                            if(car2_x + 60 <= 480) car2_x = car2_x + 60;
                            else car2_x = 480;
                        }
                        else if(car1_x >= car2_x){
                            car1_x = car1_x + 60;
                            car2_x = car2_x - 60;
                        }
                    }
            }
            iShowBMP(0, 0, game_state_backgrounds[0]);
            iShowBMP2(200, 450, modes[0], 0);
            iShowBMP2(200, 300, modes[1], 0);
            iShowBMP2(200, 150, modes[2], 0);
            iShowBMP2(20, 600, "Image\\back_button.bmp", 254);
            if(car2_y <= 0) car2_y = 0;
            if(car2_x >= 430) car2_x = 430;
            if(mode == 1){
                iResumeTimer(1);
                iResumeTimer(2);
                iResumeTimer(3);
                iResumeTimer(4);
                iResumeTimer(5);
                iResumeTimer(0);
                // iResumeTimer(6);
                // iResumeTimer(7);
                for(int i = 0; i < 100; i++){
                    iShowBMP(road[i].x, road[i].y, background_images[i]);
                }
                if(heart_cnt == 0) iShowBMP2(80, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt == 1) iShowBMP2(80, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt == 2) iShowBMP2(80, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt == 3) iShowBMP2(80, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt == 4) iShowBMP2(80, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt == 5) iShowBMP2(80, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt == 6) iShowBMP2(80, 650, "Image\\heart7.bmp", 50);
                if(heart_cnt_2 == 0) iShowBMP2(350, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt_2 == 1) iShowBMP2(350, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt_2 == 2) iShowBMP2(350, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt_2 == 3) iShowBMP2(350, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt_2 == 4) iShowBMP2(350, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt_2 == 5) iShowBMP2(350, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt_2 == 6) iShowBMP2(350, 650, "Image\\heart7.bmp", 50);
                // iShowBMP2(car1_x, car1_y, cars[0], 0);
                // iShowBMP2(car2_x, car2_y, cars[1], 0);
                // iSetColor(255, 0, 0);
                // iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                if(orb_number == 1){
                    invincivility_for_multi_mode_1();
                    if(car_1_invincible == 1) iShowBMP2(car1_x, car1_y, cars[2], 0);
                    else iShowBMP2(car1_x, car1_y, cars[0], 0);
                    if(car_2_invincible == 1) iShowBMP2(car2_x, car2_y, cars[3], 0);
                    else iShowBMP2(car2_x, car2_y, cars[1], 0);
                    iSetColor(255, 0, 0);
                    if(barrack_show == 1) iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    if(car_1_invincible == 0 && car_2_invincible == 0){
                        if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36))

                            // second barrack car 2
                            // ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            // (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                            if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            input_flag = 1;
                            d_score = 0;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            iSetColor(200, 10, 160);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    else if(car_1_invincible == 1 && car_2_invincible == 0){
                        if (
                            //first barrack car 1
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            // ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36))

                            // second barrack car 2
                            // ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            // (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            // if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                            //         if(car1_x <= car2_x) car2_x = car2_x + 60;
                            //         else if(car1_x >= car2_x) car2_x = car2_x - 60;
                            //     }
                            if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt_2 < 7){
                                    heart_cnt_2++;
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt_2 == 7){
                            input_flag = 1;
                            d_score = 0;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            iSetColor(200, 10, 160);
                            showChar();
                            // iText(100, 400, "Oh No!! You Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            // iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            // iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            // iSetColor(200, 10, 160);
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    else if(car_1_invincible == 0 && car_2_invincible == 1){
                        if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))

                            //car2 car1
                            // ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))

                            // first barrack car 2
                            // ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            // (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            // ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            // (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            // if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                            //         if(car1_x <= car2_x) car2_x = car2_x + 60;
                            //         else if(car1_x >= car2_x) car2_x = car2_x - 60;
                            //     }
                            if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7){
                                    heart_cnt++;
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                }
                else if(orb_number == 2){
                    fire_power_for_multi_mode_1();
                    iShowBMP2(car1_x, car1_y, cars[0], 0);
                    iShowBMP2(car2_x, car2_y, cars[1], 0);
                    iSetColor(255, 0, 0);
                    if(barrack_show == 1) iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    if(barrack_show == 1){
                        if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36))

                            // second barrack car 2
                            // ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            // (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                            if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                barrack_show = 0;
                            }
                           if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                }  
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            iSetColor(255, 0, 0);
                            car2_stop = 1;
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                }
                iSetColor(0, 220, 100);
                sprintf(scoreText, "Score: %d", score);
                iText(height - 150, width - 30, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                sprintf(scoreText2, "Score: %d", score);
                iText(height - 420, width - 30, scoreText2, GLUT_BITMAP_TIMES_ROMAN_24);
            }
            else if(mode == 2){
                orb_number = 2;
                iResumeTimer(1);
                iResumeTimer(2);
                iResumeTimer(3);
                iResumeTimer(4);
                iResumeTimer(5);
                iResumeTimer(0);
                // iResumeTimer(6);
                // iResumeTimer(7);
                // barrack_dy = 12;
                // car1_dx = 8, car1_dy = 8;
                // car2_dx = 8, car2_dy = 8;
                for(int i = 0; i < 100; i++){
                    iShowBMP(road[i].x, road[i].y, background_images[i]);
                }
                if(heart_cnt == 0) iShowBMP2(80, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt == 1) iShowBMP2(80, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt == 2) iShowBMP2(80, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt == 3) iShowBMP2(80, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt == 4) iShowBMP2(80, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt == 5) iShowBMP2(80, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt == 6) iShowBMP2(80, 650, "Image\\heart7.bmp", 50);
                if(heart_cnt_2 == 0) iShowBMP2(350, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt_2 == 1) iShowBMP2(350, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt_2 == 2) iShowBMP2(350, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt_2 == 3) iShowBMP2(350, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt_2 == 4) iShowBMP2(350, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt_2 == 5) iShowBMP2(350, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt_2 == 6) iShowBMP2(350, 650, "Image\\heart7.bmp", 50);
                if(barrack_show == 1 && barrack_show_2 == 1){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                }
                else if(barrack_show == 1 && barrack_show_2 == 0){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                }
                else if(barrack_show_2 == 1 && barrack_show == 0){
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                }
                if(orb_number == 1){
                    invincibility_for_multi_mode_2_3();
                    if(car_1_invincible == 1) iShowBMP2(car1_x, car1_y, cars[2], 0);
                    else iShowBMP2(car1_x, car1_y, cars[0], 0);
                    if(car_2_invincible == 1) iShowBMP2(car2_x, car2_y, cars[3], 0);
                    else iShowBMP2(car2_x, car2_y, cars[1], 0);
                    iSetColor(255, 0, 0);
                    if(barrack_show == 1 && barrack_show_2 == 1){
                        iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                        iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                        iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                        iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    // if(((car1_x+75 >= barrack_x) && (car1_x) <= (barrack_x + 125)) && ((car1_y+148 >= barrack_y) && (car1_y) <= (barrack_y + 36)) || ((car1_x+75 >= car2_x) && (car1_x) <= (car2_x + 125)) && ((car1_y+148 >= car2_y) && (car1_y) <= (car2_y + 36)) || ((car2_x+70 >= barrack_x) && (car2_x) <= (barrack_x + 125)) && ((car2_y+154 >= barrack_y) && (car2_y) <= (barrack_y + 36)) || ((car1_x+75 >= barrack_x_2) && (car1_x) <= (barrack_x_2 + 125)) && ((car1_y+148 >= barrack_y_2) && (car1_y) <= (barrack_y_2 + 36)) || ((car2_x+70 >= barrack_x_2) && (car2_x) <= (barrack_x_2 + 125)) && ((car2_y+154 >= barrack_y_2) && (car2_y) <= (barrack_y_2 + 36))){
                    //     show_score();
                    //     car2_stop = 1;
                    //     player_car_movement = 0;
                    // }
                    if(car_1_invincible == 0 && car_2_invincible == 0){
                            if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                                if (!collision) {
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                    (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                    (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                }  
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                        }
                        else if(car_1_invincible == 1 && car_2_invincible == 0){
                            if (
                            //first barrack car 1
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            // ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            // if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                            //         if(car1_x <= car2_x) car2_x = car2_x + 60;
                            //         else if(car1_x >= car2_x) car2_x = car2_x - 60;
                            //     }
                            if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                    (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                        }
                        else if(car_1_invincible == 0 && car_2_invincible == 1){
                            if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            // ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))

                            // first barrack car 2
                            // ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            // (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            // ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            // (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            // if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                            //         if(car1_x <= car2_x) car2_x = car2_x + 60;
                            //         else if(car1_x >= car2_x) car2_x = car2_x - 60;
                            //     }
                            if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                    (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                        heart_cnt++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                        }
                        if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                    if(barrack_show_2 == 0){
                        if(barrack_y_2 <= 10){
                            barrack_show_2 = 1;
                        }
                    }
                    iSetColor(0, 220, 100);
                    sprintf(scoreText, "Score: %d", score);
                    iText(height - 150, width - 30, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                    sprintf(scoreText2, "Score: %d", score);
                    iText(height - 420, width - 30, scoreText2, GLUT_BITMAP_TIMES_ROMAN_24);
                }
                else if(orb_number == 2){
                    fire_power_for_multi_mode_2_3();
                    iShowBMP2(car1_x, car1_y, cars[0], 0);
                    iShowBMP2(car2_x, car2_y, cars[1], 0);
                    iSetColor(255, 0, 0);
                    if(barrack_show == 1 && barrack_show_2 == 1){
                        iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                        iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                        iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                        iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    if(barrack_show == 1 && barrack_show_2 == 1){
                        if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                    (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                    (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            iSetColor(255, 0, 0);
                            car2_stop = 1;
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                        if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36))

                            // second barrack car 2
                            // ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            // (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                            if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            iSetColor(255, 0, 0);
                            car2_stop = 1;
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                        if (
                            //first barrack car 1
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            // ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            // (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                            if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                    (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                    (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            iSetColor(255, 0, 0);
                            car2_stop = 1;
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                    if(barrack_show_2 == 0){
                        if(barrack_y_2 <= 10){
                            barrack_show_2 = 1;
                        }
                    }
                }
                iSetColor(0, 220, 100);
                sprintf(scoreText, "Score: %d", score);
                iText(height - 150, width - 30, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                sprintf(scoreText2, "Score: %d", score);
                iText(height - 420, width - 30, scoreText2, GLUT_BITMAP_TIMES_ROMAN_24);
            }
            else if(mode == 3){
                iResumeTimer(1);
                iResumeTimer(2);
                iResumeTimer(3);
                iResumeTimer(4);
                iResumeTimer(5);
                iResumeTimer(6);
                iResumeTimer(0);
                // iResumeTimer(7);
                // barrack_dy = 12;
                // car1_dx = 8, car1_dy = 8;
                // car2_dx = 8, car2_dy = 8;
                for(int i = 0; i < 100; i++){
                    iShowBMP(road[i].x, road[i].y, background_images[i]);
                }
                if(hero_show == 0){
                    hero_fire_y = hero_y - 5;
                    iPauseTimer(7);
                }
                if(hero_show == 1){
                    hero_move();
                    if(hero_fire_show == 1){
                        iShowBMP2(hero_fire_x, hero_fire_y, "Image\\hero5.bmp", 0);
                    }
                }
                if(score % 5 == 0){
                    hero_show = 1;
                    hero_index = 0;
                }
                if(heart_cnt == 0) iShowBMP2(80, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt == 1) iShowBMP2(80, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt == 2) iShowBMP2(80, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt == 3) iShowBMP2(80, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt == 4) iShowBMP2(80, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt == 5) iShowBMP2(80, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt == 6) iShowBMP2(80, 650, "Image\\heart7.bmp", 50);
                if(heart_cnt_2 == 0) iShowBMP2(350, 650, "Image\\heart1.bmp", 50);
                else if(heart_cnt_2 == 1) iShowBMP2(350, 650, "Image\\heart2.bmp", 50);
                else if(heart_cnt_2 == 2) iShowBMP2(350, 650, "Image\\heart3.bmp", 50);
                else if(heart_cnt_2 == 3) iShowBMP2(350, 650, "Image\\heart4.bmp", 50);
                else if(heart_cnt_2 == 4) iShowBMP2(350, 650, "Image\\heart5.bmp", 50);
                else if(heart_cnt_2 == 5) iShowBMP2(350, 650, "Image\\heart6.bmp", 50);
                else if(heart_cnt_2 == 6) iShowBMP2(350, 650, "Image\\heart7.bmp", 50);
                if(barrack_show == 1 && barrack_show_2 == 1){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                }
                else if(barrack_show == 1 && barrack_show_2 == 0){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                }
                else if(barrack_show_2 == 1 && barrack_show == 0){
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                }
                if(orb_number == 1){
                    invincibility_for_multi_mode_2_3();
                    if(car_1_invincible == 1) iShowBMP2(car1_x, car1_y, cars[2], 0);
                    else iShowBMP2(car1_x, car1_y, cars[0], 0);
                    if(car_2_invincible == 1) iShowBMP2(car2_x, car2_y, cars[3], 0);
                    else iShowBMP2(car2_x, car2_y, cars[1], 0);
                    iSetColor(255, 0, 0);
                    if(barrack_show == 1 && barrack_show_2 == 1){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                    iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                    iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }   
                    // if(((car1_x+75 >= barrack_x) && (car1_x) <= (barrack_x + 125)) && ((car1_y+148 >= barrack_y) && (car1_y) <= (barrack_y + 36)) || ((car1_x+75 >= car2_x) && (car1_x) <= (car2_x + 125)) && ((car1_y+148 >= car2_y) && (car1_y) <= (car2_y + 36)) || ((car2_x+70 >= barrack_x) && (car2_x) <= (barrack_x + 125)) && ((car2_y+154 >= barrack_y) && (car2_y) <= (barrack_y + 36)) || ((car1_x+75 >= barrack_x_2) && (car1_x) <= (barrack_x_2 + 125)) && ((car1_y+148 >= barrack_y_2) && (car1_y) <= (barrack_y_2 + 36)) || ((car2_x+70 >= barrack_x_2) && (car2_x) <= (barrack_x_2 + 125)) && ((car2_y+154 >= barrack_y_2) && (car2_y) <= (barrack_y_2 + 36))){
                    //     show_score();
                    //     car2_stop = 1;
                    //     player_car_movement = 0;
                    // }
                    if(car_1_invincible == 0 && car_2_invincible == 0){
                            if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36)) ||

                            // hero_fire car 1
                            ((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                            (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56)) ||

                            // hero fire car 2
                            ((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                            (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                                if (!collision) {
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                    (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                    (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                                    (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                                    (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))){
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            showChar();
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                        }
                        else if(car_1_invincible == 1 && car_2_invincible == 0){
                            if (
                            //first barrack car 1
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            // ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36)) ||
                            // hero_fire car 1
                            // ((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                            // (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56)) ||

                            // hero fire car 2
                            ((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                            (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))
                        ){
                            // if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                            //         if(car1_x <= car2_x) car2_x = car2_x + 60;
                            //         else if(car1_x >= car2_x) car2_x = car2_x - 60;
                            //     }
                            if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                    (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                                    (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))){
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                        }
                        else if(car_1_invincible == 0 && car_2_invincible == 1){
                            if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            // ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            // ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            // (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            // ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            // (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))

                            // hero_fire car 1
                            ((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                            (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56))

                            // hero fire car 2
                            // ((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                            // (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))
                        ){
                            // if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            // (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                            //         if(car1_x <= car2_x) car2_x = car2_x + 60;
                            //         else if(car1_x >= car2_x) car2_x = car2_x - 60;
                            //     }
                            if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                    (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                                    (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56))){
                                        heart_cnt++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            car2_stop = 1;
                            iSetColor(255, 0, 0);
                            iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                        }
                        if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                    if(barrack_show_2 == 0){
                        if(barrack_y_2 <= 10){
                            barrack_show_2 = 1;
                        }
                    }
                    iSetColor(0, 220, 100);
                    sprintf(scoreText, "Score: %d", score);
                    iText(height - 150, width - 30, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                    sprintf(scoreText2, "Score: %d", score);
                    iText(height - 420, width - 30, scoreText2, GLUT_BITMAP_TIMES_ROMAN_24);
                }
                else if(orb_number == 2){
                    fire_power_for_multi_mode_2_3();
                    iShowBMP2(car1_x, car1_y, cars[0], 0);
                    iShowBMP2(car2_x, car2_y, cars[1], 0);
                    iSetColor(255, 0, 0);
                    if(barrack_show == 1 && barrack_show_2 == 1){
                        iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                        iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                        iShowBMP2(barrack_x, barrack_y, barrack[0], 0);
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                        iShowBMP2(barrack_x_2, barrack_y_2, barrack[0], 0);
                    }
                    if(barrack_show == 1 && barrack_show_2 == 1){
                        if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36)) ||
                            // hero_fire car 1
                            ((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                            (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56)) ||

                            // hero fire car 2
                            ((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                            (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                                if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                                if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                    (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                    (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                                    (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                                    (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))){
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            iSetColor(255, 0, 0);
                            car2_stop = 1;
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    else if(barrack_show == 1 && barrack_show_2 == 0){
                        if (
                            //first barrack car 1
                            ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            // ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            // (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            // ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            // (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))

                            // hero_fire car 1
                            ((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                            (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56)) ||

                            // hero fire car 2
                            ((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                            (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                                if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                            if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                    barrack_show = 0;
                                }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 < 7){
                                    if(((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                                    (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                                    (car2_y + 158 >= barrack_y) && (car2_y <= barrack_y + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                                    (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                                    (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))){
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            iSetColor(255, 0, 0);
                            car2_stop = 1;
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    else if(barrack_show_2 == 1 && barrack_show == 0){
                        if (
                            //first barrack car 1
                            // ((car1_x + 75 >= barrack_x) && (car1_x <= barrack_x + 125) &&
                            // (car1_y + 148 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            //car2 car1
                            ((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158)) ||

                            //second barrack car 1
                            ((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                            (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36)) ||

                            // first barrack car 2
                            // ((car2_x + 75 >= barrack_x) && (car2_x <= barrack_x + 125) &&
                            // (car2_y + 158 >= barrack_y) && (car1_y <= barrack_y + 36)) ||

                            // second barrack car 2
                            ((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                            (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36)) || 

                            // hero_fire car 1
                            ((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                            (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56)) ||

                            // hero fire car 2
                            ((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                            (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))
                        ){
                            if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                            (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                    if(car1_x <= car2_x) car2_x = car2_x + 60;
                                    else if(car1_x >= car2_x) car2_x = car2_x - 60;
                                }
                            if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                            if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                    barrack_show_2 = 0;
                                }
                            if (!collision) {
                                collision = 1;
                                if (heart_cnt < 7 && heart_cnt_2 == 7){
                                    if(((car1_x + 75 >= barrack_x_2) && (car1_x <= barrack_x_2 + 125) &&
                                    (car1_y + 148 >= barrack_y_2) && (car1_y <= barrack_y_2 + 36))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= barrack_x_2) && (car2_x <= barrack_x_2 + 125) &&
                                    (car2_y + 158 >= barrack_y_2) && (car2_y <= barrack_y_2 + 36))){
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= car2_x) && (car1_x <= car2_x + 75) &&
                                    (car1_y + 148 >= car2_y) && (car1_y <= car2_y + 158))){
                                        heart_cnt++;
                                        heart_cnt_2++;
                                    }
                                    if(((car1_x + 75 >= hero_fire_x) && (car1_x <= hero_fire_x + 50) &&
                                    (car1_y + 148 >= hero_fire_y) && (car1_y <= hero_fire_y + 56))){
                                        heart_cnt++;
                                    }
                                    if(((car2_x + 75 >= hero_fire_x) && (car2_x <= hero_fire_x + 50) &&
                                    (car2_y + 158 >= hero_fire_y) && (car2_y <= hero_fire_y + 56))){
                                        heart_cnt_2++;
                                    }
                                } 
                            }
                        } 
                        else{
                            collision = 0;
                        }
                        if(heart_cnt == 7 || heart_cnt_2 == 7){
                            d_score = 0;
                            input_flag = 1;
                            iPauseTimer(0);
                            iPauseTimer(1);
                            iPauseTimer(2);
                            iPauseTimer(3);
                            iPauseTimer(4);
                            iPauseTimer(5);
                            // iPauseTimer(6);
                            // iPauseTimer(7);
                            iSetColor(152, 255, 152);
                            iFilledRectangle(0, 0, 500, 710);
                            player_car_movement = 0;
                            iSetColor(255, 0, 0);
                            car2_stop = 1;
                            if(heart_cnt < heart_cnt_2) iText(40, 400, "Oh No!! Blue car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else if(heart_cnt > heart_cnt_2) iText(40, 400, "Oh No!! Orange car Crashed, Game OVER !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                            else iText(40, 400, "Oh No!! Both car Crashed, Game OVER !!!", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 350, "PLayer's score", GLUT_BITMAP_TIMES_ROMAN_24);
                            iText(200, 300, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                            showChar();
                            // iText(180, 250, "Press (e) to exit !!!",  GLUT_BITMAP_TIMES_ROMAN_24);
                        }
                    }
                    if(barrack_show == 0){
                        if(barrack_y <= 10){
                            barrack_show = 1;
                        }
                    }
                    if(barrack_show_2 == 0){
                        if(barrack_y_2 <= 10){
                            barrack_show_2 = 1;
                        }
                    }
                }
                iSetColor(0, 220, 100);
                sprintf(scoreText, "Score: %d", score);
                iText(height - 150, width - 30, scoreText, GLUT_BITMAP_TIMES_ROMAN_24);
                sprintf(scoreText2, "Score: %d", score);
                iText(height - 420, width - 30, scoreText2, GLUT_BITMAP_TIMES_ROMAN_24);
            }
        }
    }
}

void iMouse(int button, int state, int mx, int my) {
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {
        if(!multi_flag){
        if (game_state == 0 && about_button == 0 && score_button == 0) {
            if (mx >= 200 && mx <= 300 && my >= 450 && my <= 564) {
                game_state = 1;
            }
            else if (mx >= 200 && mx <= 300 && my >= 250 && my <= (250 + 56)) {
                about_button = 1;
            }
            else if (mx >= 200 && mx <= 300 && my >= 350 && my <= (350 + 63)) {
                score_button = 1;
            }
            if(about_button == 1){
                if(mx >= 0 && mx <= 100 && my >= 0 && my <= (100)){
                    about_button = 0;
                }
            }
        }
        else if(game_state == 0 && score_button == 0 && about_button == 1){
            if(mx >= 0 && mx <= 100 && my >= 0 && my <= (100)){
                about_button = 0;
            }
        }
        else if(game_state == 0 && score_button == 1 && score_state == 0){
            if(score_state == 0){
                // if(mx >= 0 && mx <= 100 && my >= 0 && my <= (100)){
                //     score_button = 0;
                // }
                if (mx >= 200 && mx <= 300 && my >= 450 && my <= 550) {
                    score_state = 1;
                }
                else if (mx >= 200 && mx <= 300 && my >= 300 && my <= 400) {
                    score_state = 2;
                }
                else if(mx >= 0 && mx <= 100 && my >= 0 && my <= (100)){
                    score_button = 0;
                }
            }
        }
        else if(game_state == 0 && score_button == 1 && score_state == 1 && score_show_var == 0){
            // else if(score_state == 1){
                if (mx >= 200 && mx <= 300 && my >= 450 && my <= 564) {
                    score_show_var = 1;
                }
                else if(mx >= 200 && mx <= 300 && my >= 300 && my <= 400) {
                    score_show_var = 2;
                }
                else if(mx >= 200 && mx <= 300 && my >= 150 && my <= 350){
                    score_show_var= 3;
                }
                else if(mx >= 0 && mx <= 100 && my >= 0 && my <= (100)){
                    score_state = 0;
                }
            // }
        }
        else if(game_state == 0 && score_button == 1 && score_state == 2 && score_show_var_multi == 0){
            // else if(score_state == 1){
                if (mx >= 200 && mx <= 300 && my >= 450 && my <= 564) {
                    score_show_var_multi = 1;
                }
                else if(mx >= 200 && mx <= 300 && my >= 300 && my <= 400) {
                    score_show_var_multi = 2;
                }
                else if(mx >= 200 && mx <= 300 && my >= 150 && my <= 350){
                    score_show_var_multi = 3;
                }
                else if(mx >= 0 && mx <= 100 && my >= 0 && my <= (100)){
                    score_state = 0;
                }
            // }
        }
        else if(game_state == 0 && score_button == 1 && score_state == 1 && score_show_var){
            // else if(score_state == 1){
                if(mx >= 0 && mx <= 100 && my >= 0 && my <= (100)){
                    score_show_var = 0;
                }
            // }
        }
        else if(game_state == 0 && score_button == 1 && score_state == 2 && score_show_var_multi){
            // else if(score_state == 1){
                if(mx >= 0 && mx <= 100 && my >= 0 && my <= (100)){
                    score_show_var_multi = 0;
                }
            // }
        }
        else if (game_state == 1) {
            if (mx >= 200 && mx <= 300 && my >= 450 && my <= 550) {
                single = 1;
                game_state = 2;
            }
            else if (mx >= 200 && mx <= 300 && my >= 300 && my <= 400) {
                multi = 1;
                game_state = 2;
            }
            else if(mx >= 20 && mx <= 120 && my >= 600 && my <= 700){
                game_state = 0;
            }
        }
        else if (game_state == 2){
            if (mx >= 200 && mx <= 300 && my >= 450 && my <= 564) {
                mode = 1;
            }
            else if(mx >= 200 && mx <= 300 && my >= 300 && my <= 400) {
                mode = 2;
            }
            else if(mx >= 200 && mx <= 300 && my >= 150 && my <= 350){
                mode = 3;
            }
            else if(mx >= 20 && mx <= 120 && my >= 600 && my <= 700){
                game_state = 1;
            }
        }
        }
        if(multi == 1 && mode){
            car2_final_x = mx;
            car2_final_y = my;
            multi_flag = 1;
        }
    }
}


void iMouseMove(int x, int y){
    // car2_final_x = x;
    // car2_final_y = y;
}

void iSpecialKeyboard(unsigned char key){
    if(multi == 1 && car2_stop == 0){
        if(key == GLUT_KEY_RIGHT){
            car2_x += car2_dx;
        }
        else if(key == GLUT_KEY_LEFT){
            car2_x -= car2_dx;
        }
        else if(key == GLUT_KEY_UP){
            car2_y += car2_dy;
        }
        else if(key == GLUT_KEY_DOWN){
            car2_y -= (car2_dy + road_speed_dx - 3);
        }
    }
}

void iKeyboard(unsigned char key){
    if(key == 'd' && player_car_movement == 1){
        if(car1_x - car1_dx <= 420) car1_x += car1_dx;
    }
    else if(key == 'a' && player_car_movement == 1){
        if(car1_x - car1_dx >= 0) car1_x -= car1_dx;
    }
    else if(key == 'w' && player_car_movement == 1){
        if(car1_y - car1_dy <= 560) car1_y += car1_dy;
    }
    else if(key == 's' && player_car_movement == 1){
        if(car1_y - car1_dy - road_speed_dx >= 0) car1_y -= (car1_dy + road_speed_dx - 3);
    }
    else if(key == 'p'){
        // iPauseTimer(0);
        // iPauseTimer(1);
        // iPauseTimer(2);
        // iPauseTimer(3);
        // iPauseTimer(4);
        // iPauseTimer(5);
        // iPauseTimer(6);
        // iPauseTimer(7);
        // player_car_movement = 0;
        if(MusicOn){
            MusicOn = false;
            PlaySound(0, 0, 0);
        }
        else{
            MusicOn = true;
            PlaySound(songs[song_count], NULL, SND_LOOP | SND_ASYNC);
        }
    }
    else if(key == 'r'){
        iResumeTimer(0);
        iResumeTimer(1);
        iResumeTimer(2);
        iResumeTimer(3);
        iResumeTimer(4);
        iResumeTimer(5);
        iResumeTimer(6);
        iResumeTimer(7);
        player_car_movement = 1;
    }
    else if(key == 'N'){
        game_state = 0;
        car1_x = 0, car1_y = 80, car1_dx = 5, car1_dy = 5;
        car2_x = 410, car2_y = 80, car2_dx = 5, car2_dy = 5;
        image1_x = 0, image1_y = 5, image1_dx = 0, image1_dy = 5;
        image2_x = 0, image2_y = 0, image2_dx = 5, image2_dy = 5;
        road_speed_dx = 8;
        pos = 1, car_up = 0;
        game_state = 0;
        score = 0, d_score = 1;
        player_car_movement = 1;
        barrack_x = 0, barrack_y = 710, barrack_dy = 8, barrack_x_2 = 125, barrack_y_2 = 370;
        single = 0, multi = 0;
        car2_stop = 0;
        mode = 0;
        orb_taken = 0, orb_d = 7, orb_x = 420, orb_y = 700, invincible = 0, orb_timer = 3, curr_score = 0, orb_dy = 7, orb_show = 1, fire_power = 0, fire_x = car1_x, fire_y = car1_y, fire_dy = 8, fire_cnt = 0;
        orb_number = 1;
        barrack_show = 1, barrack_show_2 = 1;
        car_1_invincible = 0, car_2_invincible = 0;
        next_orb_score = 5;
        car_1_fire = 0, car_2_fire = 0;
        heart_cnt = 0, collision = 0;
        hero_x = 0, hero_y = 550, hero_index = 0, hero_show = 1, hero_fire_x = hero_x + 40, hero_fire_y = hero_y - 5, hero_fire_show = 0, hero_rand = 1;
        iPauseTimer(7);
        len = 0, input_flag = 0;
        newscore = true;
        len = 0, input_flag = 0;
        about_button = 0, score_button = 0;
        score_state = 0, score_show_var = 0, score_show_var_multi = 0;
        car2_final_x = car2_x, car2_final_y = car2_y, multi_flag = 0;
        score2 = 0, heart_cnt_2 = 0;
        time_cnt = 0, car1_trigger = 0, car2_trigger = 0;
        cnt = 0, go_up = 0;
        str1[0] = '\0';
    }
    else if(key == 'n'){
        song_count++;
        if(song_count == 4){
            song_count = 0;
        }
        PlaySound(0, 0, 0);
        PlaySound(songs[song_count], NULL, SND_LOOP | SND_ASYNC);
    }
    // else if(key == 'e'){
    //     exit(0);
    // }
    if(input_flag){
        takeinput(key);
        // show_score();
    }
}


void auto_car(){
    if(single == 1){
        if(mode == 1){
            car2_y += car2_dy;
            if(car2_y >= 500 && go_up == 0){
                car2_dy *= -1;
                car_up = 1;
            }
            if(car2_y <= 100 && car_up == 1){
                car2_dy *= -1;
            }
        }
        if(mode == 2){
            car2_y += car2_dy;
            if(car2_y > 710){
                car2_x = rand() % 460 + 0;
                car2_y = 0;
            }
        }
        if(mode == 3){
            if (car2_x < car1_x) {
                car2_x += 1;
            } else if (car2_x > car1_x) {
                car2_x -= 1;
            }
            if (car2_y < car1_y) {
                car2_y += 4;
            } else if (car2_y > car1_y) {
                car2_y -= 1;
            }
            // if((rand() % 100) & 1 && car2_y < 700){
            //     car2_y += 1;
            // }
            // else if((rand() % 100) & 1 && car2_y == 700){
            //     car2_y -= 1;
            // }
            // else if((rand() % 100) & 1 && car2_y > 0){
            //     car2_y -= 1;
            // }
            // else if((rand() % 100) & 1 && car2_y == 0){
            //     car2_y += 1;
            // }
            // if (rand() % 10 == 0) {
            //     car2_x += (rand() % 21) - 10;
            // }
        }
    }
    else if(multi == 1){
        if(car2_x < car2_final_x){
            car2_x += 5;
        }
        if(car2_x > car2_final_x){
            car2_x -= 5;
        }
        if(car2_y < car2_final_y){
            car2_y += 2;
        }
        if(car2_y > car2_final_y){
            car2_y -= 4;
        }
    }
}

void orb(){
    if(orb_show == 1 && orb_taken == 0){
        orb_y -= orb_dy;
    }
    else{
        orb_y = 700;
        // if(multi == 1){
        //     orb_x = rand() % 500 + 10;
        // }
    }
    if(orb_y == 0){
        next_orb_score = score + 5;
        orb_y = 700;
        orb_show = 0;
        orb_number = rand() % 2 + 1;
        if(multi == 1 || (single == 1 && (mode == 2 || mode == 3))){
            orb_x = rand() % 420 + 10;
        }
    }
    // orb_number = 2;
}

void background_move(){
    for(int i = 0; i < 100; i++){
        road[i].y -= road_speed_dx;
        if(road[i].y <= 0){
            road[i].y = width;
        }
    }
}

void set_background(){
    int num = 0;
    for(int i = 0; i < 100; i++){
        road[i].x = 0;
        road[i].y = num;
        num += 8;
    }
}

void score_change(){
    score += d_score;
    if(multi == 1 && mode){
        score2 += d_score;
    }
    if(invincible || car_1_invincible || car_2_invincible) time_cnt++;
}

int barrack_rand = 2;
int barrack_rand_2 = 3;

void barrack_move(){
    barrack_y -= barrack_dy;
    barrack_y_2 -= barrack_dy;
    if(barrack_y < 0){
        barrack_y = 710;
        if(single == 1) barrack_rand = rand() % 3 + 1;
        else if(multi == 1 || (single == 1 && mode == 3)) barrack_rand = rand() % 4 + 1;
    }
    if(mode == 2 || mode == 3){
        if(barrack_y_2 < 0){
            barrack_y_2 = 710;
            if(single == 1 && mode == 1) barrack_rand_2 = rand() % 3 + 1;
            else if(multi == 1 || (single == 1 && (mode == 2 || mode == 3))) barrack_rand_2 = rand() % 4 + 1;
        }
    }
    if(barrack_rand == 1) barrack_x = 0;
    else if(barrack_rand == 2) barrack_x = 125;
    else if(barrack_rand == 3) barrack_x = 250;
    else if(barrack_rand == 4) barrack_x = 375;
    if(barrack_rand_2 == 1) barrack_x_2 = 0;
    else if(barrack_rand_2 == 2) barrack_x_2 = 125;
    else if(barrack_rand_2 == 3) barrack_x_2 = 250;
    else if(barrack_rand_2 == 4) barrack_x_2 = 375;
}

void fire_move(){
    if(fire_power == 1){
        fire_y += fire_dy;
    }
    if(fire_y >= 710){
        fire_x = car1_x;
        fire_y = car1_y + 75;
        if(multi == 1){
            if(car_1_fire){
                fire_x = car1_x;
                fire_y = car1_y;
            }
            else if(car_2_fire){
                fire_x = car2_x;
                fire_y = car2_y;
            }
        }
        fire_cnt++;
        time_cnt++;
        if(barrack_show == 0 && barrack_show_2 == 0){
            barrack_y = 710;
            barrack_y_2 = 710 + 340;
        }
        else if(barrack_show == 0) {
            if(multi == 1 || (single == 1 && mode == 3)){
                barrack_rand = rand() % 4 + 1;
            }
            else{
                barrack_rand = rand() % 3 + 1;
            }
            barrack_y = barrack_y_2 + 340;
        }
        else if(barrack_show_2 == 0) {
            if(multi == 1 || (single == 1 && mode == 3)){
                barrack_rand_2 = rand() % 4 + 1;
            }
            else{
                barrack_rand_2 = rand() % 3 + 1;
            }
            barrack_y_2 = barrack_y + 340;
        }
        barrack_show = 1;
        barrack_show_2 = 1;
    }
    if(fire_cnt == 3){
        fire_power = 0;
        fire_cnt = 0;
        time_cnt = 0;
        // barrack_show = 1;
        // barrack_show_2 = 1;
    }
}

void hero_move_timer(){
    hero_index++;
    if(hero_index == 4){
        hero_index = 3;
        hero_fire_show = 1;
        iResumeTimer(7);
    }
}

void hero_fire_move(){
    if(hero_fire_show == 1){
        hero_fire_y -= 5;
        if(hero_fire_y <= 0){
            hero_show = 0;
            hero_fire_show = 0;
            hero_fire_y = hero_y - 5;
            iPauseTimer(7);
            hero_index = 0;
            hero_rand = rand() % 4 + 1;
            if(hero_rand == 1) hero_x = 0;
            else if(hero_rand == 2) hero_x = 125;
            else if(hero_rand == 3) hero_x = 250;
            else if(hero_rand == 4) hero_x = 375;
            hero_fire_x = hero_x + 40;
        }
    }
}

int main() {
    set_background();
    iSetTimer(50, auto_car);
    iSetTimer(50, background_move);
    iSetTimer(5000, score_change);
    iSetTimer(50, barrack_move);
    iSetTimer(20, orb);
    iSetTimer(2, fire_move);
    iSetTimer(500, hero_move_timer);
    iSetTimer(30, hero_fire_move);
    if(MusicOn){
        PlaySound(songs[song_count], NULL, SND_LOOP | SND_ASYNC);
    }
	iInitialize(height, width, "Obstacle Odyssey");
	return 0;
}