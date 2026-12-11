/*************************************************************************

   This file is part of 'Mercenaries of Astonia v2'
   Copyright (c) 1997-2001 Daniel Brockhaus (joker@astonia.com)
   All rights reserved.

 **************************************************************************/

// -- server --
void discord_who(void);
void discord_shout_in(void);
void discord_ranked(char *text);
void xlog(char *format, ...) __attribute__ ((format(printf, 1, 2)));
void seclog(char *format, ...) __attribute__ ((format(printf, 1, 2)));
void chlog(int cn, char *format, ...) __attribute__ ((format(printf, 2, 3)));
void plog(int nr, char *format, ...) __attribute__ ((format(printf, 2, 3)));
void prof_tick(void);
unsigned long long prof_start(void);
void prof_stop(int task, unsigned long long cycle);
int csend(int nr, unsigned char *buf, int len);
void pkt_list(void);

// rdtsc
unsigned long long rdtsc(void);

// -- global --
void global_tick(void);

// -- populate --
void populate(void);
void pop_remove(void);
void init_lights(void);
int pop_create_bonus(int cn);
int pop_create_bonus_belt(int cn);
int pop_create_char(int n, int drop);
void pop_wipe(void);
void pop_reset_all(void);
void xload(void);
int pop_create_godly_weapon(int cn, int temp, int godroll);
int pop_create_item(int temp, int cn);
void pop_update(void);
void pop_skill(void);
void reset_changed_items(void);
void pop_save_all_chars(void);
void pop_save_char(int nr);
void pop_load_all_chars(void);
void pop_copy_to_new_items(void);
//void pop_copy_to_new_chars(void);
void reset_char(int n);
void reset_item(int n);

// -- tick --
void tick(void);
void player_exit(int nr);
void ch_update_skill_terminology(int cn, int n);
void plr_update_all_skill_terminology(int nr);
void plr_update_treenode_terminology(int nr, int tn, int n);
void plr_update_tree_terminology(int nr, int val);
int ch_get_skill_attrib(int cn, int n, int m);
void plr_logout(int cn, int nr, int reason);
void cl_list(void);
void char_remove_net(int cn, int co);
void char_remove_same_nets(int cn, int co);

// -- disk --
void update(void);
void flush(void);
int load(void);
void unload(void);
void flush_char(int cn);

// -- plr --
void plr_map_set(int cn);
void plr_map_remove(int cn);
void plr_reset_status(int cn);

void player_exit(int nr);
void xsend(int nr, unsigned char *buf, int len);
void plr_act(int nr);
void driver(int cn);
void driver_msg(int cn, int type, int dat1, int dat2, int dat3, int dat4);
int ch_base_status(int n);

// -- tick --
void char_play_sound(int cn, int nr, int vol, int pan);
void init_group(void);
int group_active(int cn);
void plr_update_all_meta_stat_values(int nr);

// ---- act ----
int plr_check_target(int m);
void act_move_up(int cn);
void act_move_down(int cn);
void act_move_left(int cn);
void act_move_right(int cn);
void act_move_leftup(int cn);
void act_move_leftdown(int cn);
void act_move_rightup(int cn);
void act_move_rightdown(int cn);
void act_turn_up(int cn);
void act_turn_down(int cn);
void act_turn_left(int cn);
void act_turn_right(int cn);
void act_turn_leftup(int cn);
void act_turn_leftdown(int cn);
void act_turn_rightup(int cn);
void act_turn_rightdown(int cn);
void act_turn(int cn, int dir);
void act_attack(int cn);                // attack character in front of the character
void act_pickup(int cn);                // get the object in front of the character
void act_drop(int cn);          // drops the current object in front of the character
void act_use(int cn);
void act_give(int cn);
void act_bow(int cn);
void act_wave(int cn);
void act_skill(int cn);

int char_wears_item(int cn, int tmp);

