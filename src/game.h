//---------------------------------------------------------
// file:	game.h
// author:	Qusyairie Najmi, Lee Shi Jie Darrell, Muhammad Ibnu Khalis Bin Muhammad Farid, Syahrul Rizam Bin Roslan
// email:	qusyairienajmi.b@digipen.edu, shijiedarrell.lee@digipen.edu, m.binmuhammadfarid@digipen.edu, syahrulrizam.b@digipen.edu
//
// brief:	Provides the declarations for game.c
//		
//
// Copyright © 2026 DigiPen, All rights reserved.
//---------------------------------------------------------
#pragma once
#include "cprocessing.h"

#define LEVELS 4
#define MAPS_PER_LEVEL 3
#define MAX_OBSTACLE 15
#define MAX_DUMMY 5
#define MAX_BULLETS 5
#define MAX_BULLET_DISTANCE 280.0f
#define F_AIRFRAME 4
#define S_AIRFRAME 5
#define PI 3.14159265f

void Game_Init(void);

void Game_Update(void);

void Game_Exit(void);

typedef struct MapData
{
	const char* image_path;
	const char* obstacle_path;
	const char** char_moves;
	float* arr_x;
	float* arr_y;
	float* arr_w;
	float* arr_h;
	int size;
	float char_width;
	float char_height;
	int frame_width;
	int frame_height;
} MapData;

typedef struct {
	float x;
	float y;
	int state; // 0 inactive, 1 active
	float size;
	float angle;
	float speed_x;
	float speed_y;
	float start_x;
	float start_y;
} Bullet;

typedef struct {
	float x;
	float y;
	float width;
	float height;
	float state;
} Obstacle;
//---------------------------------------------------------

typedef struct {
	CP_Color color;
	int stacks;
	const char* name;
	const char* description;
} Effect;

typedef enum
{
	SPEED_BOOST,
	MORE_MAXHP,
	DAMAGE_BOOST,
	BOOST_COUNT
} BoostType;

typedef enum
{
	UP = 1,
	DOWN = 4,
	LEFT = 6,
	RIGHT = 7,
	FIRST_QUARTER = 2,
	SEC_QUARTER = 0,
	THIRD_QUARTER = 5,
	FOUR_QUARTER = 3
} FacingDir;

typedef struct {
	float y;          // vertical position of the box
	float width;
	float height;
	float timeLeft;   // seconds remaining
	char text[8];    // the "01:00" string
} Timer;

typedef struct {
	float y;          // vertical position of the box
	float width;
	float height;
	int total;
	int amount;
	char text[10];    // the "0 / 10" string
} KillCount;
//---------------------------------------------------------

extern int random_map[LEVELS];
extern int current_level;
extern MapData maps[LEVELS][MAPS_PER_LEVEL];
extern int GAMEWIN;