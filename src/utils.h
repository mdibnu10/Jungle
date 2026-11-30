//---------------------------------------------------------
// file:	utils.h
// author:	Qusyairie Najmi, Lee Shi Jie Darrell, Muhammad Ibnu Khalis Bin Muhammad Farid, Syahrul Rizam Bin Roslan
// email:	qusyairienajmi.b@digipen.edu, shijiedarrell.lee@digipen.edu, m.binmuhammadfarid@digipen.edu, syahrulrizam.b@digipen.edu
//
// brief:	Provides the declarations for utils.c
//		
//
// Copyright © 2026 DigiPen, All rights reserved.
//---------------------------------------------------------

#pragma once
#include "cprocessing.h"
#include "game.h"
#include <stdlib.h>

int IsAreaClicked(float area_center_x, float area_center_y, float area_width, float area_height, float click_x, float click_y);


typedef struct Animation
{
	CP_Image img;
	int   img_w, img_h;
	int   frame_count;
	float frame_time;   // seconds per frame
	int   frame;
	float timer;
	int   loop;         // 1 = loops, 0 = plays once
} Animation;

typedef enum {
	BOSS_IDLE,
	BOSS_CHASE,
	BOSS_ATTACK1,
	BOSS_ATTACK2,
	BOSS_ATTACK3,
	BOSS_ATTACK4,
	BOSS_ATTACK5,
	BOSS_DIE
} BossState;

typedef struct Boss {
	float x, y;
	float width, height;      // hitbox
	float draw_w, draw_h;     // sprite size
	float jumpStartX, jumpStartY, jumpTargetX, jumpTargetY;
	int jumpHit;
	float hold_frame;
	FacingDir facingdir;
	float speed;
	float hp, maxHp;
	int has_hit;
	int is_right;
	int beam_hit;
	BossState state;
	float spinTimer;
	float stateTimer;
	float attackCooldown;
	float attack2Cooldown;
	float attack3Cooldown;
	float attack4Cooldown;
	float attack5Cooldown;
	float beam_angle;
	float ball_x;
	float ball_y;
	float beam_x;
	float beam_y;
	float dying;
	int slash;
	int dead;
	Animation attack, attack2, attack3, attack4, attack5, beam, idle, run, die;
	CP_Image beamdir;
	CP_Image hpBar_img;
} Boss;

void Boss_Init(Boss* b);
void Boss_Update(Boss* b, float dt, float knightX);
void Boss_Draw(Boss* b);
void Boss_TakeDamage(Boss* b, float dmg);
void Boss_Free(Boss* b);

typedef enum { IDLE, RUN, ATTACK, DIE } PlayerState;

typedef struct Melee {
	float x, y, width, height, timer;
	int state;
} Melee;

typedef struct Player
{
	float x, y;
	float speed;
	float width;
	float height;
	int is_right;
	int dead;
	int iFrame;
	float iFrameTimer;
	PlayerState state;
	Animation idle, run, attack, die;
} Player;

typedef struct {
	float x;
	float y;
	float width;
	float height;
	int counter;
	int chase;
	int is_right;
	int dead;
	float deathTimer;
	float shootTimer;
	PlayerState state;
	Animation idle, run, attack, die;
} Enemy;

void Anim_Init(Animation* a, const char* path, int fw, int fh, float frame_time, int loop);
void Anim_Reset(Animation* a);
int  Anim_Update(Animation* a, float dt);
void Anim_Draw(const Animation* a, float x, float y, float w, float h);
void Anim_Free(Animation* anim);
int BeamHitsKnight(const Boss* b, float kx, float ky, float kw, float kh);
void change_dir(Boss* b, float angle);
//=======
float findQ(float value, float min, float max);

//>>>>>>> main

//---------------------------------------------------------
//Darrel

//int IsSquareCircleColliding(float square_center_x, float square_center_y, float square_width, float square_height, float circle_center_x, float circle_center_y, float circle_radius);
int IsSquareColliding(float sq1x, float sq1y, float sq1w, float sq1h, float sq2x, float sq2y, float sq2w, float sq2h, float* overlapX, float* overlapY);
int IsSquareColliding2(float sq1x, float sq1y, float sq1w, float sq1h, float sq2x, float sq2y, float sq2w, float sq2h);

float euclidean_distance(float x1, float y1, float x2, float y2);
unsigned int random_range(unsigned int min, unsigned int max);

void SpawnBoost(BoostType* type, float* x, float* y, int* collected, float* timer, int windowW, int windowH);