// --- god ---
void god_init_freelist(void);
int god_copy_buff(int in);
int god_create_buff(int temp);
int god_create_item(int temp);
char *god_get_mkp(void);
int god_create_char(int temp, int withitems);
int god_drop_item(int nr, int x, int y);
int god_drop_item_fuzzy(int nr, int x, int y);
int god_drop_item_destroy_target(int nr, int x, int y);
int god_stack_items(int in, int in2);
int god_give_char(int in, int cn);
int god_take_from_char(int in, int cn);
int god_drop_char(int cn, int x, int y);
int god_drop_char_fuzzy(int nr, int x, int y);
int god_drop_char_fuzzy_large(int nr, int x, int y, int xs, int ys);
int god_transfer_char(int cn, int x, int y);
void god_goto(int cn, int co, char *cx, char *cy);
void god_info(int cn, int co);
void god_who(int cn);
void god_top(int cn);
void god_add_item_kills(int cn, int v);
void god_create(int cn, int x, int gen_a, int gen_b, int gen_c);
void god_summon(int cn, char *spec1, char *spec2, char *spec3);
int god_thrall(int cn, char *spec1, char *spec2, int offset);
void god_army(int cn, int nmbr, char *spec1, char *spec2);
void god_mirror(int cn, char *spec1, char *spec2); //ML 7.11. ff
int god_remove_item(int cn, int nr);
void god_temple(int cn);
void god_tavern(int cn);
void god_build(int cn, int x);
void god_set_flag(int cn, int co, unsigned long long flag);
void god_erase(int cn, int co, int insist);
int god_cmp_item2tmp(int in, int tmp);
int god_getitemtmp(int in);
void god_drdata(int cn, int co, int n, int val);
void god_destroy_items(int cn);
void god_reset_all_depths(int cn);
void god_set_depth(int cn, int co, int v, int gflag);
void god_set_season_challenge(int cn, int co, int v);
void god_set_season(int cn, int co, int v);
void god_give_points(int cn, int co, int v);
void god_raise_char(int cn, int co, int v, int bsp);
void god_lower_char(int cn, int co, int v);
void god_donate_item(int in, int place);
void god_gold_char(int cn, int co, int v, char *silver);
void god_skill(int cn, int co, int n, int val);
int god_save(int cn, int co);
void god_luck(int cn, int co, int luck);
void user_who(int cn);
void god_set_purple(int cn, int co);
void god_iinfo(int cn, int in);
void god_tinfo(int cn, int temp);
void god_slap(int cn, int co);
void god_reset_description(int cn, int co);
void god_set_name(int cn, int co, char *name);
void god_kick(int cn, int co);
void god_usurp(int cn, int co);
void god_grolm(int cn);
void god_gargoyle(int cn);
void god_grolm_info(int cn);
void god_grolm_start(int cn);
void god_racechange(int co, int temp, int keepstuff);
void god_minor_racechange(int cn, int t);
char *int2str(int val);
void god_force(int cn, char *whom, char *text);
void do_enemy(int cn, char *npc, char *victim);
void god_exit_usurp(int cn);
void god_spritechange(int cn, int co, int sprite);
int god_is_banned(int addr);
void god_add_ban(int cn, int co);
void god_del_ban(int cn, int nr);
void god_list_ban(int cn);
int god_change_pass(int cn, int co, char *pass);
void god_implist(int cn);
void god_mail_pass(int cn, int co);
void god_set_gflag(int cn, int flag);
void god_init_badnames(void);
int god_is_badname(char *name);
int god_read_banlist(void);
void god_shutup(int cn, int co);
void god_cleanslots(int cn);
void god_reset_greeters(int cn);
void god_reset_player(int cn, int co);
void god_reset_players(int cn, int r);
void god_reset_npcs(int cn);
void god_reset_ticker(int cn);
void god_reset_items(int cn);

// ---- do ----
void do_log(int cn, int font, char *text);
int do_surround_check(int cn, int co, int gethit);
int do_crit(int cn, int co, int dam, int msg);
void do_attack(int cn, int co, int surround);
int do_char_can_see(int cn, int co, int flag);
int do_char_can_see_item(int cn, int in);
int do_check_rings(int cn, int temp);
int do_get_iflag(int cn, int v);
int do_get_ieffect(int cn, int v);
void do_update_char(int cn);
void do_regenerate(int cn);
int do_immol_leech_dam(int cn, int dam);
int do_lookup_char_self(char *name, int cn);
void do_admin_log(int source, char *format, ...);
void do_imp_log(int font, char *format, ...);
void do_announce(int source, int author, char *format, ...);
int do_showbuffs(int cn, int co);
int do_raise_attrib(int cn, int nr);
int do_raise_skill(int cn, int nr);
int do_raise_hp(int cn);
//int do_raise_end(int cn);
int do_raise_mana(int cn);
int do_lower_hp(int cn);
int do_lower_mana(int cn);

int attrib_needed(int v, int diff);
int hp_needed(int v, int diff);
//int end_needed(int v, int diff);
int mana_needed(int v, int diff);
int skill_needed(int v, int diff);
//
int get_attrib_score(int cn, int n);
int get_skill_score(int cn, int n, int sppow);
int get_tarot(int cn, int in);
int get_book(int cn, int in);
int get_gear(int cn, int in);
int get_enchantment(int cn, int in);
int has_item(int cn, int temp);
char *itemvowel(int in, int flag);
void do_add_light(int x, int y, int stren);
int do_store_item(int cn);
int do_check_fool(int cn, int in);
void do_swap_send_info(int cn, int in, int in2);
int do_swap_item(int cn, int n);
void do_look_char(int cn, int co, int godflag, int autoflag, int lootflag);
void do_look_item(int cn, int in);
int do_char_calc_light(int cn, int light);
void do_char_log(int cn, int font, char *format, ...) __attribute__ ((format(printf, 3, 4)));
void do_char_motd(int cn, int font, char *format, ...) __attribute__ ((format(printf, 3, 4)));
void do_say(int cn, char *text);
int do_char_score(int cn);
void do_area_log(int cn, int co, int x, int y, int font, char *format, ...) __attribute__ ((format(printf, 6, 7)));
int do_char_can_flee(int cn);
void remove_enemy(int cn);
void do_char_killed(int cn, int co, int pentsolve);
void do_give(int cn, int co);
void do_area_sound(int cn, int co, int x, int y, int nr);
void do_notify_char(int cn, int type, int dat1, int dat2, int dat3, int dat4);
void do_area_notify(int cn, int co, int xs, int ys, int type, int dat1, int dat2, int dat3, int dat4);
void do_npc_shout(int cn, int type, int dat1, int dat2, int dat3, int dat4);
void do_shop_char(int cn, int co, int nr);
int smith_cost(int in, int flag);
int is_valid_smith_item(int in);
void do_blacksmith(int cn, int co, int nr);
void do_waypoint(int cn, int n);
void print_tree_desc(int cn, char *text1, char *text2);
void do_treeupdate(int cn, int n);
void do_give_exp(int cn, int p, int gflag, int rank, int money);
int try_lucksave(int cn);
void do_lucksave(int cn, char *deathtype);
int do_recovery(int cn, int type, int v);
int do_hurt(int cn, int co, int dam, int type);
void do_staff_log(int font, char *format, ...) __attribute__ ((format(printf, 2, 3)));
int do_remove_unique(int cn);
void do_unique_info(int cn);
void do_look_depot(int cn, int co);
void do_depot_char(int cn, int co, int nr);
void do_sort(int cn, char *arg);
int may_attack_msg(int cn, int co, int msg);
int do_maygive(int cn, int co, int in);
int do_item_value(int in);
void do_check_new_level(int cn, int announce);
int invis_level(int cn);
int dbatoi(char *text);
int dbatoi_self(int cn, char *text);
void do_seen(int cn, char *cco);
void do_spellignore(int cn);
int isgroup(int cn, int co);
int isnearby(int cn, int co);
void do_remove_all_group(int cn);
void do_afk(int cn, char *msg);
void do_ransack_corpse(int cn, int co, char *msg);
void remember_pvp(int cn, int co);
void really_update_char(int cn);
void do_trash(int cn);
void do_swap_gear(int cn);
void do_force_recall(int cn);
void do_give_bspoints(int cn, int p, int gflag);

//-- use --
void use_activate(int cn, int in, int flag, int carried);
void use_driver(int cn, int in, int worn);
void quick_teleport(int cn, int x, int y);
int respawn_check(int v);
int try_boost(int v);
void really_spawn_minion(int cn, int cc);
int place_minion(int cn, int in, int m, int flag);
void boost_char(int cn, int type);
void item_tick(void);
void map_tick(void);
void use_consume_item(int cn, int in, int v);
void use_stack_items(int cn, int in, int in2);
void destroy_laby_items(int cn);
void item_damage_armor(int cn, int dam);
void item_damage_weapon(int cn, int dam);
void item_damage_citem(int cn, int dam);
void item_damage_worn(int cn, int n, int dam);
void item_damage_alt_worn(int cn, int n, int dam);
void item_damage_held(int cn, int n, int dam);
int item_age(int in);
void step_driver_remove(int cn, int in);
int sub_door_driver(int cn, int in);
void finish_laby_teleport(int cn, int nr, int exp_pts);
void debuff_vantablack(int cn);
void debuff_dwlight(int cn);
void show_pent_count(int cn);
int explorer_point(int cn, int in, int msg);
int get_rebirth_bits(int cn);
int get_seyan_bits(int cn);
int use_seyan_shrine(int cn, int in, int flag);
int spawner_driver(int dr);
int use_spawn_dw_mobs(int cn, int in);

//-- effect --
int can_drop(int m);
void effect_tick(void);
int fx_add_effect(int type, int duration, int d1, int d2, int d3);

// -- look --
void look_identify(int cn, int in);
void look_contract(int cn, int in, int desc);
void look_driver(int cn, int in, int showname);

//-- build --
void build_drop(int x, int y, int in);
void build_remove(int x, int y);
int build_copy(int fx, int fy, int tx, int ty);
int build_copy_rect(int fx, int fy, int tx, int ty, int w, int h);
void build_clean_lights(int fx, int fy, int tx, int ty);
int build_item(int nr, int x, int y);
void pop_tick(void);
void add_monster_flags(int cc, int cn, int flags[NUM_MAP_POS+NUM_MAP_NEG], int mission, int tier);
int build_new_map(int cn, int cc, int rank, int flags[NUM_MAP_POS+NUM_MAP_NEG], int mission, int tier, int inc);
void build_dw_square(int cn, int x, int y);
void check_build_dw(int cn);
int update_house(int cn, int type, int v);
int build_new_house(int cn, int layout);

//-- helper --
void reset_go(int x, int y);
void remove_lights(int x, int y);
void add_lights(int x, int y);
int can_go(int x, int y, int tx, int ty);
int can_see(int cn, int x, int y, int tx, int ty, int maxdist);
int check_dlight(int x, int y);
void compute_dlight(int x, int y);
int char_id(int cn);
void char_item_expire(int cn);
extern char *class_name[];
extern char *rank_name[];
extern char *who_rank_name[];
int rankdiff(int cn, int co);
int absrankdiff(int cn, int co);
int in_attackrange(int cn, int co);
int in_grouprange(int cn, int co);
int points2rank(int v);
int getitemrank(int in, int v);
int getrank(int cn);
int rank2points(int v);
int points_tolevel(int curr_exp);
int scale_exps(int cn, int co, int exps);
int scale_exps2(int cn, int co_rank, int exps);
int get_casino_ring(void);
int change_casino_shop_item(int in);
int get_nullandvoid(int n);
int change_bs_shop_item(int cn, int in);
int change_xp_shop_item(int cn, int nr);
int st_learned_skill(int st_val, int v);
int st_skill_pts_have(int st_val);
int st_skill_pts_all(int st_val);
int st_skillnum(int cn, int v, int n);
int st_skillcount(int cn, int v);
int get_best_worn(int cn, int v);
int get_special_item(int cn, int in, int gen_a, int gen_b, int gen_c);
int get_special_spr(int in, int spr);
void remove_item_age(int in);
int create_special_item(int temp, int gen_a, int gen_b, int gen_c);
int killed_class(int cn, int val);
char *get_class_name(int nr);
char *get_challenge_name(int nr);
void check_challenge(int cn, int val);
void titlecase_str(char *str);
int prefix(char *name, char *abbr);
char *ago_string(int dt);
int use_labtransfer(int cn, int nr, int exp_pts);
void use_labtransfer2(int cn, int co);
void player_analyser(int cn, char *text);
void show_time(int cn);
void effectlist(int cn);
void init_badwords(void);
int is_badword(char *sentence);
int cap(int cn, int nr);
int make_new_soulstone(int cn, int rank, int sk1, int sk2, int sk3);
void give_new_soulstone(int cn, int rank);
int make_new_catalyst(int cn, int n, int v);
int make_new_focus(int cn);
void create_new_soulstone_equipment(int cn, int in, int rank, int sk1, int sk2, int sk3);
int make_lskill(int cn, int v);
int make_gskill(int cn, int v);
void make_talisfrag(int cn, int n);
void create_random_talisman_equipment(int cn, int in2);
int set_enchantment(int cn, int v);
int use_talisman(int cn, int in, int in2);
int use_corruptor(int cn, int in);
int use_soulstone(int cn, int in, int in2);
int use_soulfocus(int cn, int in);
int use_soulcatalyst(int cn, int in);
void set_random_text(int cn);
int load_mod(void);
void set_cap(int cn, int nr);
int start_contract(int cn, int in);
int get_tier_font(int tier);
int contract_has_flag(int in, int m);
void show_map_flags(int cn, int flags[NUM_MAP_POS+NUM_MAP_NEG], int tier, int mission);
void clear_map_buffs(int cn, int flag);
void add_map_progress(int loc);
void add_map_goal(int loc, int v);
int generate_map_enemy(int cn, int temp, int kin, int xx, int yy, int base, int affix, int tarot);
void do_copy_item_specs(int in, int in2, int destroy);
int do_create_mirror_image(int cn, int xx, int yy);

//-- skill_driver --
void try_hit_debuff(int cn, int co, int v);
int get_aoe_radius(int cn, int intemp, int prox_power);
int spellcost(int cn, int cost, int in, int usemana);
int make_new_buff(int cn, int intemp, int sptemp, int power, int dur, int ext);
int has_buff(int cn, int bu_temp);
void remove_buff(int cn, int bu_temp);
int spell_metabolism(int power, int metabolism);
int spell_immunity(int cn, int co, int power);
int skill_immunity(int co, int power);
int other_immunity(int power, int immun);
int spell_race_mod(int power, int cn);
int friend_is_enemy(int cn, int cc);
void skill_driver(int cn, int nr);
void char_info(int cn, int co);
void item_info(int cn, int in, int look);
int spell_from_item(int cn, int in2);
int has_spell(int cn, int temp);
int has_spell_from_item(int cn, int temp);
int spell_multiplier(int power, int cn);
int skill_multiplier(int power, int cn);
int add_spell(int cn, int new_in);
int item_has_player_mods(int in);
void item_copy_player_mods(struct item *in, struct item *in2);
void remove_shadow(int cn);
void remove_spells(int cn);
void remove_all_spells(int cn, int flag);
void remove_all_debuffs(int cn);
int is_facing(int cn, int co);
int is_back(int cn, int co);
int is_next_to(int cn, int co);
int is_near(int cn, int co, int v);
int common_mult(int cn, int co, int power);
int aoe_driver(int cn, int cz, int co_orig, int intemp, int power, int prox_power, int count, int hit, int avgdmg);
int spell_light(int cn, int co, int power);
int spell_protect(int cn, int co, int power, int fromscroll);
int spell_enhance(int cn, int co, int power, int fromscroll);
int spell_bless(int cn, int co, int power, int fromscroll);
int spell_mshield(int cn, int co, int power, int fromscroll);
int spell_haste(int cn, int co, int power, int fromscroll);
int spell_identify(int cn, int co, int in);
int spell_heal(int cn, int co, int power);
int spell_warcry(int cn, int co, int power, int flag);
int zephyr_check(int cn, int co, int cz, int tarot);
int spell_zephyr(int cn, int co, int power, int flag);
int skill_plague(int cn, int co, int power);
int chance_compare(int co, int offense, int defense, int usemana);
int face_target(int cn, int co);
int get_target_resistance(int cn, int co);
int get_target_immunity(int cn, int co);
int get_target_metabolism(int co);
int spell_curse(int cn, int co, int power, int flag);
int spell_slow(int cn, int co, int power, int flag);
int spell_poison(int cn, int co, int power, int flag);
int spell_scorch(int cn, int co, int power, int flag);
int spell_weaken(int cn, int co, int power, int flag);
int spell_blind(int cn, int co, int power, int flag);
int spell_cleave(int cn, int co, int power, int co_orig, int flag);
int spell_blast(int cn, int co, int power, int co_orig, int aoe);
int spell_obliterate(int cn, int co, int power, int aoe);
int skill_obliterate(int cn, int co, int power);

int spell_shock(int cn, int co, int power);
int spell_charge(int cn, int co, int power);
int skill_lookup(char *skill);
int skill_rally(int cn, int power);
void skill_leap(int cn, int flag);
void skill_shift(int cn, int force);
int chance_base(int cn, int co, int skill, int power, int d20, int usemana, int msg);
int player_or_ghost(int cn, int co);

// -- driver --
int npc_moveto(int cn, int x, int y);
int is_inline(int cn, int ln);
int is_incolosseum(int cn, int ln);
int is_atpandium(int cn);
void spawn_pandium_rewards(int cn, int fl, int x, int y);
void make_explode(int x, int y, int dmg);
int npc_spell_routine_buffs(int cn, int wake);
int npc_spell_routine_debuffs(int cn, int co);
int npc_driver_high(int cn);
void npc_driver_low(int cn);
int npc_msg(int cn, int type, int dat1, int dat2, int dat3, int dat4);
void update_shop(int cn);
int step_driver(int cn, int in);
int count_uniques(int cn);
int npc_add_enemy(int cn, int co, int allways);
int npc_is_enemy(int cn, int co);
int npc_list_enemies(int npc, int cn);
int npc_remove_enemy(int npc, int enemy);
void npc_remove_all_enemies(int npc);
void die_companion(int cn);
int is_unique_able(int in);
int is_osiris_weap(int temp);
void npc_wedge_doors(int cn, int flag);
void npc_archeologist_low(int cn);

// --- talk ---
void npc_hear(int cn, int co, char *text);
void strlower(char *str);
//int stronghold_points(int cn);
void answer_transfer(int cn, int co, int msg);

// --- area ---
char *get_area(int cn, int verbose);
char *get_area_m(int x, int y, int verbose);
char *get_area_truncated(int cn);

// --- path.c ---
int init_node(void);

// --- ccp ---
void ccp_driver(int cn);
void ccp_msg(int cn, int type, int dat1, int dat2, int dat3, int dat4);
void ccp_shout(int cn, int co, char *text);
void ccp_tell(int cn, int co, char *text);
