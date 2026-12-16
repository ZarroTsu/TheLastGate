/*************************************************************************

   This file is part of 'Mercenaries of Astonia v2'
   Copyright (c) 1997-2001 Daniel Brockhaus (joker@astonia.com)
   All rights reserved.

 **************************************************************************/

#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

#include "server.h"

char *at_name[5] = {
	"Braveness",
	"Willpower",
	"Intuition",
	"Agility",
	"Strength"
};

char *at_short[5] = {
	"BRV",
	"WIL",
	"INT",
	"AGL",
	"STR"
};

struct s_splog splog[72] = {
	{
		0
	},{
		SK_EXHAUST, 	"Exhaust",		"exhaust",		"exhausting"
	},{ 
		SK_BLEED, 		"Bleed",		"bleed",		"bleeding"
	},{ 
		SK_WEAKEN2, 	"Crushed",		"crushed",	"crushing",
		"Your armor feels heavy.",
		" was crushed.",
		" crushed your defenses."
	},{ 
		SK_SCORCH, 		"Scorch",		"scorch",		"scorching",
		"You have been scorched.",
		" was scorched.",
		" scorched you."
	},{ 
		SK_FOCUS, 		"Focus",		"focus",		"focusing",
		"Your focus sharpened.",
		" had their focus improved.",
		" cast focus on you."
	},{ 
		SK_STYMIE, 		"Stymie",		"stymie",		"styming",
		"You feel your focus slip away.",
		" had their focus reduced.",
		" cast stymie on you."
	},{
		SK_ZEPHYR,		"Zephyr",		"zephyr",		"zephyring",
		"Zephyr active!",
		"'s Zephyr activated.",
		" cast zephyr on you."
	},{
		SK_ZEPHYR2,		"Zephyr",		"zephyr",		"zephyring"
	},{
		SK_POME,		"Pome",			"pome",			"poming"
	},{
		SK_DOUSE,		"Douse",		"douse",		"dousing",
		"You have been doused.",
		" was doused.",
		" cast douse on you."
	},{ 
		SK_MSHIELD,		"Magic Shield",	"magic shield",	"magic shielding",
		"Magic Shield active!",
		"'s Magic Shield activated.",
		" cast magic shield on you."
	},{
		SK_MSHELL, 		"Magic Shell",	"magic shell",	"magic shelling",
		"Magic Shell active!",
		"'s Magic Shell activated.",
		" cast magic shell on you."
	},{
		SK_REPAIR, 		"Repair",		"repair",		"repairing"
	},{ 
		SK_PLAGUE,		"Plague",		"plague",		"plaguing"
	},{ 
		SK_LETHARGY, 	"Lethargy",		"lethargy",		"letharging",
		"You enter a lethargic state.",
		" becomes lethargic.", ""
	},{
		SK_GUARD,		"Guard",		"guard",		"guarding",
		"You raise your guard.",
		" rose their guard.",
		" cast guard on you."
	},{
		SK_PROTECT,		"Protect",		"protect",		"protecting",
		"You feel protected.",
		" is now protected.",
		" cast protect on you."
	},{ 
		SK_ENHANCE,		"Enhance",		"enhance",		"enhancing",
		"Your weapon feels stronger.",
		"'s weapon is now stronger.",
		" cast enhance weapon on you."
	},{ 
		SK_SLOW, 		"Slow",			"slow",			"slowing",
		"You have been slowed.",
		" was slowed.",
		" cast slow on you.",
		"You slow nearby foes.",
		"You feel a chilling power emanate from somewhere.",
		" tried to include you in a mass-slow but failed."
	},{ 
		SK_CURSE,		"Curse",		"curse",		"cursing",
		"You have been cursed.",
		" was cursed.",
		" cast curse on you.",
		"You curse nearby foes.",
		"You feel a wicked power emanate from somewhere.",
		" tried to include you in a mass-curse but failed."
	},{ 
		SK_BLESS, 		"Bless",		"bless",		"blessing",
		"You have been blessed.",
		" was blessed.",
		" cast bless on you."
	},{ 
		SK_PACT, 		"Pact",			"pact",			"pacting",
		"You enter a pact of power.",
		" starts a pact.", ""
	},{
		SK_STARLIGHT,	"Starlight",	"starlight",	"starlighting",
		"You feel wisened.",
		" was granted starlight.",
		" cast starlight on you."
	},{
		SK_BLAST, 		"Blast",		"blast",		"blasting",
		"","","",
		"You unleash a destructive shockwave.",
		"You feel a tingling shockwave from somewhere.",
		" tried to include you in a mass-blast but failed."
	},{ 
		SK_DISPEL, 		"Immunize",		"dispel",		"immunizing",
		"You became immunized from debuffs!",
		" was immunized.",
		" cast dispel on you."
	},{ 
		SK_HEAL, 		"Healing Sickness",	"heal",		"healing",
		"You have been healed.",
		" was healed.",
		" cast heal on you."
	},{
		SK_GHOST
	},{
		SK_REGEN, 		"Regen",		"regen",		"regenerating",
		"You begin regenerating hitpoints!",
		" starts regenerating.",
		" cast regen on you."
	},{
		SK_VENOM,		"Venom",		"venom",		"envenoming",
		"You have been envenomed!",
		" was envenomed.",
		" cast venom on you.",
		"You envenom nearby foes.",
		"You feel a putrid aura emanate from somewhere.",
		" tried to include you in a mass-venom but failed."
	},{
		SK_WARCRY3, 	"Rally",		"rally",		"rallying",
		"You feel rallied to a cause!",
		" was rallied.",
		" rallied you."
	},{
		SK_ARIA,		"Aria",			"aria",			"ariaing"
	},{
		SK_DISPEL2, 	"Inoculate",	"dispel",		"inoculating",
		"You became inoculated from buffs!",
		" was inoculated.",
		" cast dispel on you."
	},{
		SK_SOL,			"Sol",			"sol",			"soling"
	},{
		SK_PHALANX,		"Phalanx",		"phalanx",		"phalanxing",
		"You feel well defended.",
		" was granted a phalanx.",
		" cast phalanx on you."
	},{
		SK_WARCRY, 		"Fear",			"fear",			"scaring",
		"","","",
		"You cry out loud and clear."
	},{
		SK_WARCRY2, 	"Stun",			"stun",			"stunning"
	},{
		SK_BLIND,		"Blind",		"blind",		"blinding",
		"","","",
		"You kick up a cloud of dust."
	},{
		SK_AGGRAVATE, 	"Aggravate",	"aggravate",	"aggravating",
		"You feel sore.",
		" was aggravated.",
		" aggravated your wounds."
	},{
		SK_ARIA2,		"Aria",			"aria",			"ariaing"
	},{
		SK_CLEAVE,		"Cleave",		"cleave",		"cleaving"
	},{
		SK_WEAKEN, 		"Weakness",		"weaken",		"weakening",
		"Your weapon feels heavy.",
		" was weakened.",
		" weakened your offenses."
	},{ 
		SK_POISON, 		"Poison",		"poison",		"poisoning",
		"You have been poisoned!",
		" was poisoned.",
		" cast poison on you.",
		"You poison nearby foes.",
		"You feel a toxic aura emanate from somewhere.",
		" tried to include you in a mass-poison but failed."
	},{
		SK_PULSE,		"Pulse",		"pulse",		"pulsing",
		"You begin pulsing with energy!",
		" began pulsing with energy.",
		" cast pulse on you."
	},{
		SK_IMMOLATE,	"Immolate",		"immolate",		"immolating"
	},{
		SK_IMMOLATE2,	"Immolate",		"immolate",		"immolating"	
	},{
		SK_SHADOW, 		"Shadow Copy",	"shadow copy",	"shadow copying"
	},{ 
		SK_HASTE, 		"Haste",		"haste",		"hasting",
		"You suddenly feel faster!",
		" has been hasted.",
		" cast haste on you."
	},{
		SK_TAUNT,		"Taunt",		"taunt",		"taunting",
		"You're thrown into a blind rage!",
		" was taunted.",
		" taunted you with insults.",
		"You taunt everyone nearby.",
		"You hear someone yell broad insults.",
		" tried to include you in a mass-taunt but failed."
	},{
		SK_LEAP,		"Leap",			"leap",			"leaping"
	},{
		SK_LIGHT, 		"Light",		"light",		"lighting",
		"You start to emit light.",
		" starts to emit light.",
		" cast light on you."
	},{
		SK_RECALL, 		"Recall",		"recall",		"recalling"
	},{
		SK_IDENT, 		"Identify",		"identify",		"identifying"
	},{
		SK_FEROC, 		"",		"",		""
	},{
		SK_SHIFT, 		"Shift Exhaust",		"shift",		"shifting"
	},{
		SK_RAGE, 		"Rage",			"rage",			"raging",
	},{
		SK_FROSTB, 		"Frostburn",	"frostburn",	"frostburning"
	},{
		SK_SHOCK, 		"Shock",		"shock",		"shocked"
	},{
		SK_CHARGE, 		"Charge",		"charge",		"charged"
	},{
		SK_SLOW3, 		"Greater Slow"
	},{
		SK_DIVINITY, 	"Divinity"
	},{
		SK_OPPRESSION, 	"Oppression"
	},{
		SK_OPPRESSED, 	"Oppression"
	},{
		SK_OPPRESSED2, 	"Oppression"
	},{
		SK_PULSE2, 		"Pulse"
	},{
		SK_MJOLNIR, 	"Lightning"
	},{
		SK_OBLITERATE, 	"Obliterate",	"obliterate",	"obliterating",
		"You have been obliterated.",
		" was obliterated.",
		" cast obliterate on you.",
		"You obliterate nearby foes.",
		"You feel a terrible shockwave emanate from somewhere.",
		" tried to include you in an obliterate but failed."
	},{
		SK_SLAM, 		"Slam",			"slam",			"slammed",
		"You have been slammed.",
		" was slammed.",
		" cast slam on you.",
		"You slam nearby foes.",
		"You feel a tremble from somewhere.",
		" tried to slam you but failed."
	},{
		SK_FATIGUE, 	"Fatigue",		"fatigue",		"fatiguing",
	},{
		SK_FURY, 		"Fury",			"fury",			"fury",
	},{
		SK_FROSTBITE,	"Frostbite",	"frostbite",	"frostbitten",
	}
};

void damage_mshell(int co, int dam);
int chance_base(int cn, int co, int skill, int power, int d20, int usemana, int msg);
int chance(int cn, int d20);
int add_exhaust(int cn, int len);
void skill_slow(int cn, int flag);
int spell_plague(int cn, int co, int flag);
int spell_shock(int cn, int co, int power);
int spell_taunt(int cn, int co, int power, int flag);

// Newer glove driver
// Check for and escalate a given debuff template
int on_hit_debuff(int cn, int co, int v, int origtmp)
{
	int n, in=0, tmp=0, spr=0, dur = SP_DUR_GLOVES, power=0;
	int nmz = 0, debuff=1, newbuff=0;
	
	if (!origtmp)           return 0;
	if (!IS_LIVINGCHAR(co)) return 0;
	
	switch (origtmp)
	{
		case SK_POISON:
			if (do_get_iflag(cn, SF_TOWER_R)) { tmp = SK_VENOM;   spr = BUF_SPR_VENOM;  }
			else                              
			{ 
				tmp = SK_POISON;  spr = BUF_SPR_POISON; 
				n = TC_SK(cn,113)*15; // (Corr) Torment
				if (do_get_iflag(cn, SF_BOOK_VENO)) n += 25;  // [Book] Venom Compendium
				dur = dur * 100 / (100 + n);
			}
			break;
		case SK_BLIND:
			if (do_get_iflag(cn, SF_CHARIOT)) { tmp = SK_DOUSE;   spr = BUF_SPR_DOUSE; }
			else                              { tmp = SK_BLIND;   spr = BUF_SPR_BLIND; }
			nmz = 1;
			break;
		case SK_SLOW:
			if (do_get_iflag(cn, SF_EMPEROR)) { tmp = SK_STYMIE;  spr = BUF_SPR_STYMIE; }
			else                              { tmp = SK_SLOW;    spr = BUF_SPR_SLOW;   }
			break;
		case SK_CURSE:
			if (do_get_iflag(cn, SF_TOWER))   { tmp = SK_FOCUS;   spr = BUF_SPR_FOCUS; debuff = 0; }
			else                              { tmp = SK_CURSE;   spr = BUF_SPR_CURSE; }
			break;
		case SK_WEAKEN:
			if (do_get_iflag(cn, SF_DEATH))   { tmp = SK_WEAKEN2; spr = BUF_SPR_REND2; }
			else                              { tmp = SK_WEAKEN;  spr = BUF_SPR_REND;  }
			nmz = 1;
			break;
		case SK_SCORCH:
			tmp = SK_SCORCH;    spr = BUF_SPR_SCORCH;
			break;
		case SK_AGGRAVATE:
			tmp = SK_AGGRAVATE; spr = BUF_SPR_AGGRAVATE; nmz = 1;
			break;
		case SK_FATIGUE:
			tmp = SK_FATIGUE;   spr = BUF_SPR_FATIGUE;   nmz = 1;
			break;
		case SK_FROSTB:
			tmp = SK_FROSTB;    spr = BUF_SPR_FROSTB;
			break;
		case SK_BLEED:
			tmp = SK_BLEED;     spr = BUF_SPR_BLEED;     nmz = 1;
			break;
		case SK_FURY:
			tmp = SK_FURY;      spr = BUF_SPR_FURY;      nmz = 1;
			debuff = 0;
			break;
		default: return 0;  // Invalid skill
	}
	
	if (debuff) power = 15 + getrank(cn)*3;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if (!debuff     && ((in = ch[cn].spell[n])==0 || (bu[in].used==USE_EMPTY))) continue;
		else if (debuff && ((in = ch[co].spell[n])==0 || (bu[in].used==USE_EMPTY))) continue;
		if (bu[in].temp != tmp)        continue;
		if (!bu[in].data[9])           return 0;  // Don't overwrite a normal debuff
		power = bu[in].data[9];
		break;
	}
	
	if (power >= 300)      power = 300;
	else if (power >= 250) power = power + v/3;
	else if (power >= 150) power = power + v*2/3;
	else                   power = power + v;
	
	if (!in)
	{
		if (!(in = make_new_buff(cn, tmp, spr, power, dur, 0))) return 0;
		newbuff = 1;
	}
	
	bu[in].data[9] = power;
	
	switch (tmp)
	{
		case SK_POISON:
		case SK_VENOM:
			dur = SP_DUR_POISON;
			n = TC_SK(cn,113)*15; // (Corr) Torment
			if (do_get_iflag(cn, SF_BOOK_VENO)) n += 25;  // [Book] Venom Compendium
			dur = dur * 100 / (100 + n);
			power = more(power, M_AT(cn, AT_INT) * (T_SORC_SK(cn,  7)*2 + TC_SK(cn, 55)), 20); // (Sorc) Toxins
			power = spell_multiplier(power, cn);
			if (do_get_iflag(cn, SF_EN_MOREBLEEPOIS)) power = more(power, 10, 1);
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			break;
		case SK_BLIND:
		case SK_DOUSE:
			power = more(power, M_AT(cn, AT_AGL) * (T_WARR_SK(cn,  9)*2 + TC_SK(cn, 45)), 20);  // (Warr) Antagonizer
			if (do_get_iflag(cn, SF_EN_MOREBLINCURS)) power = power*6/5;
			power = skill_multiplier(power, cn);
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			if (do_get_iflag(co, SF_EN_LESSBLIN)) power = power/2;
			break;
		case SK_SLOW:
		case SK_STYMIE:
			power = more(power, M_AT(cn, AT_WIL) * TC_SK(cn,109) +                // (Corr) Shackle
				M_SK(cn,SK_STEALTH)*(do_get_iflag(cn,SF_ARGHKNIFE)?20:0)/10, 20); // [Gear] Improved Argha's Knife
			power = spell_multiplier(power, cn);
			if (do_get_iflag(cn, SF_EN_MOREWEAKSLOW)) power = more(power, 10, 1);
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			if (do_get_iflag(co, SF_EN_LESSSLOW)) power = power/2;
			break;
		case SK_CURSE:
			power = more(power, M_AT(cn, AT_INT) * TC_SK(cn,110), 20); // (Corr) Famine
			power = spell_multiplier(power, cn);
			if (do_get_iflag(cn, SF_EN_MOREBLINCURS)) power = power*6/5;
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			if (do_get_iflag(co, SF_EN_LESSCURS)) power = power/2;
			break;
		case SK_WEAKEN:
		case SK_WEAKEN2:
			power = more(power, M_AT(cn, AT_AGL) * TC_SK(cn,111), 20); // (Corr) Burden
			if (do_get_iflag(cn, SF_EN_MOREWEAKSLOW)) power = more(power, 10, 1);
			power = skill_multiplier(power, cn);
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			if (do_get_iflag(co, SF_EN_LESSWEAK)) power = power/2;
			break;
		case SK_SCORCH:
			power = spell_multiplier(power, cn);
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			break;
		case SK_AGGRAVATE:
			power = skill_multiplier(power, cn);
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			break;
		case SK_FATIGUE:
			power = skill_multiplier(power, cn);
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			break;
		case SK_FROSTB:
			power = spell_multiplier(power, cn);
			power = spell_immunity(cn, co, power);
			power = common_mult(cn, co, power);
			break;
		case SK_BLEED:
			dur = SP_DUR_BLEED;
			if (do_get_iflag(cn, SF_EN_MOREBLEEPOIS)) power = more(power, 10, 1);                   // [Ench] More Bleed
			if (T_LYCA_SK(cn, 12))                    power = more(power, ch[cn].gethit_dam*2, 1);  // (Lyca) Serration
			if (do_get_iflag(cn, SF_BLEEDHP))         power = more(power, ch[cn].hp[4]/25, 1);      // [Ench] Improved Crimson Ripper
			power = skill_multiplier(power, cn);
			power = common_mult(cn, co, power);
			break;
		default: break;
	}
	
	if (!newbuff)
		bu[in].power = bu[in].data[1] = power;
	
	switch (tmp)
	{
		case SK_POISON:
			bu[in].data[1] = PL_POISFORM(power, dur); // Decay rate
			break;
		case SK_VENOM:
			bu[in].data[1] = PL_POISFORM(power, dur)/2;   // Decay rate
			bu[in].data[2] = PL_POISFORM(power, dur)/2*3; // Decay maximum
			bu[in].data[6] = (power/12 + 3);              // Immunity reduction
			bu[in].data[7] = (power/12 + 3)*3;            // Immunity maximum
			bu[in].skill[SK_IMMUN] = -(bu[in].data[6]);
			bu[in].stack = 1;
			break;
		case SK_BLIND:
			bu[in].skill[SK_PERCEPT] = max(-127, -(power/3 + 3));
			bu[in].to_hit            = max(-127, -(power/8 + 1));
			bu[in].to_parry          = max(-127, -(power/8 + 1));
			break;
		case SK_DOUSE:
			bu[in].skill[SK_STEALTH] = max(-127, -(power/3 + 3));
			bu[in].spell_pow         = max(-127, -(power/8 + 1));
			break;
		case SK_SLOW:
			bu[in].speed      = -(min(300, 20 + SLOWFORM(power)*2/3));
			bu[in].atk_speed  = -(min(127, 10 + SLOWFORM(power)/3));
			bu[in].cast_speed = -(min(127, 10 + SLOWFORM(power)/3));
			break;
		case SK_STYMIE:
			bu[in].cool_bonus = max(-127, -(power/4 + 1));
			break;
		case SK_CURSE:
			for (n=0; n<5; n++) bu[in].attrib[n] = -(3 + (power - (4 - n)) / 5);
			break;
		case SK_FOCUS:
			bu[in].cool_bonus = min(127, power/4 + 1);
			break;
		case SK_WEAKEN:
			bu[in].weapon  = max(-127, -(power / 4 + 4));
			break;
		case SK_WEAKEN2:
			bu[in].armor  = max(-127, -(power / 4 + 4));
			break;
		case SK_SCORCH:
		case SK_AGGRAVATE:
			bu[in].dmg_reduction = -min(20*2, power/5);
			break;
		case SK_FATIGUE:
			bu[in].dmg_bonus = -min(20*2, power/5);
			break;
		case SK_FROSTB:
			bu[in].reserve[0] = max(1, power/5);
			bu[in].reserve[1] = max(1, power/5);
			bu[in].reserve[2] = max(1, power/5);
			break;
		case SK_BLEED:
			bu[in].data[1] = PL_BLEEDFORM(power, dur);  // Decay rate
			break;
		case SK_FURY:
			bu[in].top_damage = min(127, power/4 + 1);
			bu[in].gethit_dam = min(127, power/4 + 1);
			break;
		default: break;
	}
	
	if (newbuff)
	{
		bu[in].data[4] = nmz;
		bu[in].data[5] = debuff;
		
		if (!debuff)
			return add_spell(cn, in);
		
		return add_spell(co, in);
	}
	else
	{
		if (!debuff)
			do_update_char(cn);
		else
			do_update_char(co);
	}
	
	return 1;
}

void try_hit_debuff(int cn, int co, int v)
{
	if (do_get_iflag(cn, SF_HIT_POISON)) on_hit_debuff(cn, co, v, SK_POISON);
	if (do_get_iflag(cn, SF_HIT_BLIND))  on_hit_debuff(cn, co, v, SK_BLIND);
	if (do_get_iflag(cn, SF_HIT_SLOW))   on_hit_debuff(cn, co, v, SK_SLOW);
	if (do_get_iflag(cn, SF_HIT_CURSE))  on_hit_debuff(cn, co, v, SK_CURSE);
	if (do_get_iflag(cn, SF_HIT_WEAKEN)) on_hit_debuff(cn, co, v, SK_WEAKEN);
	if (do_get_iflag(cn, SF_HIT_SCORCH)) on_hit_debuff(cn, co, v, SK_SCORCH);
	if (do_get_iflag(cn, SF_TW_LUXURIA)) on_hit_debuff(cn, co, v, SK_AGGRAVATE);
	if (do_get_iflag(cn, SF_HIT_DOUSE))  on_hit_debuff(cn, co, v, SK_FATIGUE);
	if (do_get_iflag(cn, SF_HIT_FROST))  on_hit_debuff(cn, co, v, SK_FROSTB);
	if (do_get_iflag(cn, SF_HIT_BLEED))  on_hit_debuff(cn, co, v, SK_BLEED);
	if (do_get_iflag(cn, SF_VOLCANF))    on_hit_debuff(cn, co, v, SK_FURY);
}

int friend_is_enemy(int cn, int cc)
{
	int co;

	if (!(co = ch[cn].attack_cn))  return 0;
	if (may_attack_msg(cc, co, 0)) return 0;
	return 1;
}

int player_or_ghost(int cn, int co)
{
	if (IS_SHADOW(co))               return 0;
	if (IS_ITEMTHRALL(co))           return 0;
	if (!IS_PLAYER(cn))              return 1;
	if (IS_PLAYER(co))               return 1;
	if (ch[co].data[CHD_MASTER]==cn) return 1;
	
	return 0;
}

int is_exhausted(int cn)
{
	int n, in;

	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n])!=0 && (bu[in].used!=USE_EMPTY) && bu[in].temp==SK_EXHAUST) { break; }
	}
	if (n<MAXBUFFS)
	{
		do_char_log(cn, 0, "You are still exhausted from your last skill!\n");
		return 1;
	}
	return 0;
}

void nomagic(int cn, int flag)
{
	if (flag)
		do_char_log(cn, 0, "Your magic fizzles as it reaches your target. Seems something stopped it.\n");
	else
		do_char_log(cn, 0, "Your magic fails. You seem to be unable to cast spells.\n");
}

int face_target(int cn, int co)
{
	if (ch[co].x == ch[cn].x + 1 && ch[cn].y == ch[co].y) // DX_RIGHT
	{
		ch[cn].dir = DX_RIGHT;
		ch[cn].attack_cn = co;
		return 1;
	}
	if (ch[co].x == ch[cn].x - 1 && ch[cn].y == ch[co].y) // DX_LEFT
	{
		ch[cn].dir = DX_LEFT;
		ch[cn].attack_cn = co;
		return 1;
	}
	if (ch[co].y == ch[cn].y - 1 && ch[cn].x == ch[co].x) // DX_UP
	{
		ch[cn].dir = DX_UP;
		ch[cn].attack_cn = co;
		return 1;
	}
	if (ch[co].y == ch[cn].y + 1 && ch[cn].x == ch[co].x) // DX_DOWN
	{
		ch[cn].dir = DX_DOWN;
		ch[cn].attack_cn = co;
		return 1;
	}
	do_char_log(cn, 0, "You must be facing your enemy!\n");
	return 0;
}

int get_target(int cn, int cnts, int buff, int redir, int cost, int in, int usemana, int power, int d20)
{
	int m, co = 0, aoe_spell = 0, need_combat = 0, cc=0;
	char buf[50];
	strcpy(buf, ch[cn].reference); buf[0] = toupper(buf[0]);
	
	if (cnts && IS_PLAYER(cn))
	{
		ch[cn].data[71] += CNTSAY;
		if (ch[cn].data[71]>MAXSAY)
		{
			do_char_log(cn, 0, "Oops, you're a bit too fast for me!\n");
			return 0;
		}
	}
	
	m = ch[cn].x + ch[cn].y * MAPX;
	
	if (IS_LIVINGCHAR(co = ch[cn].skill_target1)) ;
	else if (!buff && ch[cn].dir==DX_DOWN  && IS_LIVINGCHAR(co = map[m + MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && ch[cn].dir==DX_UP    && IS_LIVINGCHAR(co = map[m - MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && ch[cn].dir==DX_RIGHT && IS_LIVINGCHAR(co = map[m + 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && ch[cn].dir==DX_LEFT  && IS_LIVINGCHAR(co = map[m - 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && IS_LIVINGCHAR(co = ch[cn].attack_cn)) ;
	else if (!buff && (ch[cn].dir==DX_RIGHT || ch[cn].dir==DX_LEFT) && IS_LIVINGCHAR(co = map[m + MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && (ch[cn].dir==DX_RIGHT || ch[cn].dir==DX_LEFT) && IS_LIVINGCHAR(co = map[m - MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && (ch[cn].dir==DX_DOWN || ch[cn].dir==DX_UP) && IS_LIVINGCHAR(co = map[m + 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && (ch[cn].dir==DX_DOWN || ch[cn].dir==DX_UP) && IS_LIVINGCHAR(co = map[m - 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && ch[cn].dir==DX_UP && IS_LIVINGCHAR(co = map[m + MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && ch[cn].dir==DX_DOWN && IS_LIVINGCHAR(co = map[m - MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && ch[cn].dir==DX_LEFT && IS_LIVINGCHAR(co = map[m + 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (!buff && ch[cn].dir==DX_RIGHT && IS_LIVINGCHAR(co = map[m - 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else co = cn;
	
	if (usemana && (ch[co].flags & CF_NOMAGIC) && !(IS_IN_CAROV(ch[co].x, ch[co].y)))
	{
		nomagic(cn, 1);
		return 0;
	}
	
	if (in==SK_CLEAVE || in==SK_SHIELD || (in==SK_WEAKEN && !CAN_BRAV_PROX(cn)))
		need_combat = 1;
	
	if (!buff)
	{
		// AoE spells forgo failing since there may be targets handled by aoe_driver
		if (cn==co && !(ch[cn].flags & CF_AREA_OFF) && IS_AOESKILL(in)) ;
		else if (cn==co)
		{
			if (need_combat)
			{
				if (in==SK_CLEAVE && do_get_iflag(cn, SF_SIGN_SLAS)) return 0;
				do_char_log(cn, 0, 
				"But you're not fighting anybody!\n");
			}
			else if (in != SK_LEAP)
			{
				do_char_log(cn, 0, 
				"You cannot %s yourself!\n", splog[in].ref);
			}
			return 0;
		}
		else if (co==ch[cn].data[PCD_SHADOWCOPY] || co==ch[cn].data[PCD_COMPANION])
		{ 
			do_char_log(cn, 0, 
			"You stop yourself from %s your companion. That would be silly.\n", splog[in].act);
			return 0;
		}
		if (IS_MY_MASTER(co, cn) || IS_MY_RELATIVE(cn, co)) return 0;
	}
	
	if (cn!=co)
	{
		if (!do_char_can_see(cn, co, 0))
		{
			do_char_log(cn, 0, "You cannot see your target.\n");
			return 0;
		}
		
		if (buff && ch[co].season == CURRENTSEASON && ch[cn].season != CURRENTSEASON)
		{
			do_char_log(cn, 0, "You cannot buff seasoned characters as an out-of-season character.\n");
			return 0;
		}
		
		if (!buff && (ch[co].flags & CF_STONED))
		{
			do_char_log(cn, 0, "Your target is lagging. Try again later.\n");
			return 0;
		}
		
		if (need_combat && !is_facing(cn,co))
		{
			if (!face_target(cn, co)) return 0;
		}
		
		if (!buff) remember_pvp(cn, co);
	}
	
	if (is_exhausted(cn)) return 0; 
	if (spellcost(cn, cost, in, usemana)) return 0; 
	
	if (cn!=co)
	{
		if (!buff)
		{
			if (!may_attack_msg(cn, co, 1))
			{
				chlog(cn, "Prevented from attacking %s (%d)", ch[co].name, co);
				return 0;
			}
			damage_mshell(co, power);
		}
		
		if (redir && !player_or_ghost(cn, co))
		{
			do_char_log(cn, 0, "Changed target of spell from %s to %s.\n", 
				ch[co].name, ch[cn].name);
			
			co = cn;
		}
	}
	
	if (d20!=-1 && (in!=SK_CLEAVE && in!=SK_SHIELD && in!=SK_LEAP && in!=SK_TAUNT && in!=SK_BLIND && in!=SK_DOUSE &&
		((!d20 && chance(cn, FIVE_PERC_FAIL)) || 
		(d20 && cn!=co && chance_base(cn, co, in, power, d20, usemana, 1)))))
	{
		if (!buff && cn!=co) do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEMISS, cn, co, power, 0);
		if (usemana && cn!=co && (CAN_SENSE(co) && M_SK(co, SK_PERCEPT) > power + 5))
		{
			if (!(ch[co].flags & CF_SENSEOFF))
			{
				do_char_log(co, 1, "%s tried to cast %s on you but failed.\n", 
					buf, splog[in].ref);
			}
			if (!buff && !IS_IGNORING_SPELLS(co))
			{
				do_notify_char(co, NT_GOTMISS, cn, 0, 0, 0);
			}
		}
		else if (!usemana && !buff && cn!=co)
		{
			do_char_log(co, 0, "%s tried to %s you but failed.\n", 
				buf, splog[in].ref);
		}
		if (!buff && !IS_PLAYER(cn))
		{
			add_exhaust(cn, TICKS * 4);
		}
		return 0;
	}
	
	if (cn!=co && !need_combat && !buff && (ch[co].flags & CF_IMMORTAL) && in!=SK_LEAP)
	{
		do_char_log(cn, 0, "You lost your focus.\n");
		return 0;
	}
	
	if (!buff && cn!=co) do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEHIT, cn, co, power, 0);
	
	return co;
}

int get_use_mana(int spell)
{
	switch (spell)
	{
		case SK_BLIND:
		case SK_DOUSE:
		case SK_TAUNT:
		case SK_CLEAVE:
		case SK_SHIELD:
		case SK_LEAP:
		case SK_WARCRY:
			return 0;
		default:
			return 1;
	}
}


// AoE rework - hit everything around the origin (cz) at a given radius (radius)
// Old vectors like cost should be handled by the origin.

// Returns the radius value for the given skill for the given character.
// Some skills may have additional implicit range.
// Multiplied by 100 in this case so that minor incriments by prox_power may reflect on the output
int get_aoe_radius(int cn, int intemp, int prox_power)
{
	int r = ch[cn].aoe_bonus * 50;
	int n = 100, baselen = 100, numrepeats = 0;
	
	switch (intemp)
	{
		case SK_SURROUND: if (CAN_ARTM_PROX(cn))                   n = 400; break;
		case SK_TAUNT:    if (CAN_ARTM_PROX(cn))                   n = 400; break;
		case SK_CURSE:    if (CAN_SORC_PROX(cn)||T_BRAV_SK(cn, 6)) n = 400; break;  // (Brav) Presence
		case SK_SLOW:     if (CAN_SORC_PROX(cn))                   n = 400; break;
		case SK_POISON:   if (CAN_SORC_PROX(cn))                   n = 400; break;
		case SK_VENOM:    if (CAN_SORC_PROX(cn))                   n = 400; break;
		case SK_BLAST:    if (CAN_ARHR_PROX(cn))                   n = 400; break;
		case SK_WEAKEN:   if (T_LYCA_SK(cn, 4))                    n = 200; break;  // (Lyca) Sickness
		//
		case SK_PULSE:      n = 400; break;
		case SK_HASTE:      n = 400; break; // Aura only
		case SK_IMMOLATE2:  n = 200; break;
		//
		case SK_CLEAVE:     n = 400; break;
		case SK_BLIND:      n = 400; break;
		case SK_DOUSE:      n = 400; break;
		case SK_SLAM:       n = 400; break;
		case SK_OBLITERATE: n = 400; break;
		case SK_ZEPHYR2:    n = 200; break;
		case SK_PLAGUE:     n = 600; break;
		case SK_WARCRY:     n = 600; break;
		//
		case SK_LEAP:
			n = 200;
			if (do_get_iflag(cn, SF_SIGN_SLAY)) numrepeats++;
			if (do_get_iflag(cn, SF_JADELEAP))  numrepeats++;
			if (T_WARR_SK(cn,  6))              numrepeats++;  // (Warr) Flash Step
			if (IS_PLAYER(cn))     numrepeats += max(0, GET_SPD_ATK(cn)/60);
			else                   numrepeats += max(0, GET_SPD_ATK(cn)/90);
			n += numrepeats * 50;
			break;
		case SK_ARIA:
			if (IS_PLAYER(cn)) n = 600;
			else               n = 300;
			break;
		default: break;
	}
	
	r += n;
	
	// Additive bonus
	{
		n  = 0;
		n += T_LYCA_SK(cn,  5)*50;  // (Lyca) Pride
		n +=     TC_SK(cn,101)*25;
		
		r = more(r, n, 1);
	}
	
	r = r + r * prox_power/400;
	
	return (r * 11/10); // 10% more oomph to make the circles more circular
}

// Entry :: if (surround && (B_SK(cn, SK_SURROUND) || IS_WPSPEAR(ch[cn].worn[WN_RHAND])))
void aoe_surroundhit(int cn, int co, int co_orig, int surround, int dam, int critDam)
{
	int n, coPar, surrBonus = 0, surrTotal = 0;
	int surrMod = 0, surrDam = 0;
	
	remember_pvp(cn, co);
	
	if (B_SK(cn, SK_SURROUND))
		surrMod = M_SK(cn, SK_SURROUND);
	else
		surrMod = (M_SK(cn, SK_DAGGER) < M_SK(cn, SK_STAFF) ? M_SK(cn, SK_DAGGER) : M_SK(cn, SK_STAFF));
	
	surrDam = dam*3/4;
	critDam = critDam*3/4;
	coPar   = ch[co].to_parry;
	
	if ((surround==1 && (surrMod + RANDOM(40)) >= coPar) ||
		(surround==2 && (surrMod + RANDOM(30)) >= coPar) ||
		(surround==3 && (surrMod + RANDOM(20)) >= coPar) )
	{
		if (surround==1 && (surrMod-coPar)> 0) surrDam = surrDam + max(0, dam/4 * min(max(1,surrMod-coPar   ), 20)/20);
		if (surround==2 && (surrMod-coPar)>10) surrDam = surrDam + max(0, dam/4 * min(max(1,surrMod-coPar-10), 20)/20);
		if (surround==3 && (surrMod-coPar)>20) surrDam = surrDam + max(0, dam/4 * min(max(1,surrMod-coPar-20), 20)/20);
		
		if (co==co_orig) surrDam = surrDam*3/4;
		
		dam = do_hurt(cn, co, surrDam+critDam, critDam>0?9:4);
		
		if (dam>0) try_hit_debuff(cn, co, HIT_DEBUFF_SMALL);
		
		if (co!=co_orig)
			zephyr_check(cn, co, 0, 0);
	}
}

int aoe_skill_notarget(int cn, int co, int co_orig, int intemp, int power)
{
	int n, in, in2, tmp;
	char buf[50];
	
	strcpy(buf, ch[cn].reference);
	buf[0] = toupper(buf[0]);
	
	switch (intemp)
	{
		case SK_PLAGUE:
			if (do_surround_check(cn, co, 0) && do_char_can_see(co_orig, co, 1) && spell_plague(cn, co, power))
			{
				for (n = 0; n<MAXBUFFS; n++)
				{
					if ((in = ch[co_orig].spell[n])==0 || (bu[in].used==USE_EMPTY))	continue;
					if (bu[in].data[5]==1 && bu[in].temp!=SK_SHADOW && !has_buff(co, bu[in].temp))
					{
						in2 = copy_buff(in);
						if (bu[in2].temp == SK_PLAGUE && bu[in2].data[7] > -1) // 20% more damage per spread
						{
							if (bu[in2].data[7] < 5) bu[in2].data[7]++;
							tmp = 100 + bu[in2].data[7]*20;
							bu[in2].data[1] = bu[in2].data[6] * tmp / 100;
						}
						add_spell(co, in2);
					}
				}
				return 1;
			}
			break;
		case SK_WARCRY:
			if (spell_warcry(cn, co, power, 0))
			{
				do_char_log(co, 0, "You hear %s's warcry. You feel frightened and immobilized.\n", ch[cn].reference);
				return 1;
			}
			else if (!(ch[co].flags & CF_SYS_OFF))
			{
				do_char_log(co, 0, "You hear %s's warcry.\n", ch[cn].reference);
			}
			break;
		case SK_BLIND:
			if (spell_blind(cn, co, power, 0))
			{
				do_char_log(co, 0, "%s kicks up a cloud of dust. You feel your eyes fail you.\n", buf);
				return 1;
			}
			else if (!(ch[co].flags & CF_SYS_OFF))
			{
				do_char_log(co, 0, "%s kicks up a cloud of dust.\n", buf);
			}
			break;
		case SK_DOUSE:
			if (spell_blind(cn, co, power, 1))
			{
				do_char_log(co, 0, "%s kicks up a splash of mud. You're sopping wet.\n", buf);
				return 1;
			}
			else if (!(ch[co].flags & CF_SYS_OFF))
			{
				do_char_log(co, 0, "%s kicks up a splash of mud.\n", buf);
			}
			break;
		case SK_ZEPHYR2:
			return zephyr_check(cn, co, 0, 0);
		case SK_BLOODLET:
			return spell_bleed(cn, co, power);
		default: break;
	}
	return 0;
}

int aoe_target(int cn, int co, int co_orig, int intemp, int power, int *avgdmg, int r)
{
	int tmp; char buf[50]; strcpy(buf, ch[cn].reference); buf[0] = toupper(buf[0]);
	
	if (intemp==SK_CLEAVE || intemp==SK_BLAST || intemp==SK_MJOLNIR || intemp==SK_SLAM || intemp==SK_OBLITERATE)
	{
		if (intemp==SK_CLEAVE)
			tmp = spell_cleave(cn, co, power, co_orig, 2);
		
		if (intemp==SK_BLAST || intemp==SK_MJOLNIR)
		{
			tmp = spell_blast(cn, co, power, 0, ((sqr(r)/10000)>1)?1:0);
			if (intemp==SK_MJOLNIR)
				spell_shock(cn, co, power);
		}
		if (intemp==SK_SLAM)
			tmp = spell_slam(cn, co, power, ((sqr(r)/10000)>1)?1:0);
		
		if (intemp==SK_OBLITERATE)
			tmp = spell_obliterate(cn, co, power, ((sqr(r)/10000)>1)?1:0);
		
		*avgdmg += max(0, tmp-1);
		
		try_hit_debuff(cn, co, HIT_DEBUFF_LARGE);
		return 1;
	}
	else if (intemp==SK_LEAP)
	{
		tmp = do_get_iflag(cn, SF_JUSTIC_R);
		spell_leap(cn, co, co_orig, power, ch[cn].crit_multi, !tmp, (tmp && IS_PLAYER(cn)), 1);
		return 1;
	}
	else if (chance_compare(co, power+RANDOM(20), get_target_resistance(cn, co)+RANDOM(20), get_use_mana(intemp)))
	{
		if (cn!=co) do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEHIT, cn, co, power, 0);
		switch (intemp)
		{
			case SK_CURSE:   spell_curse(cn, co, power, ((sqr(r)/10000)>1)?1:0); break;
			case SK_SLOW:     spell_slow(cn, co, power, ((sqr(r)/10000)>1)?1:0); break;
			case SK_POISON: spell_poison(cn, co, power, ((sqr(r)/10000)>1)?1:0); break;
			case SK_VENOM:  spell_poison(cn, co, power, ((sqr(r)/10000)>1)?3:2); break;
			case SK_WEAKEN: spell_weaken(cn, co, power, ((sqr(r)/10000)>1)?1:0); break;
			case SK_TAUNT:   spell_taunt(cn, co, power, ((sqr(r)/10000)>1)?1:0); break;
			default: break;
		}
		return 1;
	}
	else
	{
		if (cn!=co)
		{
			do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEMISS, cn, co, power, 0);
		}
		if (!IS_SPELL(intemp) && cn!=co && CAN_SENSE(co) && M_SK(co, SK_PERCEPT) > power + 5)
		{
			if (!(ch[co].flags & CF_SENSEOFF))
			{
				if (!IS_PLAYER(cn))
					do_char_log(co, 1, "%s tried to cast %s on you but failed.\n", buf, splog[intemp].ref);
				else
					do_char_log(co, 1, "%s%s\n", ch[cn].reference, splog[intemp].senseaoe);
			}
			if (!IS_IGNORING_SPELLS(co))
				do_notify_char(co, NT_GOTMISS, cn, 0, 0, 0);
		}
		else if (!(ch[co].flags & CF_SYS_OFF) && ((sqr(r)/10000)>1))
		{
			if (!IS_PLAYER(cn) && !IS_SPELL(intemp))
				do_char_log(co, 0, "%s tried to %s you but failed.\n", buf, splog[intemp].ref);
			else if (!IS_PLAYER(cn)) ;
			else
				do_char_log(co, 0, "%s\n", splog[intemp].otheraoe);
		}
	}
	return 0;
}

// aoe_driver -- core call for handling area effects
// cn         = attacker
// cz         = origin of the aoe (usually also the attacker)
// co_orig    = original target of the attack, to avoid double-dipping (ie. targeted spell)
// intemp     = type of attack (skill or surround hit)
// power      = original power of the spell (ie. targeted spell)
// prox_power = typically SK_PROX but might be the skill power value itself (ie. warcry)
// count      = number of targets already attempted (ie. targeted spell)
// hit        = number of targets already hit (ie. targeted spell)      - surround value for SH
// avgdmg     = damage already dealt before now (ie. targeted spell)    - critDam for SH
int aoe_driver(int cn, int cz, int co_orig, int intemp, int power, int prox_power, int count, int hit, int avgdmg)
{
	int co, no_target = 0, sc = 0, aoeImm = 0;
	int x, xc, xf, xt, y, yc, yf, yt;
	int r = get_aoe_radius(cn, intemp, prox_power);
	int countskip = 0;
	int hit_orig = hit;
	
	if (ch[(cn)].flags & CF_AREA_OFF) r = 100;
	
	switch (intemp)
	{
		case SK_BLIND:
		case SK_DOUSE:
		case SK_PLAGUE:
		case SK_WARCRY:
		case SK_ZEPHYR2:
		case SK_BLOODLET: no_target = 1; break;
		default: break;
	}
	
	switch (intemp)
	{
		case SK_LEAP:
		case SK_PLAGUE:
		case SK_ZEPHYR2:
		case SK_SURROUND:
		case SK_BLOODLET: countskip = 1; break;
		default: break;
	}
	
	xc = ch[cz].x;
	yc = ch[cz].y;
	
	xf = max(       1, xc - (sqr(r)/10000));
	yf = max(       1, yc - (sqr(r)/10000));
	xt = min(MAPX - 1, xc + (sqr(r)/10000));
	yt = min(MAPY - 1, yc + (sqr(r)/10000));
	
	if (!countskip)
	{
		// Loop through and count the targets
		for (x = xf; x<=xt; x++) for (y = yf; y<=yt; y++)
		{
			if (sqr(xc - x) + sqr(yc - y) > (sqr(r)/10000)) continue;
			if ((co = map[x + y * MAPX].ch) && cn!=co && co_orig!=co)
			{
				if ((ch[co].flags & CF_BODY))
					continue;
				if (!do_surround_check(cn, co, 0))
					continue;
				if (IS_MY_MASTER(co, cn) || IS_MY_RELATIVE(cn, co))
					continue;
				damage_mshell(co, power);
				count++;
			}
		}
		
		// Nothing to hit?
		if (!count && !no_target)
		{ 
			if (co_orig && (co_orig==ch[cn].data[PCD_SHADOWCOPY] || co_orig==ch[cn].data[PCD_COMPANION]))
			{ 
				do_char_log(cn, 0, "You stop yourself from %s your companion. That would be silly.\n", splog[intemp].act);
				return -1;
			}
			else if (co_orig==cn)
			{ 
				do_char_log(cn, 0, "You cannot %s yourself!\n", splog[intemp].ref); 
				return -1;
			}
			else
			{
				do_char_log(cn, 0, "There's nothing nearby to %s.\n", splog[intemp].ref); 
				return -1;
			}
		}
	}
	
	// Loop through and hit the targets 
	for (x = xf; x<=xt; x++) for (y = yf; y<=yt; y++)
	{
		if (sqr(xc - x) + sqr(yc - y) > (sqr(r)/10000)) continue;
		if ((co = map[x + y * MAPX].ch) && cn!=co && co_orig!=co)
		{
			if ((ch[co].flags & CF_BODY))
				continue;
			if (IS_SPELLEX(intemp) && IS_NOMAGIC(co))
				continue;
			if (sc = do_surround_check(cn, co, 1))
				remember_pvp(cn, co);
			if (IS_MY_MASTER(co, cn) || IS_MY_RELATIVE(cn, co))
				continue;
			if (no_target)
				hit += aoe_skill_notarget(cn, co, co_orig, intemp, power);
			else if (!sc)
				continue;
			else if (intemp == SK_SURROUND)
				aoe_surroundhit(cn, co, co_orig, hit, power, avgdmg);
			else
				hit += aoe_target(cn, co, co_orig, intemp, power, &avgdmg, r);
		}
	}
	
	if (!countskip)
	{
		if ((sqr(r)/10000) > 1)
			do_char_log(cn, 1, "%s\n", splog[intemp].selfaoe);
		
		if (intemp==SK_CLEAVE || intemp==SK_BLAST || intemp==SK_SLAM || intemp==SK_OBLITERATE)
		{
			if (!(ch[cn].flags & CF_SYS_OFF) && (no_target || (sqr(r)/10000)>1) && hit > hit_orig)
			{
				do_char_log(cn, 1, "You hit %d of %d creatures in range.\n", hit, count);
				
				if (intemp==SK_CLEAVE && do_get_iflag(cn, SF_GUNGNIR))
				{
					if (do_get_iflag(cn, SF_JUSTICE))
						do_char_log(cn, 1, "The developer would like to inform you that you have made a grave error in judgement. Err... justice.\n");
					else
						do_char_log(cn, 1, "You caused your targets to begin bleeding profusely.\n");
				}
				else
					do_char_log(cn, 1, "You dealt an average of %d damage.\n", max(0, (avgdmg-1)/max(1,hit)) );
			}
		}
		else
		{
			if (!(ch[cn].flags & CF_SYS_OFF) && (no_target || (sqr(r)/10000)>1) && hit > hit_orig)
				do_char_log(cn, 1, "You affected %d of %d creatures in range.\n", hit, count);
		}
	}
	
	return hit;
}

int spell_scorch(int cn, int co, int power, int flag);
int spell_aggravate(int cn, int co, int power, int flag);
int spell_bleed(int cn, int co, int power);

int surround_cast(int cn, int co_orig, int cc_orig, int intemp, int power)
{
	int m, n, mc, co, hitpower, tmp, hit=0, crit_dam=0, usemana = 1;
	int aggravate = 0, mjolnir = 0;
	
	m = ch[cn].x + ch[cn].y * MAPX;
	
	if (co_orig && co_orig!=cn)
	{
		if (is_exhausted(cn)) return 0;
	}
	
	if (intemp==SK_MJOLNIR)
	{
		mjolnir = 1;
		intemp = SK_BLAST;
	}
	
	usemana = get_use_mana(intemp);
	
	for (n=0; n<4; n++)
	{
		switch (n)
		{
			case 0: mc = m + 1; break;
			case 1: mc = m - 1; break;
			case 2: mc = m + MAPX; break;
			case 3: mc = m - MAPX; break;
		}
		if ((co = map[mc].ch)!=0 && ch[co].attack_cn==cn && co_orig!=co && cc_orig!=co)
		{
			if (intemp==SK_BLAST)
			{
				if (IS_NOMAGIC(co)) continue;
				spell_blast(cn, co, power, co_orig, 0);
				try_hit_debuff(cn, co, HIT_DEBUFF_LARGE);
				if (mjolnir) spell_shock(cn, co, power);
			}
			else if (intemp==SK_CLEAVE)
			{
				spell_cleave(cn, co, power, co_orig, 0);
				continue; // skip damage_mshell
			}
			else if (intemp==SK_REAP)
			{
				spell_cleave(cn, co, power, co_orig, 1);
				continue; // skip damage_mshell
			}
			else if (intemp==SK_SHIELD)
			{
				spell_bash(cn, co, power, co_orig);
				continue; // skip damage_mshell
			}
			else if (intemp==SK_LEAP)
			{
				tmp = do_get_iflag(cn, SF_JUSTIC_R);
				spell_leap(cn, co, co_orig, power, ch[cn].crit_multi, !tmp, (tmp && IS_PLAYER(cn)), 1);
				continue; // skip damage_mshell
			}
			else if (intemp==SK_BLOODLET)
			{
				spell_bleed(cn, co, power);
				continue; // skip damage_mshell
			}
			else if (chance_compare(co, power+RANDOM(20), get_target_resistance(cn, co)+RANDOM(20), usemana)) 
			{
				if ((intemp==SK_CURSE || intemp==SK_SLOW || intemp==SK_POISON || intemp==SK_VENOM) && IS_NOMAGIC(co)) continue;
				switch (intemp)
				{
					case SK_CURSE: 
						spell_curse(cn, co, power, 0);
						break;
					case SK_SLOW: 
						spell_slow(cn, co, power, 0);
						break;
					case SK_POISON:
						spell_poison(cn, co, power, 0);
						break;
					case SK_VENOM:
						spell_poison(cn, co, power, 2);
						break;
					case SK_WEAKEN:
						spell_weaken(cn, co, power, 0);
						break;
					case SK_TAUNT:
						spell_taunt(cn, co, power, 0);
						break;
					default:
						break;
				}
			}
			damage_mshell(co, power);
			hit++;
		}
	}
	
	return hit;
}

int copy_buff(int bf)
{
	int in;
	
	in = god_copy_buff(bf);
	if (!in)
	{
		xlog("god_copy_buff failed");
		return 0;
	}
	
	bu[in].duration = max(bu[in].active, bu[in].duration * 90/100);
	bu[in].active   = bu[in].duration;
	
	return in;
}

int make_new_buff(int cn, int intemp, int sptemp, int power, int dur, int ext)
{
	int in;
	
	in = god_create_buff(intemp);
	if (!in)
	{
		xlog("god_create_buff failed for spell_%s", splog[intemp].ref);
		return 0;
	}
	
	strcpy(bu[in].name, splog[intemp].name);
	bu[in].sprite    = sptemp;
	bu[in].power     = power;
	bu[in].data[0]   = cn;		// data[0] = original caster
	bu[in].data[1]   = power;	// data[1] = power for values that decay, x on recall
	bu[in].data[2]   = 0;		// data[2] = y on recall
	bu[in].data[3]   = 0;		// data[3] = template from item
	bu[in].data[4]   = 0;		// data[4] = 0 is removed by NMZ, 1 is not
	bu[in].data[5]   = 0;		// data[5] = 1 is a debuff
	
	if (dur==-1) bu[in].flags = BF_PERMASPELL;
	else         bu[in].flags = 0;
	
	if (ext && !IS_PLAYER(cn)) bu[in].duration = bu[in].active = SP_DUR_MONSTERS;
	else                       bu[in].duration = bu[in].active = dur;
	
	return in;
}

int has_buff(int cn, int bu_temp)
{
	int in, n;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n])!=0 && (bu[in].used!=USE_EMPTY))
		{
			if (bu[in].temp==bu_temp)
			{
				return in;
			}
		}
	}
	
	return 0;
}

void remove_buff(int cn, int bu_temp)
{
	int in, n;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n])!=0)
		{
			if (bu[in].temp==bu_temp)
			{
				bu[in].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
			}
		}
	}
}

int is_facing(int cn, int co)
{
	int ok = 0;
	
	switch(ch[cn].dir)
	{
		case DX_RIGHT: if (ch[cn].x + 1==ch[co].x && ch[cn].y==ch[co].y) ok = 1; break;
		case DX_LEFT:  if (ch[cn].x - 1==ch[co].x && ch[cn].y==ch[co].y) ok = 1; break;
		case DX_UP:    if (ch[cn].x==ch[co].x && ch[cn].y - 1==ch[co].y) ok = 1; break;
		case DX_DOWN:  if (ch[cn].x==ch[co].x && ch[cn].y + 1==ch[co].y) ok = 1; break;
		default:
			break;
	}
	
	return ok;
}

int is_back(int cn, int co)
{
	int ok = 0;
	
	switch(ch[cn].dir)
	{
		case DX_LEFT:  if (ch[cn].x + 1==ch[co].x && ch[cn].y==ch[co].y) ok = 1; break;
		case DX_RIGHT: if (ch[cn].x - 1==ch[co].x && ch[cn].y==ch[co].y) ok = 1; break;
		case DX_DOWN:  if (ch[cn].x==ch[co].x && ch[cn].y - 1==ch[co].y) ok = 1; break;
		case DX_UP:    if (ch[cn].x==ch[co].x && ch[cn].y + 1==ch[co].y) ok = 1; break;
		default:
			break;
	}
	
	return ok;
}

int is_next_to(int cn, int co)
{
	if (ch[co].x == ch[cn].x + 1 && ch[cn].y == ch[co].y) return 1;
	if (ch[co].x == ch[cn].x - 1 && ch[cn].y == ch[co].y) return 1;
	if (ch[co].y == ch[cn].y + 1 && ch[cn].x == ch[co].x) return 1;
	if (ch[co].y == ch[cn].y - 1 && ch[cn].x == ch[co].x) return 1;
	return 0;
}

int is_near(int cn, int co, int v)
{
	int nx, ny, ox, oy, dist;
	
	nx = ch[cn].x;
	ny = ch[cn].y;
	ox = ch[co].x;
	oy = ch[co].y;
	
	dist = sqrt(abs(nx - ox)*abs(nx - ox) + abs(ny - oy)*abs(ny - oy));
	
	if (dist <= v) return 1;
	
	return 0;
}

int spellcost(int cn, int cost, int in, int usemana)
{
	int cotfk_cost = 0, devil_cost = 0, hp_cost = 0;
	int base_mana_cost, mana_cost, end_cost, t, n, in2, co;
	
	if (IS_PLAYER(cn)  && in != SK_BLAST && in != SK_CLEAVE && in != SK_SHIELD && in != SK_WEAKEN && in != SK_WARCRY && 
		in != SK_BLIND && in != SK_DOUSE && in != SK_TAUNT  && in != SK_LEAP   && in != SK_PACT)
	{
		cost = max(SP_COST_BASE, min(cost, cost*M_SK(cn, in)/(IS_HARDMODE(cn)?50:100))); // HARDMODE - Earlt mana cost alleviation is a bit more restrictive.
	}
	if (do_get_iflag(cn, SF_TW_CROWN))
	{
		cost -= cost*25/100;
	}
	if (do_get_iflag(cn, SF_EN_LESSCOST))
	{
		cost -= cost*20/100;
	}
	
	base_mana_cost = mana_cost = end_cost = cost;
	
	// Devil Tarot Card
	if (do_get_iflag(cn, SF_DEVIL))
	{
		devil_cost=cost/3;
	}
	
	co = cn;
	
	if (do_get_iflag(cn, SF_BRONCHIT))  // [Weap] Bronchitis
	{
		int x, y, xf, yf, xt, yt, xc, yc, c = 0;
		int r = get_aoe_radius(cn, SK_WARCRY, GET_PROX(cn));
		int catalog[64] = { 0 };
		
		xc = ch[cn].x;
		yc = ch[cn].y;
		
		xf = max(       1, xc - (sqr(r)/10000));
		yf = max(       1, yc - (sqr(r)/10000));
		xt = min(MAPX - 1, xc + (sqr(r)/10000));
		yt = min(MAPY - 1, yc + (sqr(r)/10000));
		
		for (x = xf; x<=xt; x++) for (y = yf; y<=yt; y++)
		{
			if (sqr(xc - x) + sqr(yc - y) > (sqr(r)/10000)) continue;
			if (IS_SANECHAR(co = map[x + y * MAPX].ch) && cn!=co)
			{
				if (!do_char_can_see(cn, co, 0)) continue;
				if (do_surround_check(cn, co, 1))
				{
					catalog[c] = co;
					c++;
				}
			}
		}
		if (c) co = catalog[RANDOM(c)];
	}
	
	if (usemana>0)
	{
		// Crown of the First King
		if (do_get_iflag(cn, SF_TW_CROWN))
		{
			cotfk_cost = cost*25/100;
		}
		
		mana_cost-=cotfk_cost;
		mana_cost-=devil_cost;
		hp_cost+=devil_cost;
		
		base_mana_cost = mana_cost;
		mana_cost = mana_cost * ch[cn].mana_cost / 10000;
		
		if (co == cn && hp_cost*1000 > ch[cn].a_hp)
		{
			do_char_log(cn, 0, "You don't have enough life.\n");
			if (!IS_PLAYER(cn)) add_exhaust(cn, TICKS * 4); // to keep NPCs from spam-failing
			return -1;
		}
		if (co == cn && cotfk_cost*1000 > ch[cn].a_end)
		{
			do_char_log(cn, 0, "You don't have enough endurance.\n");
			if (!IS_PLAYER(cn)) add_exhaust(cn, TICKS * 4); // to keep NPCs from spam-failing
			return -1;
		}
		if (co == cn && mana_cost*1000 > ch[cn].a_mana)
		{
			do_char_log(cn, 0, "You don't have enough mana.\n");
			if (!IS_PLAYER(cn)) add_exhaust(cn, TICKS * 4); // to keep NPCs from spam-failing
			return -1;
		}
	}
	if (usemana==0 || usemana==2)
	{
		// Crown of the First King
		if (do_get_iflag(cn, SF_TW_CROWN))
		{
			cotfk_cost = cost*25/100;
		}
		
		end_cost-=cotfk_cost;
		end_cost-=devil_cost;
		
		if (has_spell_from_item(cn, BUF_IT_AALE))
		{
			end_cost = end_cost * 85 / 100;
		}
		
		if (co == cn && (hp_cost+devil_cost*2)*1000 > ch[cn].a_hp)
		{
			do_char_log(cn, 0, "You don't have enough life.\n");
			if (!IS_PLAYER(cn)) add_exhaust(cn, TICKS * 4); // to keep NPCs from spam-failing
			return -1;
		}
		if (co == cn && (end_cost+cotfk_cost)*1000 > ch[cn].a_end)
		{
			do_char_log(cn, 0, "You're too exhausted for that right now!\n");
			if (!IS_PLAYER(cn)) add_exhaust(cn, TICKS * 4); // to keep NPCs from spam-failing
			return -1;
		}
		if (co == cn && cotfk_cost*1000 > ch[cn].a_mana)
		{
			do_char_log(cn, 0, "You don't have enough mana.\n");
			if (!IS_PLAYER(cn)) add_exhaust(cn, TICKS * 4); // to keep NPCs from spam-failing
			return -1;
		}
	}
	
	if (usemana>0)
	{
		ch[co].a_mana -= mana_cost  * 1000;
		ch[co].a_end  -= cotfk_cost * 1000;
		ch[co].a_hp   -= hp_cost    * 1000;
		
		ch[co].a_hp   = clamp(ch[co].a_hp,   0, HP_SOFTCAP(co));
		ch[co].a_end  = clamp(ch[co].a_end,  0, EN_SOFTCAP(co));
		ch[co].a_mana = clamp(ch[co].a_mana, 0, MP_SOFTCAP(co));
		
		if (co != cn && ch[co].a_hp<500)
		{
			if (!(map[ch[cn].x + ch[cn].y * MAPX].flags & MF_ARENA) && try_lucksave(co))
				do_lucksave(co, "bronchitis");
			else
				do_char_killed(cn, co, 0);
		}
		
		if ((n = do_get_ieffect(cn, VF_MA_HEAL)) && mana_cost) spell_pomesol(cn, cn, base_mana_cost*n, 1);
		if (do_get_iflag(cn, SF_EN_HEAL) && cotfk_cost)        spell_pomesol(cn, cn, cotfk_cost,       0);
	}
	if (usemana==0 || usemana==2)
	{
		ch[co].a_end  -= end_cost               * 1000;
		ch[co].a_mana -= cotfk_cost             * 1000;
		ch[co].a_hp   -= (hp_cost+devil_cost*2) * 1000;
		
		ch[co].a_hp   = clamp(ch[co].a_hp,   0, HP_SOFTCAP(co));
		ch[co].a_end  = clamp(ch[co].a_end,  0, EN_SOFTCAP(co));
		ch[co].a_mana = clamp(ch[co].a_mana, 0, MP_SOFTCAP(co));
		
		if (co != cn && ch[co].a_hp<500)
		{
			if (!(map[ch[cn].x + ch[cn].y * MAPX].flags & MF_ARENA) && try_lucksave(co))
				do_lucksave(co, "bronchitis");
			else
				do_char_killed(cn, co, 0);
		}
		
		if ((n = do_get_ieffect(cn, VF_MA_HEAL)) && cotfk_cost) spell_pomesol(cn, cn, cotfk_cost*n, 1);
		if (do_get_iflag(cn, SF_EN_HEAL) && end_cost)           spell_pomesol(cn, cn, end_cost,     0);
	}
	return 0;
}

int chance_compare(int co, int offense, int defense, int usemana)
{
	if (offense > defense) return 1;
	return 0;
}

int chance_base(int cn, int co, int skill, int power, int d20, int usemana, int msg)
{
	int chance, roll, tmp, deforig, defense = get_target_resistance(cn, co);
	
	ch[cn].spellfail = 0;
	ch[co].spellfail = 0;
	
	if (T_ARHR_SK(cn, 4))  // (ArHr) Malice
		return 0;
	
	if (!usemana && !IS_PLAYER(co))  // Small buff to skill debuffs vs non-players
		d20 += 25;
	
	deforig = defense;
	
	     if (IS_PLAYER(cn) && !IS_PLAYER(co)) defense *=  8;
	else if (IS_PLAYER(co) && !IS_PLAYER(cn)) defense *= 12;
	else                                      defense *= 10;
	
	chance = clamp(d20 * power / max(1, defense), 0, 18);
	
	if (IS_PLAYER(cn))
	{
		chance++; if (ch[cn].luck < 0) chance += ch[cn].luck / 500 - 1;
	}
	
	roll = RANDOM(20); // rolls 0..19; Lower is better for the caster
	
	if (usemana)
	{
		if (do_get_iflag(cn, SF_BOOK_ADVA))  // Book - Castor's Advantage
		{
			tmp = RANDOM(20);
			if (tmp < roll) roll = tmp;
		}
		if ((skill==SK_CURSE || skill==SK_SLOW) 
			&& do_get_iflag(cn, SF_BOOK_SHIV))  // Book - Shiva's Malice
		{
			tmp = RANDOM(20);
			if (tmp > roll) roll = tmp;
		}
	}
	
	if (roll > chance || deforig >= (power + power/2))
	{
		if (!IS_PLAYER(cn)) // Exhaust for NPCS to keep them from spam-failing
			add_exhaust(cn, TICKS * 4);
		
		if (usemana)
		{
			if (IS_PLAYER(cn) && !IS_PLAYER(co) && skill!=SK_IDENT)
			{
				ch[cn].spellfail = 2;
				ch[co].spellfail = 1;
				if (msg) 
					do_char_log(cn, 5, "Your spell was suppressed by your target.\n");
				return 0;
			}
			else if (msg) 
			{
				do_char_log(cn, 0, "Your spell fizzled!\n");
			}
		}
		else if (msg)
		{
			do_char_log(cn, 0, "Your target resisted your attempt to %s them.\n", splog[skill].ref);
		}
		
		return -1;
	}
	
	if (IS_PLAYER(co) && skill!=SK_IDENT && usemana && deforig >= power)
	{
		ch[cn].spellfail = 2;
		ch[co].spellfail = 1;
		if (msg) 
			do_char_log(cn, 5, "Your spell was suppressed by your target.\n");
	}
	
	return 0;
}

int chance(int cn, int d20)
{
	if (do_get_iflag(cn, SF_TW_CROWN) || do_get_iflag(cn, SF_NOFOCUS))
		return 0;
	
	if (IS_PLAYER(cn))
	{
		// Bad luck gives worse dice
		if (ch[cn].luck<0) { d20 += ch[cn].luck / 500 - 1; }
	}

	if (d20<0)  { d20 =  0; }
	if (d20>18) { d20 = 18; }
	
	if (RANDOM(20)>d20)
	{
		do_char_log(cn, 0, "You lost your focus!\n");
		return -1;
	}
	return 0;
}

void damage_mshell(int co, int dam)
{
	int tmp = 0, n, in, priestess = 1;
	
	//chlog(co,"Magic Shell damaged.");
	
	if (do_get_iflag(co, SF_PREIST_R)) priestess = 2;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[co].spell[n])!=0 && (bu[in].used!=USE_EMPTY))
		{
			if (bu[in].temp==SK_MSHELL)
			{
				if (IS_SEYA_OR_BRAV(co))
					tmp = (bu[in].active / 768 + 1) * priestess;
				else
					tmp = (bu[in].active / 512 + 1) * priestess;
				tmp = (dam + tmp - get_target_resistance(0, co)) * 5;
				
				tmp = less(tmp, TC_SK(co,118)*15, 1); // (Corr) Steadfast
				
				// Book - Great Divide :: half duration damage dealt to shield/shell
				if (do_get_iflag(co, SF_BOOK_GREA)) tmp /= 2;
				
				if (tmp>0)
				{
					if (priestess==1 && tmp>=bu[in].active)
					{
						ch[co].spell[n] = 0;
						bu[in].used = USE_EMPTY;
						do_update_char(co);
					}
					else
					{
						bu[in].active -= tmp;
						if (priestess==2 && bu[in].active < 1) bu[in].active = 1;
						if (IS_SEYA_OR_BRAV(co))
						{
							bu[in].skill[SK_RESIST] = bu[in].active / 768 + 1;
							bu[in].skill[SK_IMMUN]  = bu[in].active / 768 + 1;
						}
						else
						{
							bu[in].skill[SK_RESIST] = bu[in].active / 512 + 1;
							bu[in].skill[SK_IMMUN]  = bu[in].active / 512 + 1;
						}
						bu[in].power = bu[in].active / 128;
						do_update_char(co);
					}
				}
			}
		}
	}
	
	if (IS_SANEITEM(in = ch[co].worn[WN_CLOAK]) && it[in].driver == 60 && RANDOM(3))
		item_damage_worn(co, WN_CLOAK, dam);
}

// cn is the attacker
// co is the defender
int get_target_resistance(int cn, int co)
{
	int target_resist = 1, in, n;
	
	n = M_SK(co, SK_RESIST);
	
	if (do_get_iflag(co, SF_HANGED)) n = (n * 2 / 3);                 // [Taro] Hanged Man
	
	target_resist = n;
	
	// Additive bonus from defender
	{
		n  = 0;
		n += T_SORC_SK(co, 12)*2;  // (Sorc) Dodging
		n +=     TC_SK(co, 60);
		
		target_resist = more(target_resist, (SPEED_BASE + GET_SPD_MOV(co))*n, 20);
	}
	
	if (IS_SANECHAR(cn))
	{
		// Additive bonuses from attacker
		{
			n  = 0;
			n += TC_SK(cn,120)*10;  // (Corr) Pestilence
			
			target_resist = less(target_resist, n, 1);
		}
		
		// Multiplicative bonuses from attacker
		{
			n = target_resist;
			
			if (do_get_iflag(cn, SF_CHARIO_R)) n = less(n, 30, 1);    // [Taro] Chariot.R
			
			target_resist = n;
		}
		
		// Lethargy penetration
		if (in = has_buff(cn, SK_LETHARGY))
		{
			n = bu[in].power;
			if (bu[in].data[2]) target_resist -= (n+3)/6;             // Seyan'du
			else                target_resist -=  n   /4;
		}
	}
	
	return max(1, target_resist);
}

// cn is the attacker
// co is the defender
int get_target_immunity(int cn, int co)
{
	int target_immune = 1, in, n;
	
	n = M_SK(co, SK_IMMUN);
	
	if (do_get_iflag(co, SF_HANGED)) n += (M_SK(co, SK_RESIST)/3);    // [Taro] Hanged Man
	
	target_immune = n;
	
	// Additive bonus from defender
	{
		n  = 0;
		n += T_WARR_SK(co,  4)*2;  // (Warr) Dismissal
		n +=     TC_SK(co, 40);
		
		target_immune = more(target_immune, (SPEED_BASE + GET_SPD_ATK(co))*n, 20);
	}
	
	// Multiplicative bonuses from defender
	{
		if (do_get_iflag(co, SF_AM_ECLIPSE)) target_immune = more(target_immune, 25, 1);
	}
	
	if (IS_SANECHAR(cn))
	{
		// Additive bonuses from attacker
		{
			n  = 0;
			n += T_SEYA_SK(cn,  6)*20;                                // (Seya) Scorn
			n +=     TC_SK(cn,  6)*10;
			
			target_immune = less(target_immune, n, 1);
		}
		
		// Multiplicative bonuses from attacker
		{
			n = target_immune;
			
			if (do_get_iflag(cn, SF_CHARIO_R)) n = less(n, 30, 1);    // [Taro] Chariot.R
			
			target_immune = n;
		}
		
		// Lethargy penetration
		if (in = has_buff(cn, SK_LETHARGY))
		{
			n = bu[in].power;
			if (bu[in].data[2]) target_immune -=  n   /6;             // Seyan'du
			else                target_immune -= (n+2)/4;
		}
	}
	
	return target_immune;
}

int get_target_metabolism(int co)
{
	int target_metabolism = 0;
	
	if (B_SK(co, SK_METABOLISM))
		target_metabolism = M_SK(co, SK_METABOLISM);
	
	return target_metabolism;
}

int spell_metabolism(int power, int metabolism)
{
	metabolism = metabolism/2;
	
	return max(1, (power - metabolism) * (200 - metabolism) / 200);
}

int spell_immunity(int cn, int co, int power)
{
	int immun = get_target_immunity(cn, co);
	
	immun = immun/2;
	
	if (power<=immun) 		return 1;
	else					return (power - immun);
}

int skill_immunity(int co, int power)
{
	int immun = ch[co].to_parry;
	
	immun = immun/2;
	
	if (power<=immun) 		return 1;
	else					return (power - immun);
}

int other_immunity(int power, int immun)
{
	immun = immun/2;
	
	if (power<=immun) 		return 1;
	else					return (power - immun);
}

int spell_race_mod(int power, int cn)
{
	int mod = 100;
	
	if	    (IS_CASTCOMP(cn))        mod = 120;
	
	else if (IS_TEMPLAR(cn))         mod =  75;
	else if (IS_MERCENARY(cn))       mod = 100;
	else if (IS_HARAKIM(cn))         mod = 105;
	
	else if (IS_SEYAN_DU(cn))        mod =  95;
	else if (IS_ARCHTEMPLAR(cn))     mod =  80;
	else if (IS_SKALD(cn))           mod =  80;
	else if (IS_WARRIOR(cn))         mod = 105;
	else if (IS_SORCERER(cn))        mod = 105;
	else if (IS_SUMMONER(cn))        mod = 110;
	else if (IS_ARCHHARAKIM(cn))     mod = 110;
	else if (IS_BRAVER(cn))          mod = 115;
	else if (IS_LYCANTH(cn))         mod = 100;
	
	if (IS_MONSTER(cn))
	{
		if (IS_GLOB_MAYHEM) mod += (getrank(cn)-4);
		else                mod += (getrank(cn)-4)/2;
	}
	
	if (globs->fullmoon)    mod += 15;
	if (globs->newmoon)     mod += 10;
	
	return ( power * mod / 100 );
}

int spell_multiplier(int power, int cn)
{
	if (IS_LYCANTH(cn) && !IS_SHIFTED(cn))
		power = power;
	else
		power = power * ch[cn].spell_mod / 100;
	
	return power;
}

int skill_multiplier(int power, int cn)
{
	if (IS_LYCANTH(cn) && !IS_SHIFTED(cn))
		power = power * ch[cn].spell_mod / 100;
	else
		power = power;
	
	return power;
}

int add_spell(int cn, int new_in)
{
	int n, m, cc, old_in, weak = 999, weakest = 99;
	int stack, tickminimum;
	int old_temp, new_temp;
	
	if (map[XY2M(ch[cn].x, ch[cn].y)].flags & CF_NOMAGIC) return 0;
	
	new_temp = bu[new_in].temp;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((old_in = ch[cn].spell[n]) && (bu[old_in].used!=USE_EMPTY))
		{
			old_temp = bu[old_in].temp;
			
			// Immunize/Inoculate prevents up to three ailments
			if ((old_temp==SK_DISPEL || old_temp==SK_DISPEL2) &&
				(new_temp==bu[old_in].data[1] || new_temp==bu[old_in].data[2] || new_temp==bu[old_in].data[3]))
			{
				//chlog(cn,"Immunize true (%d)", old_temp);
				if (old_temp==SK_DISPEL2)
					do_char_log(cn, 0, "The magic didn't work!\n");
				bu[new_in].used = USE_EMPTY;
				return 0;
			}
		}
	}
	
	// Acedia
	if (IS_SANECHAR(cc = bu[new_in].data[0]))
	{
		if (do_get_iflag(cc, SF_BUFFRGHT)) // less
			bu[new_in].duration = bu[new_in].active = bu[new_in].duration * 3/4;
		if (do_get_iflag(cc, SF_BUFFLEFT)) // more
			bu[new_in].duration = bu[new_in].active = bu[new_in].duration * 6/4;
	}
	
	// overwrite spells if same spell is cast twice and the new spell is more powerful
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((old_in = ch[cn].spell[n]) && (bu[old_in].used!=USE_EMPTY))
		{
			if ((old_temp = bu[old_in].temp) != new_temp) continue;
			
			if (new_temp==SK_HEAL)
			{
				// Multiple heals stack 'healing sickness' (SK_HEAL), reducing heal power
				stack = 3;
				
				if (do_get_iflag(cn, SF_BOOK_HOLY))        stack-=2;   // [Book] Holy Etiquette
				if (has_spell_from_item(cn, BUF_IT_DRAG))  stack--;    // [Food] Dragon's Breath
				if (do_get_iflag(cn, SF_TEMPER_R))         stack++;    // [Taro] Temperance.R
				
				if (!IS_PLAYER(cn) && !IS_PLAYER_COMP(cn)) stack = 4;  // Monsters reach 100% heal penalty
				
				bu[new_in].data[1] = bu[old_in].data[1] + 1;
				
				if (bu[new_in].data[1] > stack)
					bu[new_in].data[1] = max(stack, bu[old_in].data[1]);
				
				bu[new_in].sprite = min(6720+stack, 6721+bu[new_in].data[1]);
				
				bu[old_in].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
				break;
			}
			else if (new_temp==SK_VENOM)
			{
				bu[new_in].data[2] = max(bu[new_in].data[2], bu[old_in].data[2]);
				bu[new_in].data[1] = min(bu[new_in].data[2], bu[new_in].data[1] + bu[old_in].data[1]);
				bu[new_in].data[7] = max(bu[new_in].data[7], bu[old_in].data[7]);
				bu[new_in].data[6] = min(bu[new_in].data[7], bu[new_in].data[6] + bu[old_in].data[6]);
				bu[new_in].skill[SK_IMMUN] = -(bu[new_in].data[6]);
				bu[new_in].stack = min(3, bu[old_in].stack + 1);
				bu[new_in].sprite = min(6733, 6731+bu[new_in].stack-1);
				
				bu[old_in].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
				break;
			}
			else if (new_temp==SK_DISPEL || new_temp==SK_DISPEL2)
			{
				bu[old_in].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
				break;
			}
			else if (new_temp==SK_SHOCK)
			{
				bu[new_in].stack = min(5, bu[old_in].stack + 1);
				bu[new_in].dmg_reduction = -(bu[new_in].stack*4);
				bu[new_in].dmg_bonus     = -(bu[new_in].stack*4);
				bu[new_in].sprite = min(6745, 6741+bu[new_in].stack-1);
				
				bu[old_in].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
				break;
			}
			else if (new_temp==SK_CHARGE)
			{
				bu[new_in].stack = min(5, bu[old_in].stack + 1);
				bu[new_in].dmg_reduction = bu[new_in].stack*4;
				bu[new_in].dmg_bonus     = bu[new_in].stack*4;
				bu[new_in].sprite = min(6750, 6746+bu[new_in].stack-1);
				
				bu[old_in].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
				break;
			}
			else if (new_temp==SK_ZEPHYR2)
			{
				// Multiple zephyrs store their expiry time so each can occur
				bu[new_in].data[2] = bu[old_in].data[1];
				bu[new_in].data[1] = bu[old_in].active;
				bu[new_in].stack = min(3, bu[old_in].stack + 1);
				bu[new_in].sprite = max(6726, min(6728, 6726+bu[new_in].stack-1));
				
				bu[old_in].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
				break;
			}
			else if (new_temp==SK_IMMOLATE2)
			{
				bu[old_in].data[1] = max(bu[new_in].data[1], bu[old_in].data[1]);
				bu[old_in].duration = bu[old_in].active = bu[new_in].duration;
				
				bu[new_in].used = USE_EMPTY;
				return 0;
			}
			else
			{
				tickminimum = TICKS*60;
				
				if (old_temp==SK_SLOW)
					tickminimum = TICKS*5;
				
				if ((bu[old_in].data[4] & 2) && (bu[new_in].data[4] & 2))  // Aura skill
				{
					if ((old_temp==SK_ARIA || old_temp==SK_ARIA2))
					{
						if ((IS_PLAYER(bu[old_in].data[0]) || IS_PLAYER(bu[new_in].data[0])) 
							&& (bu[old_in].data[0] != bu[new_in].data[0]) 
							&& (bu[old_in].data[3] != bu[new_in].data[3])) continue;
						if ((bu[old_in].data[3] != bu[new_in].data[3])) continue;
						
						bu[old_in].duration         = bu[old_in].active = bu[new_in].duration;
						bu[old_in].power            = bu[new_in].power;
						bu[old_in].data[2]          = bu[new_in].data[2];
						
						bu[old_in].weapon           = bu[new_in].weapon;
						bu[old_in].armor            = bu[new_in].armor;
						bu[old_in].top_damage       = bu[new_in].top_damage;
						bu[old_in].to_hit           = bu[new_in].to_hit;
						bu[old_in].dmg_reduction    = bu[new_in].dmg_reduction;
						bu[old_in].gethit_dam       = bu[new_in].gethit_dam;
						bu[old_in].spell_pow        = bu[new_in].spell_pow;
						bu[old_in].crit_chance      = bu[new_in].crit_chance;
						bu[old_in].skill[SK_RESIST] = bu[new_in].skill[SK_RESIST];
						bu[old_in].crit_multi       = bu[new_in].crit_multi;
						bu[old_in].skill[SK_IMMUN]  = bu[new_in].skill[SK_IMMUN];
						bu[old_in].to_parry         = bu[new_in].to_parry;
						bu[old_in].dmg_bonus        = bu[new_in].dmg_bonus;
						bu[old_in].cool_bonus       = bu[new_in].cool_bonus;
					}
					else if (bu[new_in].power >= bu[old_in].power)
					{
						bu[old_in].duration    = bu[old_in].active = bu[new_in].duration;
						bu[old_in].power       = bu[new_in].power;
						
						bu[old_in].hp          = bu[new_in].hp;
						bu[old_in].end         = bu[new_in].end;
						bu[old_in].mana        = bu[new_in].mana;
						
						for (m=0;m< 5;m++) bu[old_in].attrib[m] = bu[new_in].attrib[m];
						for (m=0;m<50;m++) bu[old_in].skill[m]  = bu[new_in].skill[m];
						
						bu[old_in].weapon      = bu[new_in].weapon;
						bu[old_in].armor       = bu[new_in].armor;
						bu[old_in].spell_pow   = bu[new_in].spell_pow;
						bu[old_in].top_damage  = bu[new_in].top_damage;
						bu[old_in].to_hit      = bu[new_in].to_hit;
						bu[old_in].to_parry    = bu[new_in].to_parry;
						bu[old_in].gethit_dam  = bu[new_in].gethit_dam;
						bu[old_in].speed       = bu[new_in].speed;
						bu[old_in].atk_speed   = bu[new_in].atk_speed;
						bu[old_in].cast_speed  = bu[new_in].cast_speed;
						bu[old_in].spell_apt   = bu[new_in].spell_apt;
						bu[old_in].cool_bonus  = bu[new_in].cool_bonus;
						bu[old_in].crit_chance = bu[new_in].crit_chance;
						bu[old_in].crit_multi  = bu[new_in].crit_multi;
					}
					bu[new_in].used = USE_EMPTY;
					return 0;
				}
				
				if ((ch[cn].flags & CF_OVERRIDE) && bu[new_in].data[0]==cn &&
					(new_temp==SK_BLESS  || new_temp==SK_PROTECT || new_temp==SK_ENHANCE || new_temp==SK_MSHIELD || 
					 new_temp==SK_MSHELL || new_temp==SK_HASTE   || new_temp==SK_ZEPHYR  || new_temp==SK_PULSE   || 
					 new_temp==SK_PULSE2 || new_temp==SK_WARCRY3 || new_temp==SK_FOCUS))
				{
					bu[old_in].used = USE_EMPTY;
					ch[cn].spell[n] = 0;
					break;
				}
				
				if (IS_PLAYER_GC(cn) && (ch[CN_OWNER(cn)].flags & CF_OVERRIDE) && bu[new_in].data[0]==CN_OWNER(cn) &&
					(new_temp==SK_BLESS  || new_temp==SK_PROTECT || new_temp==SK_ENHANCE || new_temp==SK_MSHIELD || 
					 new_temp==SK_MSHELL || new_temp==SK_HASTE   || new_temp==SK_ZEPHYR  || new_temp==SK_PULSE   || 
					 new_temp==SK_PULSE2 || new_temp==SK_WARCRY3 || new_temp==SK_FOCUS))
				{
					bu[old_in].used = USE_EMPTY;
					ch[cn].spell[n] = 0;
					break;
				}
				
				if (old_temp==SK_LIGHT && bu[old_in].active>(bu[old_in].duration-TICKS*5) && bu[new_in].data[0]==cn)
				{
					bu[new_in].used = USE_EMPTY;
					bu[old_in].used = USE_EMPTY;
					ch[cn].spell[n] = 0;
					return -1;
				}
				
				if (bu[new_in].power<bu[old_in].power && bu[old_in].active>tickminimum && old_temp!=SK_LIGHT)
				{
					bu[new_in].used = USE_EMPTY;
					return 0;
				}
				
				bu[old_in].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
				break;
			}
		}
	}
	
	if (n==MAXBUFFS)
	{
		for (n = 0; n<MAXBUFFS; n++)
		{
			if (!(old_in = ch[cn].spell[n]) || (bu[old_in].used==USE_EMPTY)) break;
			if (bu[old_in].power < weak)
			{
				weak = bu[old_in].power;
				weakest = n;
			}
		}
		if (n==MAXBUFFS)      // overwrite weakest spell if it is weaker than the new spell
		{
			if (weak<999 && weak<bu[new_in].power)
			{
				n = weakest;
				if ((old_in = ch[cn].spell[n])!=0)
				{
					bu[old_in].used = USE_EMPTY;
					ch[cn].spell[n] = 0;
				}
			}
			else
			{
				bu[new_in].used = USE_EMPTY;
				return 0;
			}
		}
	}
	
	ch[cn].spell[n]    = new_in;
	bu[new_in].carried = cn;
	
	do_update_char(cn);
	
	if (bu[new_in].data[5] == 1 && new_temp != SK_SHADOW && new_temp != SK_HEAL && !has_buff(cn, SK_PLAGUE) &&
		IS_SANECHAR(n = bu[new_in].data[0]) && IS_LYCANTH(n))
			spell_plague(n, cn, 2);
	
	return 1;
}

int add_exhaust(int cn, int len)
{
	int n, in2, in = 0, baselen = 100;
	
	if (do_get_iflag(cn, SF_BOOK_DAMO)) baselen = 90;  // [Book] Damor's Grudge
	
	len = len * baselen / max(25, ch[cn].cool_bonus);
	
	// Acedia
	if (do_get_iflag(cn, SF_BUFFRGHT)) len = len * 3/4; // less
	if (do_get_iflag(cn, SF_BUFFLEFT)) len = len * 6/4; // more
	
	if (ch[cn].spellfail==2)
	{
		len = len/2;
		ch[cn].spellfail = 0;
	}
	
	in = god_create_buff(SK_EXHAUST);
	if (!in)
	{
		xlog("god_create_buff failed in add_exhaust");
		return;
	}
	
	// Trying to assure Exhaustion isn't 'permanent'
	if (len > SK_EXH_MAXIMUM) len = SK_EXH_MAXIMUM;
	
	strcpy(bu[in].name, "Skill Exhaustion");
	bu[in].sprite = BUF_SPR_EXHAUST;
	bu[in].duration  = bu[in].active = len;
	bu[in].power 	 = 300;
	
	// Remove healing potion effects
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in2 = ch[cn].spell[n])!=0)
		{
			if (bu[in2].temp==102)
			{
				bu[in2].used = USE_EMPTY;
				ch[cn].spell[n] = 0;
			}
		}
	}
	//
	
	add_spell(cn, in);
	
	return in;
}

int spell_from_item(int cn, int in2)
{
	int in, n, thousand = 1000;
	
	// 102 are healing potions, 103 are drinks/food
	if ((ch[cn].flags & CF_NOMAGIC) && !(it[in2].data[1]>=102 && it[in2].data[1]<=110))
	{
		do_char_log(cn, 0, "The magic didn't work! There must be external influences.\n");
		return 0;
	}

	in = god_create_buff(101);
	if (!in)
	{
		xlog("god_create_buff failed in skill_from_item");
		return 0;
	}
	
	if (do_get_iflag(cn, SF_BOOK_ALCH)) // Book: Alchemy 101
	{
		thousand = thousand * 2;
	}
	
	if (do_get_iflag(cn, SF_EN_HEALIT))
	{
		thousand = thousand * 3/2;
	}
	
	strcpy(bu[in].name, it[in2].name);
	bu[in].data[0] = cn; // Set the owner
	
	bu[in].armor			= it[in2].armor[I_A];
	bu[in].weapon		= it[in2].weapon[I_A];

	bu[in].hp			= it[in2].hp[I_A];
	bu[in].end			= it[in2].end[I_A];
	bu[in].mana			= it[in2].mana[I_A];
	bu[in].sprite_override	= it[in2].sprite_override;

	for (n = 0; n<5; n++) 			{ bu[in].attrib[n] = it[in2].attrib[n][I_A]; }
	for (n = 0; n<MAXSKILL; n++) 	{ bu[in].skill[n]  = it[in2].skill[n][I_A];  }
	
	bu[in].gethit_dam 	= it[in2].gethit_dam[I_A];
	bu[in].speed 		= it[in2].speed[I_A];
	bu[in].move_speed 	= it[in2].move_speed[I_A];
	bu[in].atk_speed 	= it[in2].atk_speed[I_A];
	bu[in].cast_speed 	= it[in2].cast_speed[I_A];
	bu[in].spell_mod 	= it[in2].spell_mod[I_A];
	bu[in].spell_apt 	= it[in2].spell_apt[I_A];
	bu[in].cool_bonus 	= it[in2].cool_bonus[I_A];
	bu[in].crit_chance 	= it[in2].crit_chance[I_A];
	bu[in].crit_multi 	= it[in2].crit_multi[I_A];
	bu[in].to_hit 		= it[in2].to_hit[I_A];
	bu[in].to_parry 		= it[in2].to_parry[I_A];
	bu[in].top_damage 	= it[in2].top_damage[I_A];
	bu[in].dmg_bonus 	= it[in2].dmg_bonus[I_A];
	bu[in].dmg_reduction = it[in2].dmg_reduction[I_A];
	
	// it[in2].data[0] = display sprite number
	if (it[in2].data[0]) 	{ bu[in].sprite = it[in2].data[0]; }
	else 					{ bu[in].sprite = BUF_SPR_GENERIC; }
	
	bu[in].duration 		= bu[in].active = it[in2].duration;
	
	// Special case for the Rainbow Potion
	// CGI Rainbow Potion has a duration of 72, here we give a random ++(0-108)
	if (it[in2].temp==IT_POT_RAIN)
	{
		bu[in].duration 	+= RANDOM(109);
	}
	
	// it[in2].data[1] = template number for overwriting
	if (it[in2].data[1]) bu[in].temp = it[in2].data[1];
	
	// it[in2].data[2] = HP regen over the given duration
	if (it[in2].data[2])
	{
		bu[in].r_hp		= it[in2].data[2] * thousand / it[in2].duration;
	}
	// it[in2].data[3] = EN regen over the given duration
	if (it[in2].data[3])
	{
		bu[in].r_end		= it[in2].data[3] * thousand / it[in2].duration;
	}
	// it[in2].data[4] = MP regen over the given duration
	if (it[in2].data[4])
	{
		bu[in].r_mana		= it[in2].data[4] * thousand / it[in2].duration;
	}
	
	// Special case for the Rainbow Potion
	// CGI Rainbow Potion heals 40, here we give a random ++(0-80)
	if (it[in2].temp==IT_POT_RAIN)
	{
		bu[in].r_hp   += RANDOM(81) * thousand / it[in2].duration;
		bu[in].r_end  += RANDOM(81) * thousand / it[in2].duration;
		bu[in].r_mana += RANDOM(81) * thousand / it[in2].duration;
	}
	
	bu[in].power 			= it[in2].power;
	
	bu[in].data[3]			= it[in2].temp;
	
	if (it[in2].data[1]>=102 && it[in2].data[1]<=110)
	{
		bu[in].data[4] = 1; // Effects not removed by NMZ (102 - 110)
	}
	
	if (!add_spell(cn, in))
	{
		do_char_log(cn, 1, "Magical interference neutralized the %s's effect.\n", bu[in].name);
		return 1;
	}
	
	// Special case for Antidote to dispel Poison and Venom
	if (it[in2].temp==IT_POT_ANTI)
	{
		remove_buff(cn, SK_POISON);
		remove_buff(cn, SK_VENOM);
		bu[in].temp      = SK_DISPEL;
		bu[in].sprite = BUF_SPR_IMMUNI;
		bu[in].data[1]   = SK_POISON;
		bu[in].data[2]   = SK_VENOM;
	}
	
	do_char_log(cn, 1, "You feel changed.\n");

	char_play_sound(cn, ch[cn].sound + 1, -150, 0);
	
	return 1;
}

int has_spell(int cn, int temp)
{
	int n, in;
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n]) && (bu[in].used!=USE_EMPTY) && bu[in].temp==temp)
		{
			return in;
		}
	}
	return 0;
}

int has_spell_from_item(int cn, int temp)
{
	int n, in;
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n]) && (bu[in].used!=USE_EMPTY) && bu[in].temp > 100 && bu[in].data[3]==temp)
		{
			return in;
		}
	}
	return 0;
}

// debuff: 1 for normal debuff, 2 to remove interference messages
int cast_a_spell(int cn, int co, int in, int debuff, int msg)
{
	int temp, arealog = 0, n, in2, li, font=1;
	char buf[50];
	
	strcpy(buf, ch[cn].reference); buf[0] = toupper(buf[0]);
	temp = bu[in].temp;
	
	if (temp==SK_LIGHT)
	{
		arealog = 1;
	}
	
	if (debuff>0)
	{
		if (ch[co].spellfail==1)
		{
			font = 4;
			ch[co].spellfail = 0;
		}
		else
		{
			font = 0;
		}
	}
	
	// Check for immunize and inoculate from dispel to see if we can grant the spell
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in2 = ch[co].spell[n])!=0 && (bu[in2].used!=USE_EMPTY))
		{
			// Immunize/Inoculate prevents up to three ailments
			if ((bu[in2].temp==SK_DISPEL || bu[in2].temp==SK_DISPEL2) &&
				(temp==bu[in2].data[1] || temp==bu[in2].data[2] || temp==bu[in2].data[3]))
			{
				if (msg>0) // don't log AoE spells or 'secondary' debuffs
					do_char_log(cn, 1, "%s neutralized the %s's effect.\n", bu[in2].name, splog[temp].ref);
				bu[in].used = USE_EMPTY;
				return 0;
			}
		}
	}
	
	if (cn!=co)
	{
		if (!add_spell(co, in))
		{
			if (debuff<2 && (in==SK_WEAKEN || in==SK_WEAKEN2))
			{
				do_char_log(cn, 1, 
				"Your opponent is already weakened!\n");
			}
			else if (debuff<2)
			{
				do_char_log(cn, 1, 
				"Magical interference neutralized the %s's effect.\n", splog[temp].ref);
			}
			return 0;
		}
		if (CAN_SENSE(co) && M_SK(co, SK_PERCEPT) + 10 > bu[in].power)
		{
			do_char_log(co, font, "%s%s\n", buf, splog[temp].sense);
		}
		else
		{
			do_char_log(co, font, "%s\n", splog[temp].self);
		}
		if (arealog) 
		{
			do_area_log(co, 0, ch[co].x, ch[co].y, 2, "%s%s\n", ch[co].name, splog[temp].other);
		}
		else if (debuff<2)
		{
			do_char_log(cn, 1, "%s%s\n", ch[co].name, splog[temp].other);
		}
		if (debuff)
		{
			if (temp==SK_TAUNT)
			{
				do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEMISS, cn, co, 0, 0);
				do_notify_char(co, NT_GOTMISS, cn, 0, 0, 0);
			}
			else
			{
				do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEHIT, cn, co, 0, 0);
				if (!IS_IGNORING_SPELLS(co))
				{
					do_notify_char(co, NT_GOTHIT, cn, 0, 0, 0);
				}
				do_notify_char(cn, NT_DIDHIT, co, 0, 0, 0);
			}
		}
		chlog(cn, "Cast %s on %s", splog[temp].ref, ch[co].name);
		if (debuff<3)
		{
			char_play_sound(cn, ch[cn].sound + 1, -150, 0);
		}
		if (debuff)
		{
			char_play_sound(co, ch[cn].sound + 7, -150, 0);
			ADD_FX_EMAGIC(ch[co].x, ch[co].y);
		}
		else
		{
			char_play_sound(co, ch[cn].sound + 1, -150, 0);
			ADD_FX_GMAGIC(ch[co].x, ch[co].y);
		}
	}
	else
	{
		if (!(li = add_spell(cn, in)))
		{
			do_char_log(cn, 1, 
				"Magical interference neutralized the %s's effect.\n", bu[in].name);
			return 0;
		}
		if (temp!=SK_RECALL && temp!=SK_IDENT && temp!=SK_WARCRY3)
		{
			if (li<0)
			{
				if (temp==SK_LIGHT) do_char_log(cn, 1, "You stop emitting light.\n");
				if (temp==SK_PACT)  do_char_log(cn, 1, "Pact no longer active.\n");
			}
			else
				do_char_log(cn, 1, "%s\n", splog[temp].self);
			char_play_sound(cn, ch[cn].sound + 1, -150, 0);
			ADD_FX_GMAGIC(ch[cn].x, ch[cn].y);
		}
		if (IS_PLAYER(cn))
		{
			chlog(cn, "Cast %s", bu[in].name);
		}
	}
	if (debuff<2)
	{
		ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	}
	
	return 1;
}

int spellpower_check(int cn, int co, int power, int fromscroll)
{
	int tmp;
	
	if (IS_PLAYER(co) || IS_COMP_TEMP(co))
	{
		if (cn!=co) 
		{
			if (IS_COMP_TEMP(co)) 
				tmp = ch[co].spell_apt * 2 + M_AT(cn, AT_WIL)/4;
			else 
				tmp = ch[co].spell_apt + M_AT(cn, AT_WIL)/4;
			
			tmp = max(tmp, 1);
			
			if (power>tmp)
			{
				power = tmp;
				do_char_log(cn, 1, "Seeing that %s's mind cannot support the power of your spell, you reduced its strength.\n", ch[co].reference);
			}
		}
		else if (fromscroll)
		{
			tmp = ch[co].spell_apt;
			if (power>tmp)
			{
				power = tmp;
				do_char_log(cn, 1, "Your mind is not powerful enough to use the full strength of this spell.\n");
			}
		}
		else
		{
			tmp = ch[co].spell_apt * 2;
			if (power>tmp)
			{
				power = tmp;
				do_char_log(cn, 1, "Your mind is not powerful enough to use the full strength of this spell.\n");
			}
		}
	}
	
	return power;
}

int common_mult(int cn, int co, int power)
{
	int n;
	
	if (T_SEYA_SK(cn, 10))        power = power*             80 /100;   // (Seya) Enigmatic
	if (n = TC_SK(cn, 10))        power = power*max(10,100-n*10)/100;
	
	if (do_get_iflag(cn, SF_CHARIO_R))    power = power*4/5;
	if (do_get_iflag(co, SF_EN_LESSDEBU)) power = power*9/10;
	
	return power;
}

int spell_light(int cn, int co, int power)
{
	int in, dur = SP_DUR_LIGHT;
	
	power = spell_multiplier(power, cn);
	
	if (has_buff(cn, 215)) dur = TICKS*5;
	
	if (!(in = make_new_buff(cn, SK_LIGHT, BUF_SPR_LIGHT, power, dur, 0))) 
		return 0;
	
	power = min(250, 25 + power / 12 * 9);
	
	// Lab XV vampires
	if (ch[co].temp==1454 || ch[co].temp==1455) power = power/10;
	
	bu[in].light = power;
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_LIGHT
}
void skill_light(int cn)
{
	int co, power;
	
	power = M_SK(cn, SK_LIGHT);
	
	if (ch[cn].temp==CT_NULLAN || ch[cn].temp==CT_DVOID) power = 1;
	
	if (!(co = get_target(cn, 1, 1, 0, SP_COST_LIGHT, SK_LIGHT, 1, power, 0))) 
		return;
	
	if (ch[co].temp==1498 || ch[co].temp==1499)
	{
		do_char_log(cn, 0, "A divine force stopped you from doing that.\n");
		return;
	}
	spell_light(cn, co, power);
	add_exhaust(cn, SK_EXH_LIGHT);
}

int spell_enhance(int cn, int co, int power, int fromscroll)
{
	int in;
	
	power = spellpower_check(cn, co, spell_multiplier(power, cn), fromscroll);
	
	if (!(in = make_new_buff(cn, SK_ENHANCE, BUF_SPR_ENHANCE, power, SP_DUR_ENHANCE, 1))) 
		return 0;
	
	if (IS_SEYA_OR_BRAV(co))
		bu[in].weapon = min(127, power / 6 + 3);
	else
		bu[in].weapon = min(127, power / 4 + 4);
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_ENHANCE
}
void skill_enhance(int cn, int flag)
{
	int co, power;
	
	power = M_SK(cn, SK_ENHANCE);
	
	if (!(co = get_target(cn, 0, 1, 1, flag?0:SP_COST_ENHANCE, SK_ENHANCE, 1, power, flag?-1:0))) 
		return;
	
	spell_enhance(cn, co, power, 0);
	
	// Book - Bishop :: add exhaust together
	if (flag)
	{
		add_exhaust(cn, SK_EXH_BLESS+SK_EXH_PROTECT+SK_EXH_ENHANCE);
	}
	else
	{
		add_exhaust(cn, SK_EXH_ENHANCE); // Half-second
	}
}

int spell_protect(int cn, int co, int power, int fromscroll)
{
	int in;
	
	power = spellpower_check(cn, co, spell_multiplier(power, cn), fromscroll);

	if (!(in = make_new_buff(cn, SK_PROTECT, BUF_SPR_PROTECT, power, SP_DUR_PROTECT, 1))) 
		return 0;

	if (IS_SEYA_OR_BRAV(co))
		bu[in].armor = min(127, power / 6 + 3);
	else
		bu[in].armor = min(127, power / 4 + 4);

	return cast_a_spell(cn, co, in, 0, 1); // SK_PROTECT
}
void skill_protect(int cn, int flag)
{
	int co, power;
	
	power = M_SK(cn, SK_PROTECT);
	
	if (!(co = get_target(cn, 0, 1, 1, flag?0:SP_COST_PROTECT, SK_PROTECT, 1, power, flag?-1:0))) 
		return;

	spell_protect(cn, co, power, 0);
	
	// Book - Bishop :: cast enhance after if flag says so
	if (flag && B_SK(cn, SK_ENHANCE))
	{
		skill_enhance(cn, 1);
	}
	else if (flag)
	{
		add_exhaust(cn, SK_EXH_BLESS+SK_EXH_PROTECT);
	}
	else
	{
		add_exhaust(cn, SK_EXH_PROTECT);
	}
}

int spell_bless(int cn, int co, int power, int fromscroll)
{
	int in, n;
	
	power = spellpower_check(cn, co, spell_multiplier(power, cn), fromscroll);
	power = more(power, M_AT(cn, AT_BRV) * TC_SK(cn, 96), 20);                  // (Corr) Guardian Angel
	
	if (!(in = make_new_buff(cn, SK_BLESS, BUF_SPR_BLESS, power, SP_DUR_BLESS, 1))) 
		return 0;
	
	for (n = 0; n<5; n++) 
		bu[in].attrib[n] = min(127, ((power*2/3)-n) / 5 + 3);
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_BLESS
}
void skill_bless(int cn)
{
	int co, power, flag = 0;
	
	if (do_get_iflag(cn, SF_BOOK_BISH)) flag = 1;
	
	power = M_SK(cn, SK_BLESS);
	
	if (!(co = get_target(cn, 0, 1, 1, flag?(SP_COST_BLESS+SP_COST_PROTECT+SP_COST_ENHANCE):SP_COST_BLESS, SK_BLESS, 1, power, 0))) 
		return;
	
	spell_bless(cn, co, power, 0);
	
	// Book - Bishop :: cast protect next
	if (flag && B_SK(cn, SK_PROTECT))
	{
		skill_protect(cn, 1);
	}
	else if (flag && B_SK(cn, SK_ENHANCE))
	{
		skill_enhance(cn, 1);
	}
	else
	{
		add_exhaust(cn, SK_EXH_BLESS);
	}
}

int spell_mshield(int cn, int co, int power, int fromscroll)
{
	int in, sf_emp, n, m;
	
	power = spellpower_check(cn, co, spell_multiplier(power, cn), fromscroll);
	
	sf_emp = do_get_iflag(cn, SF_EMPRESS);
	
	if (sf_emp && !fromscroll)
	{
		in = make_new_buff(cn, SK_MSHELL, BUF_SPR_MSHELL, power, SP_DUR_MSHELL(power), 0);
		n = SK_MSHELL;
	}
	else
	{
		in = make_new_buff(cn, SK_MSHIELD, BUF_SPR_MSHIELD, power, SP_DUR_MSHIELD(power), 0);
		n = SK_MSHIELD;
	}
	
	if (!in) 
		return 0;
	
	// Tarot Card - Empress :: Change Magic Shield into Magic Shell
	if (sf_emp)
	{
		bu[in].power = bu[in].active / 128;
		if (IS_SEYA_OR_BRAV(co)) 
		{
			bu[in].skill[SK_RESIST] = min(127, bu[in].active / 768 + 1);
			bu[in].skill[SK_IMMUN]  = min(127, bu[in].active / 768 + 1);
		}
		else
		{
			bu[in].skill[SK_RESIST] = min(127, bu[in].active / 512 + 1);
			bu[in].skill[SK_IMMUN]  = min(127, bu[in].active / 512 + 1);
		}
	}
	else
	{
		bu[in].power = bu[in].active / 256;
		if (IS_SEYA_OR_BRAV(co)) 
		{
			bu[in].armor  = min(127, bu[in].active / 1536 + 1);
		}
		else
		{
			bu[in].armor  = min(127, bu[in].active / 1024 + 1);
		}
		if (m = do_get_ieffect(co, VF_EN_SKUAMS)) bu[in].weapon = bu[in].armor * m/100;
	}
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_MSHIELD / SK_MSHELL
}
void skill_mshield(int cn)
{
	int co = cn, cc, n, in, power;
	
	if (do_get_iflag(cn, SF_PREIST_R))					{ return; }
	if (is_exhausted(cn)) 								{ return; }
	if (spellcost(cn, SP_COST_MSHIELD, SK_MSHIELD, 1))	{ return; }
	if (chance(cn, FIVE_PERC_FAIL)) 					{ return; }
	
	power = M_SK(cn, SK_MSHIELD);
	
	if (do_get_iflag(cn, SF_SIGN_SAFE))
	{
		if (!(co = get_target(cn, 0, 1, 1, 0, SK_MSHIELD, 1, power, 0)))
			return;
		
		if (((in = has_buff(cc, SK_MSHIELD)) || (in = has_buff(cc, SK_MSHELL))))
		{
			cc = cn;
			remove_buff(cn, bu[in].temp);
		}
		else for (cc = 1; cc<MAXCHARS; cc++)
		{
			if (((in = has_buff(cc, SK_MSHIELD)) || (in = has_buff(cc, SK_MSHELL))) && bu[in].data[0] == cn)
			{
				remove_buff(cc, bu[in].temp);
				break;
			}
		}
		if (cc != MAXCHARS && cc != co)
			do_char_log(cn, 5, "Changed the user of your Magic %s from %s to %s.\n", 
				do_get_iflag(cn, SF_EMPRESS)?"Shell":"Shield",
				cc==cn?"yourself":ch[cc].name, co==cn?"yourself":ch[co].name);
	}
	
	spell_mshield(cn, co, power, 0);
	
	add_exhaust(cn, SK_EXH_MSHIELD);
}

// Feb 2020 -- Haste
int spell_haste(int cn, int co, int power, int fromscroll)
{
	int in, n, m = 0;
	
	power = spellpower_check(cn, co, spell_multiplier(power, cn), fromscroll);
	
	if (!(in = make_new_buff(cn, SK_HASTE, BUF_SPR_HASTE, power, SP_DUR_HASTE, 1))) 
		return 0;
	
	bu[in].speed                    = min(300, 10 + (power  )/ 6);
	bu[in].atk_speed                = min(127,  5 + (power+6)/12);
	bu[in].cast_speed               = min(127,  5 + (power+6)/12);
	
	bu[in].move_speed = min(127, m);
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_HASTE
}
void skill_haste(int cn)
{
	int co, power;
	
	power = M_SK(cn, SK_HASTE);
	
	if (is_exhausted(cn))                          return;
	if (spellcost(cn, SP_COST_HASTE, SK_HASTE, 1)) return;
	if (chance(cn, FIVE_PERC_FAIL))                return;
	
	spell_haste(cn, cn, power, 0);
	
	add_exhaust(cn, SK_EXH_HASTE);
}

// Oct 2020 - Regen via Tarot Card
int spell_regen(int cn, int co, int power)
{
	int in, healing = 1875;
	
	power = spell_multiplier(power, cn);
	
	if (!(in = make_new_buff(cn, SK_REGEN, BUF_SPR_REGEN, power, SP_DUR_REGEN, 0))) 
		return 0;
	
	bu[in].r_hp = (power * healing) / SP_DUR_REGEN;
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_REGEN
}
int spell_heal(int cn, int co, int power)
{
	int in, in2, n, tmp, healing = 2500, dur = SP_DUR_HEAL;
	
	if (do_get_iflag(co, SF_EN_LESSSICK)) dur = dur / 2;
	
	if (IS_COMPANION(cn))
	{
		healing = 800;
	}
	else
	{
		if (!(in = make_new_buff(cn, SK_HEAL, BUF_SPR_HEALSICK, power, dur, 0)))
			return 0;
		
		bu[in].data[1] = 0;
		bu[in].data[4] = 1; // Effects not removed by NMZ (SK_HEAL)
		bu[in].data[5] = 1;
		
		// Every time heal is cast it updates itself and adds 1 to data[1]
		if (cast_a_spell(cn, co, in, 0, 0)) // SK_HEAL
		{
			if ((in2=has_buff(co, SK_HEAL))!=0)
			{
				// Each stack of heal sickness reduces the spell power by 1/4th
				tmp = bu[in2].data[1] * 25;
				tmp = less(tmp, TC_SK(cn,121)*20, 1);  // (Corr) Ignorance
				
				healing = healing - (healing * tmp / 100);
				
				if (tmp) 
				{
					do_char_log(cn, 1, "Heal's power was reduced by %d%%\n", tmp);
				}
			}
		}
	}
	
	if (cn!=co)
	{
		do_recovery(co, 0, spell_multiplier(power * healing, cn)); 
	}
	else
	{
		do_recovery(co, 0, power * healing); 
	}
	
	return 1;
}
void skill_heal(int cn)
{
	int co, power, n;
	
	power = M_SK(cn, SK_HEAL);
	
	if (do_get_iflag(cn, SF_EN_MOREHEAL)) power  = power*11/10;
	if (!IS_PLAYER(cn))                   power  = power*2/3;
	
	if (!(co = get_target(cn, 0, 1, 1, SP_COST_HEAL, SK_HEAL, 1, power, 0))) 
		return;
	
	// Tarot Card - Star :: Change Heal into Regen
	if (do_get_iflag(cn, SF_STAR))
	{
		spell_regen(cn, co, power);
	}
	else
	{
		spell_heal(cn, co, power);
	}

	add_exhaust(cn, SK_EXH_HEAL);
}

void speed_plague(int co, int in)
{
	if (bu[in].data[5] != 3)
	{
		bu[in].data[1] *= 4;
		bu[in].data[6] *= 4;
		bu[in].active  /= 2;
		bu[in].data[5]  = 3;
	}
}
int spell_plague(int cn, int co, int flag)
{
	int in, n, dur, power, ppow;
	
	if (ch[co].escape_timer > TICKS*3) { return 0; }
	if (ch[co].flags & CF_BODY) { return 0; }
	if (ch[cn].attack_cn!=co && IS_FRIENDLY(co)) { return 0; }
	if (ch[co].flags & CF_IMMORTAL) { return 0; }
	
	power = M_SK(cn, SK_FEROC);
	power = spell_multiplier(power, cn);
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	dur = SP_DUR_PLAGUE;
	dur = dur * 100 / (100 + TC_SK(cn,113)*15);  // (Corr) Torment
	
	ppow = PLAGUEFORM(power, dur);
	
	if (flag == 3)
	{
		dur  /= 2;
		ppow *= 4;
	}
	
	if (!(in = make_new_buff(cn, SK_PLAGUE, BUF_SPR_PLAGUE, power, dur, 0)))
		return 0;
	
	bu[in].data[1] = ppow;				// Set the decay rate
	bu[in].data[5] = flag;
	bu[in].data[6] = ppow;				// Backup decay rate
	bu[in].data[7] = -1;
	
	do_char_log(co, 0, "The plague spreads through you.\n");
	
	return cast_a_spell(cn, co, in, 3, 0); // SK_PLAGUE
}
int skill_plague(int cn, int co, int power)
{
	aoe_driver(cn, co, co, SK_PLAGUE, power, GET_PROX(cn), 0, 0, 0);
}

int spell_focus(int cn, int co, int power)
{
	int in;
	
	power = spellpower_check(cn, co, spell_multiplier(power, cn), 0);
	
	if (!(in = make_new_buff(cn, SK_FOCUS, BUF_SPR_FOCUS, power, SP_DUR_FOCUS, 1)))
		return 0;
	
	bu[in].cool_bonus = min(127, power/4 + 1);
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_FOCUS
}
int spell_curse(int cn, int co, int power, int flag)
{
	int in, n;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	// Additive bonus
	{
		n = TC_SK(cn,110);    // (Corr) Famine
		power = more(power, M_AT(cn, AT_INT) * n, 20);
	}
	
	power = spell_multiplier(power, cn);
	
	if (do_get_iflag(cn, SF_EN_MOREBLINCURS)) power = power*6/5;
	
	power = spell_immunity(cn, co, power);
	
	// Spell suppression
	if (ch[co].spellfail==1) 
	{
		chlog(co, "Suppressed the spell");
		power = SP_SUPPRESS(power, cn, co);
	}
	
	power = common_mult(cn, co, power);
	
	if (do_get_iflag(co, SF_EN_LESSCURS)) power = power/2;
	
	if (power <= 0) 
	{
		if (!IS_PLAYER(cn))
			add_exhaust(cn, TICKS * 4); // 4 second exhaust for NPCS to keep them from spam-failing
		return -1;
	}
	
	if (!(in = make_new_buff(cn, SK_CURSE, BUF_SPR_CURSE, power, SP_DUR_CURSE, 0)))
		return 0;
	
	for (n = 0; n<5; n++)
	{
		bu[in].attrib[n] = -(3 + (power - (4 - n)) / 5);
	}
	
	bu[in].data[5] = 1;
	
	if (do_get_iflag(cn, SF_SIGN_SCRE))
		spell_aggravate(cn, co, power, 1);
	
	return cast_a_spell(cn, co, in, 1+flag, 1-flag); // SK_CURSE
}
void skill_curse(int cn)
{
	int power = M_SK(cn, SK_CURSE), cost = SP_COST_CURSE, cost2 = SP_COST_SLOW;
	int count = 0, hit = 0, d20 = SP_MULT_CURSE;
	int co, co_orig = -1, flag, n=0;
	
	// Shiva's Malice adds Slow's mana cost
	if ((flag = do_get_iflag(cn, SF_BOOK_SHIV))) cost += cost2;
	
	// Tarot Card - Tower :: Change Curse into Focus
	if (do_get_iflag(cn, SF_TOWER))
	{ 
		if (!(co = get_target(cn, 0, 1, 1, cost, SK_FOCUS, 1, power, 0)))
			return;
		
		spell_focus(cn, co, power); n = 1;
	}
	else
	{
		// Get spell target - return on failure or not enough mana
		if (!(co = get_target(cn, 0, 0, 0, cost, SK_CURSE, 1, power, d20)))
			return;
		
		// If we have a valid target, cast Curse on them
		if (cn!=co && co!=ch[cn].data[PCD_SHADOWCOPY] && co!=ch[cn].data[PCD_COMPANION])
		{
			spell_curse(cn, (co_orig = co), power, 0);
			count = hit = 1;
		}
		
		// Spell AoE
		if (aoe_driver(cn, cn, co, SK_CURSE, power, GET_PROX(cn), count, hit, 0) < 0) return;
		if (co_orig != co) ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	}
	
	// Book - Shiva's Malice :: Cast Slow after casting Curse on success
	if (flag&&!n) skill_slow(cn, 1);
	else add_exhaust(cn, n?SK_EXH_FOCUS:SK_EXH_CURSE);
}

// Feb 2020 - Slow
int spell_slow(int cn, int co, int power, int flag)
{
	int in, n;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	// Additive bonus
	{
		n  = TC_SK(cn,109);    // (Corr) Shackle
		power = more(power, M_AT(cn, AT_WIL) * n + 
			M_SK(cn,SK_STEALTH)*(do_get_iflag(cn,SF_ARGHKNIFE)?20:0)/10, 20);  // [Gear] Improved Argha's Knife
	}
	
	power = spell_multiplier(power, cn);
	
	if (do_get_iflag(cn, SF_EN_MOREWEAKSLOW)) power = more(power, 10, 1);
	
	power = spell_immunity(cn, co, power);
	
	// Spell suppression
	if (ch[co].spellfail==1) 
	{
		chlog(co, "Suppressed the spell");
		power = SP_SUPPRESS(power, cn, co);
	}
	
	power = common_mult(cn, co, power);
	
	if (do_get_iflag(co, SF_EN_LESSSLOW)) power = power/2;
	
	if (power <= 0) 
	{
		if (!IS_PLAYER(cn))
			add_exhaust(cn, TICKS * 4); // 4 second exhaust for NPCS to keep them from spam-failing
		return -1;
	}
	
	// Tarot Card - Emperor :: Change Slow into Stymie
	if (do_get_iflag(cn, SF_EMPEROR))
	{
		if (!(in = make_new_buff(cn, SK_STYMIE, BUF_SPR_STYMIE, power, SP_DUR_STYMIE, 0)))
			return 0;
		
		bu[in].cool_bonus = max(-127, -(power/4 + 1));
	}
	else
	{
		if (!(in = make_new_buff(cn, SK_SLOW, BUF_SPR_SLOW, power, SP_DUR_SLOW(power), 0)))
			return 0;
		
		bu[in].speed 		= -(min(300, 20 + SLOWFORM(power)*2/3));
		bu[in].atk_speed 	= -(min(127, 10 + SLOWFORM(power)/3));
		bu[in].cast_speed 	= -(min(127, 10 + SLOWFORM(power)/3));
	}
	bu[in].data[5] = 1;
	
	return cast_a_spell(cn, co, in, 1+flag, 1-flag); // SK_SLOW / SK_STYMIE
}
void skill_slow(int cn, int flag)
{
	int power = M_SK(cn, SK_SLOW), cost = SP_COST_SLOW;
	int count = 0, hit = 0, d20 = SP_MULT_SLOW;
	int co, co_orig = -1;
	//int can_aoe = CAN_SORC_PROX(cn);
	//int aoe_power = GET_PROX(cn);
	
	// Tarot Card - Emperor :: Change Slow into Greater Slow
	if (do_get_iflag(cn, SF_EMPEROR)) 
	{ 
		cost = cost * 3 / 4;
		d20 = SP_MULT_STYMIE;
	}
	
	// Get spell target - return on failure
	if (!(co = get_target(cn, 0, 0, 0, flag?0:cost, SK_SLOW, 1, power, flag?-1:d20)))
		return;
	
	// If we have a valid target, cast Slow on them
	if (cn!=co && co!=ch[cn].data[PCD_SHADOWCOPY] && co!=ch[cn].data[PCD_COMPANION])
	{
		spell_slow(cn, (co_orig = co), power, 0);
		count = hit = 1;
	}
	
	// Spell AoE
	if (aoe_driver(cn, cn, co, SK_SLOW, power, GET_PROX(cn), count, hit, 0) < 0) return;
	if (co_orig != co) ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	// Book - Shiva's Malice :: Extend exhaust after casting both Curse and Slow
	if (flag) add_exhaust(cn, SK_EXH_CURSE + SK_EXH_SLOW);
	else      add_exhaust(cn, SK_EXH_SLOW);
}

int spell_frostburn_old(int cn, int co, int power)
{
	int in, n, dur, ppow;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	power = spell_multiplier(power, cn);
	power = spell_immunity(cn, co, power);
	
	power = common_mult(cn, co, power);
	
	dur = SP_DUR_FROSTB; 	// 20 seconds
	
	ppow = -FROSTBFORM(power, dur);
	
	if (!(in = make_new_buff(cn, SK_FROSTB, BUF_SPR_FROSTB, power, dur, 0)))
		return 0;
	
	// Set the decay rate of the frostburn
	bu[in].r_end  = ppow;
	bu[in].r_mana = ppow;
	bu[in].data[5] = 1;
	
	return cast_a_spell(cn, co, in, 2, 0); // SK_FROSTB
}

// Feb 2020 - Poison
int spell_poison(int cn, int co, int power, int flag)
{
	int in, n, dur, ppow, venommod, signet=0, faster=0;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	// Additive bonus
	{
		n  = 0;
		n += T_SORC_SK(cn,  7)*2;    // (Sorc) Toxins
		n +=     TC_SK(cn, 55);
		
		power = more(power, M_AT(cn, AT_INT) * n, 20);
	}
	
	power = spell_multiplier(power, cn);
	
	if (do_get_iflag(cn, SF_EN_MOREBLEEPOIS)) power = more(power, 10, 1);
	
	power = spell_immunity(cn, co, power);
	
	// Spell suppression
	if (ch[co].spellfail==1) 
	{
		chlog(co, "Suppressed the spell");
		power = SP_SUPPRESS(power, cn, co);
	}
	
	power = common_mult(cn, co, power);
	
	if (power <= 0) 
	{
		if (!IS_PLAYER(cn)) add_exhaust(cn, TICKS * 4);  // Exhaust for NPCS to keep them from spam-failing
		return -1;
	}
	
	dur = SP_DUR_POISON;    // 30 seconds
	
	faster += TC_SK(cn,113)*15; // (Corr) Torment
	
	if (do_get_iflag(cn, SF_BOOK_VENO)) faster += 25;  // [Book] Venom Compendium
	
	dur = dur * 100 / (100 + faster);
	
	if (IS_PLAYER(cn))
	{
		ppow = PL_POISFORM(power, dur);
		venommod = 3;
	}
	else
	{
		ppow = MN_POISFORM(power, dur);
		venommod = 2;
	}
	
	if (signet = do_get_iflag(cn, SF_SIGN_SICK)) dur *= 2;
	
	// Tarot - Tower.R : Poison becomes Venom
	if (do_get_iflag(cn, SF_TOWER_R) || flag == 2 || flag == 3)
	{
		if (!(in = make_new_buff(cn, SK_VENOM, BUF_SPR_VENOM, power, dur, 0)))
			return 0;
		
		bu[in].data[1] = ppow/2;			// Set the decay rate
		bu[in].data[2] = ppow/2*3;			// Set the decay maximum
		bu[in].data[6] = (power/12 + 3)*venommod/3;   // Set immunity reduction
		bu[in].data[7] = (power/12 + 3)*venommod/3*3; // Set immunity maximum
		bu[in].skill[SK_IMMUN] = -(bu[in].data[6]);
		bu[in].stack = 1;
		
		if (flag==2) flag = 0;
		if (flag==3) flag = 1;
	}
	else
	{
		if (!(in = make_new_buff(cn, SK_POISON, BUF_SPR_POISON, power, dur, 0)))
			return 0;
		
		bu[in].data[1] = ppow;				// Set the decay rate
	}
	bu[in].data[5] = 1;
	
	if (signet) bu[in].data[8] = 10;
	
	return cast_a_spell(cn, co, in, 1+flag, 1-flag); // SK_POISON
}
void skill_poison(int cn)
{
	int d20 = SP_MULT_POISON;
	int power = M_SK(cn, SK_POISON), cost = SP_COST_POISON;
	int count = 0, hit = 0;
	int co, co_orig = -1;
	//int can_aoe = (CAN_SORC_PROX(cn)||CAN_ARHR_PROX(cn));
	//int aoe_power = GET_PROX(cn);
	
	if (do_get_iflag(cn, SF_TOWER_R)) d20 = SP_MULT_POISON2;
	
	if (IS_PLAYER(cn) && IS_ANY_MERC(cn)) cost /= 2;
	
	// Get spell target - return on failure
	if (!(co = get_target(cn, 0, 0, 0, cost, SK_POISON, 1, power, d20)))
		return;
	
	// If we have a valid target, cast Poison on them
	if (cn!=co && co!=ch[cn].data[PCD_SHADOWCOPY] && co!=ch[cn].data[PCD_COMPANION])
	{
		spell_poison(cn, (co_orig = co), power, 0);
		count = hit = 1;
	}
	
	// Spell AoE
	if (aoe_driver(cn, cn, co, SK_POISON, power, GET_PROX(cn), count, hit, 0) < 0) return;
	if (co_orig != co) ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	add_exhaust(cn, SK_EXH_POISON);
}

int spell_stun(int cn, int co, int power)
{
	int n, in, dur;
	
	if (ch[co].escape_timer > TICKS*3)     { return 0; }
	if (ch[co].flags & CF_BODY)            { return 0; }
	if (!do_surround_check(cn, co, 1) || 
		chance_base(cn, co, SK_WARCRY, power, SP_MULT_WARCRY, 0, 0)) { return 0; }
	if (cn!=co) do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEHIT, cn, co, 0, 0);
	if (!IS_IGNORING_SPELLS(co)) { do_notify_char(co, NT_GOTHIT, cn, 0, 0, 0); }
	
	// "Increased" effect
	{
		n  = 0;
		n += T_ARTM_SK(cn,  9)*2;    // (ArTm) Overlord
		n +=     TC_SK(cn, 21);
		
		power = more(power, M_AT(cn, AT_STR) * n, 20);
	}
	
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	dur = SP_DUR_WARCRY2(power);
	
	// Add War-Stun
	if (!(in = make_new_buff(cn, SK_WARCRY2, BUF_SPR_WARCRY2, power, dur, 0)))
		return 0;
	
	bu[in].data[4] = 1; // Effects not removed by NMZ (SK_WARCRY2)
	bu[in].data[5] = 1;
	
	add_spell(co, in);
}

int spell_rally(int cn, int co, int power)
{
	int in, n;
	
	// "Increased" effect
	{
		n  = 0;
		n += T_ARTM_SK(cn,  9)*2;    // (ArTm) Overlord
		n +=     TC_SK(cn, 21);
		
		power = more(power, M_AT(cn, AT_STR) * n, 20);
	}
	
	if (do_get_iflag(cn, SF_EN_MOREWARCZEPH)) power = more(power, 10, 1);
	
	//if (cn == co) power = less(power, 25, 1);
	
	if (!(in = make_new_buff(cn, SK_WARCRY3, BUF_SPR_WARCRY3, power, SP_DUR_RALLY, 1))) 
		return 0;
	
	for (n=0; n<5; n++) bu[in].attrib[n] = min(127, 3 + ((power/3)-(4-n))/5);
	
	bu[in].data[4] = 1;  // Effects not removed by NMZ
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_WARCRY3
}
int skill_rally(int cn, int power)
{
	int xf, yf,	xt, yt, xc, yc, x, y, co, m1, m2, n, skip;
	int r = get_aoe_radius(cn, SK_WARCRY, (GET_PROX(cn) + power)/2);
	
	xc = ch[cn].x;
	yc = ch[cn].y;
	
	xf = max(       1, xc - (sqr(r)/10000));
	yf = max(       1, yc - (sqr(r)/10000));
	xt = min(MAPX - 1, xc + (sqr(r)/10000));
	yt = min(MAPY - 1, yc + (sqr(r)/10000));
	
	m1 = XY2M(ch[cn].x, ch[cn].y);
	
	for (x = xf; x<=xt; x++) for (y = yf; y<=yt; y++)
	{
		if (sqr(xc - x) + sqr(yc - y) > (sqr(r)/10000)) continue;
		if (IS_LIVINGCHAR(co = map[x + y * MAPX].ch) && do_char_can_see(cn, co, 1))
		{
			if (co!=cn)
			{
				skip = 0;
				m2 = XY2M(ch[co].x, ch[co].y);
				if ( IS_PLAYER(cn) && !(IS_PLAYER(co) || IS_PLAYER_COMP(co)))           skip = 1;
				if (!IS_PLAYER(cn) &&  (IS_PLAYER(co) || IS_PLAYER_COMP(co)))           skip = 1;
				if (!IS_PLAYER(cn) && ch[cn].data[CHD_GROUP] != ch[co].data[CHD_GROUP]) skip = 1;
				if (!(isgroup(cn, co) && isgroup(co, cn)))
				{
					if (IS_OPP_CLAN(cn, co))                                            skip = 1;
					if ((map[m1].flags & MF_ARENA) && (map[m2].flags & MF_ARENA))       skip = 1;
				}
				if (IS_OFF_SEASON(cn, co))                                              skip = 1;
				if (skip)
				{
					if (!(ch[co].flags & CF_SYS_OFF))
						do_char_log(co, 1, "You hear %s rally their allies.\n", ch[cn].reference);
					continue;
				}
			}
			if (spell_rally(cn, co, power))
			{
				if (cn!=co)
					do_char_log(co, 1, "You hear %s's rally and feel inspired!\n", ch[cn].reference);
				if (do_get_iflag(cn, SF_SIGN_SHOU)) spell_charge(cn, co, power);
			}
			else
			{
				if (!(ch[co].flags & CF_SYS_OFF))
					do_char_log(co, 1, "You hear %s's rally, but are somehow uninspired.\n", ch[cn].reference);
			}
		}
	}
	do_char_log(cn, 1, "You rally yourself and your allies!\n");
	
	return 1;
}
int spell_warcry(int cn, int co, int power, int flag)
{
	int n, in, dur;
	
	if (ch[co].escape_timer > TICKS*3) { return 0; }
	if (ch[co].flags & CF_BODY) { return 0; }
	if (flag != 2 && (!do_surround_check(cn, co, 1) || 
		chance_base(cn, co, SK_WARCRY, power, SP_MULT_WARCRY, 0, 0))) { return 0; }
	if (cn!=co) do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEHIT, cn, co, 0, 0);
	if (!IS_IGNORING_SPELLS(co)) { do_notify_char(co, NT_GOTHIT, cn, 0, 0, 0); }
	
	// Additive bonus
	{
		n  = 0;
		n += T_ARTM_SK(cn,  9)*2;    // (ArTm) Overlord
		n +=     TC_SK(cn, 21);
		
		power = more(power, M_AT(cn, AT_STR) * n, 20);
	}
	
	if (do_get_iflag(cn, SF_EN_MOREWARCZEPH)) power = more(power, 10, 1);
	
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	dur = SP_DUR_WARCRY2(power);
	
	if (ch[cn].temp == CT_PANDIUM) dur = dur/5;
	
	// Add War-Stun
	if (!(in = make_new_buff(cn, SK_WARCRY2, BUF_SPR_WARCRY2, power, dur, 0)))
		return 0;
	
	bu[in].data[4] = 1; // Effects not removed by NMZ (SK_WARCRY2)
	bu[in].data[5] = 1;
	
	add_spell(co, in);
	//
	if (flag) return 1;
	//
	
	// Add War-Fear
	if (!(in = make_new_buff(cn, SK_WARCRY, BUF_SPR_WARCRY, power, SP_DUR_WARCRY, 0)))
		return 0;
	
	if (IS_PLAYER(cn))
	{
		for (n = 0; n<5; n++) bu[in].attrib[n] = -(3+((power*2/3)-n) / 5);
	}
	else
	{
		for (n = 0; n<5; n++) bu[in].attrib[n] = -(3+(power/3-n) / 5);
	}
	
	bu[in].data[4] = 1; // Effects not removed by NMZ (SK_WARCRY)
	bu[in].data[5] = 1;
	
	add_spell(co, in);
	//
	
	if (do_get_iflag(cn, SF_SIGN_SHOU)) spell_shock(cn, co, power);
	
	chlog(cn, "Used Warcry on %s", ch[co].name);
	ADD_FX_EMAGIC(ch[co].x, ch[co].y);
	return 1;
}
void skill_warcry(int cn, int ghostcry)
{
	int power = skill_multiplier(M_SK(cn, SK_WARCRY), cn);
	int cost = SP_COST_WARCRY;
	
	if (is_exhausted(cn)) { return; }
	if (spellcost(cn, cost, SK_WARCRY, 0)) { return; }
	
	if (ghostcry)
		power = skill_multiplier(M_SK(cn, SK_TAUNT), cn);
	
	if (do_get_iflag(cn, SF_EMPERO_R))
	{
		skill_rally(cn, power);
	}
	else
	{
		if (aoe_driver(cn, cn, 0, SK_WARCRY, power, (GET_PROX(cn) + power)/2, 0, 0, 0) < 0) return;
	}
	
	add_exhaust(cn, SK_EXH_WARCRY + TICKS * power/80);
}

#define ITEM_INFO_MSG0	"%-16.16s    %+2d\n"
#define ITEM_INFO_MSG1	"%-16.16s   %+4d     %+4d     %3d\n"
#define ITEM_INFO_MSG2	"%-16.16s   %+4d     %+4d\n"
#define ITEM_INFO_MSG3	"%-16.16s   %+4d%%    %+4d%%\n"
#define ITEM_INFO_MSG4	"%-16.16s  %+2d.%1d%%   %+2d.%1d%%\n"
#define ITEM_INFO_MSG5	"%-16.16s  %+4d (%+4d/s)\n"
#define ITEM_INFO_MSG6	"%-16.16s   %4d seconds\n"
#define ITEM_INFO_MSG7	"%-16.16s   %4d\n"
#define ITEM_INFO_MSG8	"%-16.16s   %4d (%s)\n"
#define ITEM_INFO_MSG9	"%-16.16s   %4d%%    %4d%%\n"

void item_info(int cn, int in, int look)
{
	int n, soulstone=0;
	
	if (IS_SOULSTONE(in) || IS_SOULFOCUS(in) || IS_SOULCAT(in)) soulstone=1;
	
	if (!look) do_char_log(cn, 1, "%s:\n", it[in].name);
	if (soulstone)
	{
		//                 "!        .         .   |     .         .        !"
		do_char_log(cn, 5, "Stat               Adds\n");
		
		for (n = 0; n<MAXSKILL; n++)
		{
			if (!it[in].skill[n][I_I] && !it[in].skill[n][I_A]) continue;
			do_char_log(cn, 1, ITEM_INFO_MSG0,
			skilltab[n].name, it[in].skill[n][I_I]);
		}
	}
	else
	{
		//                 "!        .         .   |     .         .        !"
		do_char_log(cn, 5, "Stat              Passiv   Active   Requi\n");
	
		for (n = 0; n<5; n++)
		{
			if (!it[in].attrib[n][I_I] && !it[in].attrib[n][I_A] && !it[in].attrib[n][I_P] && !it[in].attrib[n][I_R]) continue;
			do_char_log(cn, 1, ITEM_INFO_MSG1,
			at_name[n], it[in].attrib[n][I_I]+it[in].attrib[n][I_P], it[in].attrib[n][I_A]+it[in].attrib[n][I_P], (unsigned char)it[in].attrib[n][I_R]);
		}
		
		if (it[in].hp[I_I] || it[in].hp[I_A] || it[in].hp[I_P] || it[in].hp[I_R])
		{
			do_char_log(cn, 1, ITEM_INFO_MSG1,
			"Hitpoints", it[in].hp[I_I]+it[in].hp[I_P], it[in].hp[I_A]+it[in].hp[I_P], it[in].hp[I_R]);
		}
		if (it[in].end[I_I] || it[in].end[I_A] || it[in].end[I_P] || it[in].end[I_R])
		{
			do_char_log(cn, 1, ITEM_INFO_MSG1,
			"Endurance", it[in].end[I_I]+it[in].end[I_P], it[in].end[I_A]+it[in].end[I_P], it[in].end[I_R]);
		}
		if (it[in].mana[I_I] || it[in].mana[I_A] || it[in].mana[I_P] || it[in].mana[I_R])
		{
			do_char_log(cn, 1, ITEM_INFO_MSG1,
			"Mana", it[in].mana[I_I]+it[in].mana[I_P], it[in].mana[I_A]+it[in].mana[I_P], it[in].mana[I_R]);
		}

		for (n = 0; n<MAXSKILL; n++)
		{
			if (!it[in].skill[n][I_I] && !it[in].skill[n][I_A] && !it[in].skill[n][I_P] && !it[in].skill[n][I_R]) continue;
			do_char_log(cn, 1, ITEM_INFO_MSG1,
			skilltab[n].name, it[in].skill[n][I_I]+it[in].skill[n][I_P], it[in].skill[n][I_A]+it[in].skill[n][I_P], (unsigned char)it[in].skill[n][I_R]);
		}
	}
	
	if (it[in].armor[I_I] || it[in].armor[I_A] || it[in].armor[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Armor Value", it[in].armor[I_I]+it[in].armor[I_P], it[in].armor[I_A]+it[in].armor[I_P]);
	}
	if (it[in].weapon[I_I] || it[in].weapon[I_A] || it[in].weapon[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Weapon Value", it[in].weapon[I_I]+it[in].weapon[I_P], it[in].weapon[I_A]+it[in].weapon[I_P]);
	}
	if ((it[in].base_crit[I_I] || it[in].base_crit[I_A] || it[in].base_crit[I_P]) && !soulstone)
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Base Crit", it[in].base_crit[I_I]+it[in].base_crit[I_P], it[in].base_crit[I_A]+it[in].base_crit[I_P]);
	}
	if (it[in].to_hit[I_I] || it[in].to_hit[I_A] || it[in].to_hit[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Hit Bonus", it[in].to_hit[I_I]+it[in].to_hit[I_P], it[in].to_hit[I_A]+it[in].to_hit[I_P]);
	}
	if (it[in].to_parry[I_I] || it[in].to_parry[I_A] || it[in].to_parry[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Parry Bonus", it[in].to_parry[I_I]+it[in].to_parry[I_P], it[in].to_parry[I_A]+it[in].to_parry[I_P]);
	}
	if (it[in].dmg_bonus[I_I] || it[in].dmg_bonus[I_A] || it[in].dmg_bonus[I_P])
	{
		if ((it[in].dmg_bonus[I_I]+it[in].dmg_bonus[I_P])%2==0 && (it[in].dmg_bonus[I_A]+it[in].dmg_bonus[I_P])%2==0)
		{
			do_char_log(cn, 1, ITEM_INFO_MSG3,
			"Dmg Bonus", (it[in].dmg_bonus[I_I]+it[in].dmg_bonus[I_P])/2, (it[in].dmg_bonus[I_A]+it[in].dmg_bonus[I_P])/2);
		}
		else
		{
			do_char_log(cn, 1, ITEM_INFO_MSG4,
			"Dmg Bonus", (it[in].dmg_bonus[I_I]+it[in].dmg_bonus[I_P])/2, (it[in].dmg_bonus[I_I]+it[in].dmg_bonus[I_P])*5%10, 
			             (it[in].dmg_bonus[I_A]+it[in].dmg_bonus[I_P])/2, (it[in].dmg_bonus[I_A]+it[in].dmg_bonus[I_P])*5%10);
		}
	}
	if (it[in].dmg_reduction[I_I] || it[in].dmg_reduction[I_A] || it[in].dmg_reduction[I_P])
	{
		if ((it[in].dmg_reduction[I_I]+it[in].dmg_reduction[I_P])%2==0 && (it[in].dmg_reduction[I_A]+it[in].dmg_reduction[I_P])%2==0)
		{
			do_char_log(cn, 1, ITEM_INFO_MSG3,
			"Dmg Reduce", (it[in].dmg_reduction[I_I]+it[in].dmg_reduction[I_P])/2, (it[in].dmg_reduction[I_A]+it[in].dmg_reduction[I_P])/2);
		}
		else
		{
			do_char_log(cn, 1, ITEM_INFO_MSG4,
			"Dmg Reduce", (it[in].dmg_reduction[I_I]+it[in].dmg_reduction[I_P])/2, (it[in].dmg_reduction[I_I]+it[in].dmg_reduction[I_P])*5%10, 
			              (it[in].dmg_reduction[I_A]+it[in].dmg_reduction[I_P])/2, (it[in].dmg_reduction[I_A]+it[in].dmg_reduction[I_P])*5%10);
		}
	}
	if (it[in].crit_chance[I_I] || it[in].crit_chance[I_A] || it[in].crit_chance[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG3,
		"Crit Bonus", it[in].crit_chance[I_I]+it[in].crit_chance[I_P], it[in].crit_chance[I_A]+it[in].crit_chance[I_P]);
	}
	if (it[in].crit_multi[I_I] || it[in].crit_multi[I_A] || it[in].crit_multi[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG3,
		"Crit Multi", it[in].crit_multi[I_I]+it[in].crit_multi[I_P], it[in].crit_multi[I_A]+it[in].crit_multi[I_P]);
	}
	if (it[in].top_damage[I_I] || it[in].top_damage[I_A] || it[in].top_damage[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Top Damage", it[in].top_damage[I_I]+it[in].top_damage[I_P], it[in].top_damage[I_A]+it[in].top_damage[I_P]);
	}
	if (it[in].gethit_dam[I_I] || it[in].gethit_dam[I_A] || it[in].gethit_dam[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Thorns", it[in].gethit_dam[I_I]+it[in].gethit_dam[I_P], it[in].gethit_dam[I_A]+it[in].gethit_dam[I_P]);
	}
	if (it[in].aoe_bonus[I_I] || it[in].aoe_bonus[I_A] || it[in].aoe_bonus[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"AoE Bonus", it[in].aoe_bonus[I_I]+it[in].aoe_bonus[I_P], it[in].aoe_bonus[I_A]+it[in].aoe_bonus[I_P]);
	}
	if (it[in].speed[I_I] || it[in].speed[I_A] || it[in].speed[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"All Speed", it[in].speed[I_I]+it[in].speed[I_P], it[in].speed[I_A]+it[in].speed[I_P]);
	}
	if (it[in].move_speed[I_I] || it[in].move_speed[I_A] || it[in].move_speed[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Move Speed", it[in].move_speed[I_I]+it[in].move_speed[I_P], it[in].move_speed[I_A]+it[in].move_speed[I_P]);
	}
	if (it[in].atk_speed[I_I] || it[in].atk_speed[I_A] || it[in].atk_speed[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Atk Speed", it[in].atk_speed[I_I]+it[in].atk_speed[I_P], it[in].atk_speed[I_A]+it[in].atk_speed[I_P]);
	}
	if (it[in].cast_speed[I_I] || it[in].cast_speed[I_A] || it[in].cast_speed[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Cast Speed", it[in].cast_speed[I_I]+it[in].cast_speed[I_P], it[in].cast_speed[I_A]+it[in].cast_speed[I_P]);
	}
	if (it[in].spell_pow[I_I] || it[in].spell_pow[I_A] || it[in].spell_pow[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Spell Bonus", it[in].spell_pow[I_I]+it[in].spell_pow[I_P], it[in].spell_pow[I_A]+it[in].spell_pow[I_P]);
	}
	if (it[in].spell_mod[I_I] || it[in].spell_mod[I_A] || it[in].spell_mod[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Spell Mod", it[in].spell_mod[I_I]+it[in].spell_mod[I_P], it[in].spell_mod[I_A]+it[in].spell_mod[I_P]);
	}
	if (it[in].spell_apt[I_I] || it[in].spell_apt[I_A] || it[in].spell_apt[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Spell Apt", it[in].spell_apt[I_I]+it[in].spell_apt[I_P], it[in].spell_apt[I_A]+it[in].spell_apt[I_P]);
	}
	if (it[in].cool_bonus[I_I] || it[in].cool_bonus[I_A] || it[in].cool_bonus[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Cooldown", it[in].cool_bonus[I_I]+it[in].cool_bonus[I_P], it[in].cool_bonus[I_A]+it[in].cool_bonus[I_P]);
	}
	if (it[in].light[I_I] || it[in].light[I_A] || it[in].light[I_P])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG2,
		"Glow", it[in].light[I_I]+it[in].light[I_P], it[in].light[I_A]+it[in].light[I_P]);
	}
	if (it[in].data[2] && !soulstone && !it[in].placement)
	{
		do_char_log(cn, 1, ITEM_INFO_MSG5,
		"HP Regen", it[in].data[2], it[in].data[2]/max(1, it[in].duration/TICKS));
	}
	if (it[in].data[3] && !soulstone && !it[in].placement)
	{
		do_char_log(cn, 1, ITEM_INFO_MSG5,
		"End Regen", it[in].data[3], it[in].data[3]/max(1, it[in].duration/TICKS));
	}
	if (it[in].data[4] && !soulstone && !it[in].placement)
	{
		do_char_log(cn, 1, ITEM_INFO_MSG5,
		"Mana Regen", it[in].data[4], it[in].data[4]/max(1, it[in].duration/TICKS));
	}
	
	if (it[in].reserve_hp[I_I] || it[in].reserve_hp[I_A])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG9,
		"HP Reserve", it[in].reserve_hp[I_I], it[in].reserve_hp[I_A]);
	}
	if (it[in].reserve_en[I_I] || it[in].reserve_en[I_A])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG9,
		"End Reserve", it[in].reserve_en[I_I], it[in].reserve_en[I_A]);
	}
	if (it[in].reserve_mp[I_I] || it[in].reserve_mp[I_A])
	{
		do_char_log(cn, 1, ITEM_INFO_MSG9,
		"Mana Reserve", it[in].reserve_mp[I_I], it[in].reserve_mp[I_A]);
	}
	
	if (it[in].duration>0 && it[in].duration<3888000 && !soulstone && !it[in].placement)
	{
		do_char_log(cn, 1, ITEM_INFO_MSG6,
		"Duration", it[in].duration/TICKS);
	}
	
	if (it[in].power && !soulstone)
	{
		do_char_log(cn, 1, ITEM_INFO_MSG7,
		"Complexity", it[in].power);
	}
	
	if (it[in].min_rank && !soulstone)
	{
		do_char_log(cn, 1, ITEM_INFO_MSG8,
		"Min. Rank", it[in].min_rank, rank_name[it[in].min_rank]);
	}
}

void char_info(int cn, int co)
{
	int n, in, n1 = -1, n2 = -1;
	
	if (IS_PLAYER_COMP(co)) do_char_log(cn, 1, "%s (power of %d (%d) +%d):\n", ch[co].name, ch[co].data[6], ch[co].data[7], ch[co].data[8]);
	else                    do_char_log(cn, 1, "%s:\n", ch[co].name);
	do_char_log(cn, 1, " \n");
	if (!do_showbuffs(cn, co))
	{
		do_char_log(cn, 1, "No spells active.\n");
	}
	do_char_log(cn, 1, " \n");
	
	for (n = 0; n<MAXSKILL; n++)
	{
		if ((B_SK(co, n) || IS_HI_SK(n)) && n1==-1)
		{
			n1 = n;
		}
		else if ((B_SK(co, n) || IS_HI_SK(n)) && n2==-1)
		{
			n2 = n;
		}

		if (n1!=-1 && n2!=-1)
		{
			do_char_log(cn, 1, 
			"%-12.12s %3d/%3d  !  %-12.12s %3d/%3d\n",
			skilltab[n1].name, B_SK(co, n1), get_skill_score(co, n1, 0),
			skilltab[n2].name, B_SK(co, n2), get_skill_score(co, n2, 0));
			n1 = -1;
			n2 = -1;
		}
	}

	if (n1!=-1)
	{
		do_char_log(cn, 1, 
		"%-12.12s %3d/%3d\n",
		skilltab[n1].name, B_SK(co, n1), get_skill_score(co, n1, 0));
	}
	
	do_char_log(cn, 1, " \n");

	do_char_log(cn, 1, 
	"%-12.12s %3d/%3d  !  %-12.12s %3d/%3d\n",
	at_name[AT_BRV], B_AT(co, AT_BRV), M_AT(co, AT_BRV),
	at_name[AT_WIL], B_AT(co, AT_WIL), M_AT(co, AT_WIL));
	do_char_log(cn, 1, 
	"%-12.12s %3d/%3d  !  %-12.12s %3d/%3d\n",
	at_name[AT_INT], B_AT(co, AT_INT), M_AT(co, AT_INT),
	at_name[AT_AGL], B_AT(co, AT_AGL), M_AT(co, AT_AGL));
	do_char_log(cn, 1, 
	"%-12.12s %3d/%3d\n",
	at_name[AT_STR], B_AT(co, AT_STR), M_AT(co, AT_STR));
	
	do_char_log(cn, 1, " \n");
	
	do_char_log(cn, 1, 
	"%-12.12s     %3d  !  %-12.12s     %3d\n",
	"Hit Rate", ch[co].to_hit, "Parry Rate", ch[co].to_parry);
	do_char_log(cn, 1, 
	"%-12.12s     %3d  !  %-12.12s     %3d\n",
	"Weapon Value", ch[co].weapon, "Armor Value", ch[co].armor);

	do_char_log(cn, 1, " \n");
}

int spell_identify(int cn, int co, int in)
{
	char_play_sound(cn, ch[cn].sound + 1, -150, 0);
	chlog(cn, "Cast Identify");

	if (in)
	{
		it[in].flags ^= IF_IDENTIFIED;
		
		do_char_log(cn, 6, "%s:\n", it[in].name);
		do_char_log(cn, 1, "%s\n", it[in].description);
		
		if (it[in].flags & IF_LOOKSPECIAL)
			look_extra(cn, in);
		else
			look_identify(cn, in);
	}
	else
	{
		char_info(cn, co);
		ADD_FX_GMAGIC(ch[co].x, ch[co].y);
	}
	
	ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	return 1;
}
void skill_identify(int cn)
{
	int d20 = SP_MULT_IDENTIFY;
	int co = 0, in = 0, power;

	if (is_exhausted(cn)) return;
	if (spellcost(cn, SP_COST_IDENT, SK_IDENT, 1)) return;
	if ((in = ch[cn].citem)!=0 && IS_SANEITEM(in))
	{
		power = it[in].power;
	}
	else
	{
		if ((co = ch[cn].skill_target1)!=0)
		{
			power = get_target_resistance(cn, co);
		}
		else
		{
			co = cn;
			power = 10;
		}
		in = 0;
	}
	
	if (IS_COMPANION(co) && CN_OWNER(co) == cn) ;
	else if (chance_base(cn, co, SK_IDENT, power, d20, 1, 1))
		return;
	
	spell_identify(cn, co, in);
	
	add_exhaust(cn, SK_EXH_IDENT);
}

int spell_scorch(int cn, int co, int power, int flag)
{
	int in, n;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	power = spell_multiplier(power, cn);
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	if (!(in = make_new_buff(cn, SK_SCORCH, BUF_SPR_SCORCH, power, SP_DUR_SCORCH, 0)))
		return 0;
	
	bu[in].dmg_reduction = -(20*2);	// 20% more damage taken
	bu[in].data[5] = 1;
	
	return cast_a_spell(cn, co, in, 1+flag, 1-flag); // SK_SCORCH
}
int spell_blast(int cn, int co, int power, int co_orig, int aoe)
{
	int hitpower, crit_dam=0, tmp, in;
	
	chlog(cn, "Cast Blast on %s", ch[co].name);
	
	if (do_get_iflag(cn, SF_EN_MORECLEABLAS)) power = more(power, 10, 1);
	
	hitpower = spell_immunity(cn, co, power) * 2;
	if (co_orig) hitpower = hitpower/2 + hitpower/4;
	
	// Ira
	if (do_get_iflag(cn, SF_TW_IRA))
		crit_dam = max(0, do_crit(cn, co, hitpower, 1));
	
	// Tarot Card - Judgment :: Less damage
	if (do_get_iflag(cn, SF_JUDGE))
		tmp = do_hurt(cn, co, (hitpower+crit_dam)*9/10, 1);
	else
		tmp = do_hurt(cn, co, hitpower+crit_dam, 1);
	
	if (aoe)
	{
		if (tmp>0)
		{
			if (!(ch[co].flags & CF_SYS_OFF))
				do_char_log(co, 1, "%s blasted you for %d HP.\n", ch[cn].name, tmp);
		}
	}
	else
	{
		if (tmp<1 && (ch[co].flags & CF_BODY)) ;
		else if (tmp<1)
		{
			do_char_log(cn, 0, "You cannot penetrate %s's armor.\n", ch[co].reference);
		}
		else
		{
			if (!(ch[cn].flags & CF_SYS_OFF))
				do_char_log(cn, 1, "You blast %s for %d HP.\n", ch[co].reference, tmp);
			if (!(ch[co].flags & CF_SYS_OFF))
				do_char_log(co, 1, "%s blasted you for %d HP.\n", ch[cn].name, tmp);
		}
	}
	
	if (in = has_buff(co, SK_PLAGUE)) speed_plague(co, in);
	
	if (!co_orig)
	{
		char_play_sound(co, ch[cn].sound + 6, -150, 0);
		do_area_sound(co, 0, ch[co].x, ch[co].y, ch[cn].sound + 6);
	}
	ADD_FX_EMAGIC(ch[co].x, ch[co].y);
	
	// Tarot Card - Judgment :: Inflict Scorch
	if (do_get_iflag(cn, SF_JUDGE))
		spell_scorch(cn, co, hitpower, 0);
	
	// Zephyr proc - centered on the target
	zephyr_check(cn, co, co, 0);
	
	return 1+tmp;
}
void skill_blast(int cn)
{
	int power = spell_multiplier(M_SK(cn, SK_BLAST), cn);
	int cost = (power * 2) / 8 + 5;
	int count = 0, hit = 0, in = 0, exhst = SK_EXH_BLAST;
	int co = 0, co_orig = 0;
	int avgdmg = 0;
	
	// Harakim & Sorc costs less, monster cost more mana
	if (IS_PLAYER(cn) && (IS_ANY_HARA(cn) || IS_SORCERER(cn) || IS_BRAVER(cn) || IS_LYCANTH(cn)))
		cost = cost*2/5;
	if (IS_PLAYER_COMP(cn))
		cost = 20;
	
	// Get spell target - return on failure
	if (!(co = get_target(cn, 0, 0, 0, cost, SK_BLAST, 1, power, 0)))
		return;
	
	// If we have a valid target, cast Blast on them
	if (cn!=co && co!=ch[cn].data[PCD_SHADOWCOPY] && co!=ch[cn].data[PCD_COMPANION])
	{
		avgdmg = spell_blast(cn, (co_orig = co), power, 0, 0);
		count = hit = 1;
		try_hit_debuff(cn, co, HIT_DEBUFF_LARGE);
	}
	
	// Spell AoE
	if ((hit = aoe_driver(cn, cn, co, SK_BLAST, power, GET_PROX(cn), count, hit, avgdmg)) < 0) return;
	if (co_orig != co) ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	in = add_exhaust(cn, exhst);
	
	if (in && (do_get_iflag(cn, SF_SIGN_SPAR) || T_ARHR_SK(cn, 6)))  // [Gear] Signet of Sparks  // (ArHr) Destroyer
	{
		bu[in].data[0] = SK_BLAST;
		bu[in].data[1] = power;
		bu[in].data[2] = 0;
		if (do_get_iflag(cn, SF_SIGN_SPAR)) bu[in].data[2]++;  // [Gear] Signet of Sparks
		if (T_ARHR_SK(cn, 6))               bu[in].data[2]++;  // (ArHr) Destroyer
	}
}

int spell_obliterate(int cn, int co, int power, int aoe)
{
	int tmp;
	
	chlog(cn, "Cast Obliterate on %s", ch[co].name);
	
	power = spell_immunity(cn, co, power) * 2;
	
	tmp = do_hurt(cn, co, power, 1);
	
	if (aoe && tmp>0 && !(ch[co].flags & CF_SYS_OFF))
		do_char_log(co, 1, "%s nuked you for %d HP.\n", ch[cn].name, tmp);
	else
	{
		if (tmp<1 && (ch[co].flags & CF_BODY)) ;
		else if (tmp<1)
			do_char_log(cn, 0, "You cannot penetrate %s's armor.\n", ch[co].reference);
		else
		{
			if (!(ch[cn].flags & CF_SYS_OFF))
				do_char_log(cn, 1, "You nuke %s for %d HP.\n", ch[co].reference, tmp);
			if (!(ch[co].flags & CF_SYS_OFF))
				do_char_log(co, 1, "%s nuked you for %d HP.\n", ch[cn].name, tmp);
		}
	}
	
	char_play_sound(co, ch[cn].sound + 6, -150, 0);
	do_area_sound(co, 0, ch[co].x, ch[co].y, ch[cn].sound + 6);
	ADD_FX_EMAGIC(ch[co].x, ch[co].y);
	
	return 1+tmp;
}
int skill_obliterate(int cn, int co, int power)
{
	int avgdmg = spell_obliterate(cn, co, power, 0);
	
	try_hit_debuff(cn, co, HIT_DEBUFF_LARGE);
	aoe_driver(cn, co, co, SK_OBLITERATE, power, GET_PROX(cn), 1, 1, avgdmg);
	ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	return 1;
}

int spell_slam(int cn, int co, int power, int aoe)
{
	int tmp, in;
	
	chlog(cn, "Cast Slam on %s", ch[co].name);
	
	power = skill_immunity(co, power) * 2;
	
	tmp = do_hurt(cn, co, power, 1);
	
	if (aoe && tmp>0 && !(ch[co].flags & CF_SYS_OFF))
		do_char_log(co, 1, "%s smashed you for %d HP.\n", ch[cn].name, tmp);
	else
	{
		if (tmp<1 && (ch[co].flags & CF_BODY)) ;
		else if (tmp<1)
			do_char_log(cn, 0, "You cannot penetrate %s's armor.\n", ch[co].reference);
		else
		{
			if (!(ch[cn].flags & CF_SYS_OFF))
				do_char_log(cn, 1, "You smash %s for %d HP.\n", ch[co].reference, tmp);
			if (!(ch[co].flags & CF_SYS_OFF))
				do_char_log(co, 1, "%s smashed you for %d HP.\n", ch[cn].name, tmp);
		}
	}
	
	if ((ch[cn].crit_multi-100)/2 > 0 && (in = make_new_buff(cn, SK_WARCRY2, BUF_SPR_WARCRY2, power, (ch[cn].crit_multi-100)/2, 0)))
	{
		bu[in].data[4] = 1; // Effects not removed by NMZ (SK_WARCRY2)
		bu[in].data[5] = 1;
		
		add_spell(co, in);
	}
	
	char_play_sound(co, ch[cn].sound + 6, -150, 0);
	do_area_sound(co, 0, ch[co].x, ch[co].y, ch[cn].sound + 6);
	ADD_FX_EMAGIC(ch[co].x, ch[co].y);
	
	return 1+tmp;
}
int skill_slam(int cn, int co, int power)
{
	int avgdmg = spell_slam(cn, co, power, 0);
	
	try_hit_debuff(cn, co, HIT_DEBUFF_LARGE);
	aoe_driver(cn, co, co, SK_SLAM, power, GET_PROX(cn), 1, 1, avgdmg);
	ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	return 1;
}

int item_has_player_mods(int in)
{
	int n;
	for (n=0;n<5;n++) if (it[in].attrib[n][I_P]) return 1;
	for (n=0;n<50;n++) if (it[in].skill[n][I_P]) return 1;
	if (it[in].hp[I_P]) return 1;
	if (it[in].end[I_P]) return 1;
	if (it[in].mana[I_P]) return 1;
	if (it[in].weapon[I_P]) return 1;
	if (it[in].armor[I_P]) return 1;
	if (it[in].spell_pow[I_P]) return 1;
	if (it[in].top_damage[I_P]) return 1;
	if (it[in].to_hit[I_P]) return 1;
	if (it[in].to_parry[I_P]) return 1;
	if (it[in].gethit_dam[I_P]) return 1;
	if (it[in].speed[I_P]) return 1;
	if (it[in].move_speed[I_P]) return 1;
	if (it[in].atk_speed[I_P]) return 1;
	if (it[in].cast_speed[I_P]) return 1;
	if (it[in].spell_mod[I_P]) return 1;
	if (it[in].spell_apt[I_P]) return 1;
	if (it[in].cool_bonus[I_P]) return 1;
	if (it[in].aoe_bonus[I_P]) return 1;
	if (it[in].base_crit[I_P]) return 1;
	if (it[in].crit_chance[I_P]) return 1;
	if (it[in].crit_multi[I_P]) return 1;
	if (it[in].dmg_bonus[I_P]) return 1;
	if (it[in].dmg_reduction[I_P]) return 1;
	if (it[in].light[I_P]) return 1;
	if (it[in].enchantment) return 1;
	if (it[in].corruption) return 1;
	if ((it[in].placement & PL_RING) && it[in].reserve_mp[I_A] && !(it[in].flags & IF_ALWAYSEXP2)) return 1;
	return 0;
}

void item_copy_player_mods(struct item *in, struct item *in2) // Copy from in to in2
{
	int n, m;
	
	xlog("  Copying player mods from old item...");
	
	for (n=0;n<5;n++) in2->attrib[n][I_P] = in->attrib[n][I_P];
	for (n=0;n<50;n++) in2->skill[n][I_P] = in->skill[n][I_P];
	in2->hp[I_P]            = in->hp[I_P];
	in2->end[I_P]           = in->end[I_P];
	in2->mana[I_P]          = in->mana[I_P];
	in2->weapon[I_P]        = in->weapon[I_P];
	in2->armor[I_P]         = in->armor[I_P];
	in2->spell_pow[I_P]     = in->spell_pow[I_P];
	in2->top_damage[I_P]    = in->top_damage[I_P];
	in2->to_hit[I_P]        = in->to_hit[I_P];
	in2->to_parry[I_P]      = in->to_parry[I_P];
	in2->gethit_dam[I_P]    = in->gethit_dam[I_P];
	in2->speed[I_P]         = in->speed[I_P];
	in2->move_speed[I_P]    = in->move_speed[I_P];
	in2->atk_speed[I_P]     = in->atk_speed[I_P];
	in2->cast_speed[I_P]    = in->cast_speed[I_P];
	in2->spell_mod[I_P]     = in->spell_mod[I_P];
	in2->spell_apt[I_P]     = in->spell_apt[I_P];
	in2->cool_bonus[I_P]    = in->cool_bonus[I_P];
	in2->aoe_bonus[I_P]     = in->aoe_bonus[I_P];
	in2->base_crit[I_P]     = in->base_crit[I_P];
	in2->crit_chance[I_P]   = in->crit_chance[I_P];
	in2->crit_multi[I_P]    = in->crit_multi[I_P];
	in2->dmg_bonus[I_P]     = in->dmg_bonus[I_P];
	in2->dmg_reduction[I_P] = in->dmg_reduction[I_P];
	in2->light[I_P]         = in->light[I_P];
	in2->enchantment        = in->enchantment;
	in2->corruption         = in->corruption;
	
	if (in->flags & IF_SOULSTONE) { in2->flags &= ~(IF_CAN_SS); in2->flags |= IF_SOULSTONE; }
	if (in->flags & IF_ENCHANTED) { in2->flags &= ~(IF_CAN_EN); in2->flags |= IF_ENCHANTED; }
	if (in->flags & IF_CORRUPTED)   in2->flags |= IF_CORRUPTED;
	if (in->flags & IF_WHETSTONED)  in2->flags |= IF_WHETSTONED;
	if (in->flags & IF_AUGMENTED)   in2->flags |= IF_AUGMENTED;
	if (in->flags & IF_IDENTIFIED)  in2->flags |= IF_IDENTIFIED;
	
	if ((in->placement & PL_RING) && in->reserve_mp[I_A] && (in2->flags & IF_ALWAYSEXP2) && !(in->flags & IF_ALWAYSEXP2))
	{
		xlog("    Copying ring reserve state...");
		in2->flags          &= ~(IF_ALWAYSEXP2);
		in2->max_age[I_A]    = 0;
		in2->reserve_mp[I_A] = in->reserve_mp[I_A];
		
		for (n=0;n<5;n++)
			if (m=(in2->attrib[n][I_I]+  in2->attrib[n][I_A])) in2->attrib[n][I_A]   = m/2;
		for (n=0;n<50;n++)
			if (m=( in2->skill[n][I_I]+   in2->skill[n][I_A])) in2->skill[n][I_A]    = m/2;
		
		if (m = (      in2->speed[I_I]+      in2->speed[I_A])) in2->speed[I_A]       = m/2; // Opal
		if (m = (  in2->spell_mod[I_I]+  in2->spell_mod[I_A])) in2->spell_mod[I_A]   = m/2; // RoPs
		if (m = (  in2->spell_apt[I_I]+  in2->spell_apt[I_A])) in2->spell_apt[I_A]   = m/2; // Spinel
		if (m = ( in2->cool_bonus[I_I]+ in2->cool_bonus[I_A])) in2->cool_bonus[I_A]  = m/2; // Sphalerite
		if (m = (in2->crit_chance[I_I]+in2->crit_chance[I_A])) in2->crit_chance[I_A] = m/2; // Beryl
		if (m = ( in2->crit_multi[I_I]+ in2->crit_multi[I_A])) in2->crit_multi[I_A]  = m/2; // Citrine
		if (m = (     in2->to_hit[I_I]+     in2->to_hit[I_A])) in2->to_hit[I_A]      = m/2; // Deceiver
		if (m = (   in2->to_parry[I_I]+   in2->to_parry[I_A])) in2->to_parry[I_A]    = m/2; // Deceiver
		if (m = ( in2->top_damage[I_I]+ in2->top_damage[I_A])) in2->top_damage[I_A]  = m/2; // Aquamarine
		if (m = ( in2->gethit_dam[I_I]+ in2->gethit_dam[I_A])) in2->gethit_dam[I_A]  = m/2; // Zircon
		if (m = (  in2->aoe_bonus[I_I]+  in2->aoe_bonus[I_A])) in2->aoe_bonus[I_A]   = m/2; // Reach
	}
}

int item_repair(int cn, int in, int power, int n, int flag)
{
	int die, chance, orgt, in2;
	
	power = skill_multiplier(power, cn);
	
	if (it[in].flags & IF_LEGACY)
	{
		do_char_log(cn, 0, "Legacy items cannot be repaired.\n");
		return 0;
	}
	
	if (power>M_SK(cn, SK_REPAIR))
	{
		if (!flag) do_char_log(cn, 0, "That's too difficult for you (requires %d Repair).\n", power);
		return 0;
	}
	
	if (ch[cn].a_end<power * 200)
	{
		if (!flag) do_char_log(cn, 0, "You're too exhausted to repair that.\n");
		return 0;
	}
	ch[cn].a_end -= power * 200;
	
	if (power)		chance = M_SK(cn, SK_REPAIR) * 15 / power;
	else			chance = 19;
	if (chance< 0)	chance =  0;
	if (chance>19)	chance = 19;

	die = RANDOM(20);

	if (die<=chance)
	{
		// Repair - option 1: reset values of the item to their originals.
		// This option is for soulstone items, to allow repairing them without a template.
		if (IS_SANEITEMPLATE(it[in].orig_temp))
		{
			orgt = it[in].orig_temp;
			
			it[in].flags |= IF_UPDATE;
			
			it[in].current_damage = 0;
			it[in].current_age[I_I] = 0;
			it[in].current_age[I_A] = 0;
			it[in].damage_state = 0;
			
			it[in].armor[I_I] = it_temp[orgt].armor[I_I];
			it[in].armor[I_A] = it_temp[orgt].armor[I_A];
			
			it[in].weapon[I_I] = it_temp[orgt].weapon[I_I];
			it[in].weapon[I_A] = it_temp[orgt].weapon[I_A];
			
			it[in].sprite[I_I] = it_temp[orgt].sprite[I_I];
			it[in].sprite[I_A] = it_temp[orgt].sprite[I_A];
		}
		// Repair - option 2: just make a new item
		else if (IS_SANEITEMPLATE(it[in].temp))
		{
			in2 = god_create_item(it[in].temp);
			if (!in2)
			{
				if (!flag) do_char_log(cn, 0, "You failed.\n");
				return 0;
			}
			if (item_has_player_mods(in))
				item_copy_player_mods(&it[in], &it[in2]);
			
			it[in2].flags  = it[in].flags;
			it[in2].flags |= IF_UPDATE;
			it[in].used    = USE_EMPTY;
			
			if (n<0) 			ch[cn].citem 		= in2;
			else if (flag==3)	ch[cn].alt_worn[n] 	= in2;
			else if (flag==2)	ch[cn].worn[n] 		= in2;
			else				ch[cn].item[n] 		= in2;
			it[in2].carried = cn;
			it[in2].season = ch[cn].season;
		}
		// Uh oh, we have no reference.
		else
		{
			if (!flag) do_char_log(cn, 0, "This item cannot be repaired.\n");
			return 0;
		}
		if (!flag) do_char_log(cn, 1, "Success!\n");
		return 1;
	}
	else
	{
		if (!flag) 
		{
			do_char_log(cn, 0, "You failed.\n");
			item_damage_citem(cn, 1000000);
		}
		else if (n>=0)
		{
			if (flag==3)
			{
				item_damage_alt_worn(cn, n, 1000000);
			}
			else if (flag==2)
			{
				item_damage_worn(cn, n, 1000000);
			}
			else
			{
				item_damage_held(cn, n, 1000000);
			}
		}
		return -1;
	}
}
void skill_repair(int cn)
{
	int in, n, c = 0, j = 0, k = 0, r = 0;

	if ((in = ch[cn].citem)==0)
	{
		//do_char_log(cn, 0, "Repair. Repair what?\n");
		for (n=0;n<12;n++)
		{
			if ((in = ch[cn].worn[n])==0) continue;
			if (it[in].flags & IF_NOREPAIR) continue;
			if (it[in].damage_state)
			{
				r = item_repair(cn, in, it[in].power, n, 2);
				if (r ==  1) j++;
				if (r == -1) k++;
				c++;
			}
		}
		for (n=0;n<MAXITEMS;n++)
		{
			if ((in = ch[cn].item[n])==0) continue;
			if (it[in].flags & IF_NOREPAIR) continue;
			if (it[in].damage_state)
			{
				r = item_repair(cn, in, it[in].power, n, 1);
				if (r ==  1) j++;
				if (r == -1) k++;
				c++;
			}
		}
		for (n=0;n<12;n++)
		{
			if ((in = ch[cn].alt_worn[n])==0) continue;
			if (it[in].flags & IF_NOREPAIR) continue;
			if (it[in].damage_state)
			{
				r = item_repair(cn, in, it[in].power, n, 3);
				if (r ==  1) j++;
				if (r == -1) k++;
				c++;
			}
		}
		
		if (j)      do_char_log(cn, 1, "You repaired %d of %d items.\n", j, c);
		else if (c) do_char_log(cn, 0, "You couldn't repair anything.\n");
		else        do_char_log(cn, 1, "Nothing repairable is damaged.\n");
		if (k)      do_char_log(cn, 0, "You damaged %d of your items.\n", k);
		
		chlog(cn, "Cast Repair-all");
		return;
	}
	
	if (it[in].damage_state==0)
	{
		do_char_log(cn, 0, "That isn't damaged.\n");
		return;
	}
	if (it[in].flags & IF_NOREPAIR)
	{
		do_char_log(cn, 0, "This item cannot be repaired.\n");
		return;
	}
	
	item_repair(cn, in, it[in].power, -1, 0);
	
	chlog(cn, "Cast Repair");
}

void skill_recall(int cn)
{
	int in, power;

	if (is_exhausted(cn)) { return; }
	if (spellcost(cn, SP_COST_RECALL, SK_RECALL, 1)) { return; }
	if (chance(cn, FIVE_PERC_FAIL)) { return; }
	
	power = M_SK(cn, SK_RECALL);
	
	if (!(in = make_new_buff(cn, SK_RECALL, BUF_SPR_RECALL, power, SP_DUR_RECALL(power), 0)))
		return;
	
	bu[in].data[1] = ch[cn].temple_x;
	bu[in].data[2] = ch[cn].temple_y;
	
	if (!cast_a_spell(cn, cn, in, 0, 0)) // SK_RECALL
		return;
	
	add_exhaust(cn, SK_EXH_RECALL);
}

void remove_shadow(int cn)
{
	int in, n;

	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n])==0 || bu[in].temp!=SK_SHADOW)	continue;
		bu[in].used = USE_EMPTY;
		ch[cn].spell[n] = 0;
	}
	do_update_char(cn);
}

void remove_spells(int cn) // Handles No-Magic-Zones, not Dispel
{
	int in, n;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n])==0)  continue;
		if (bu[in].temp == 1)           continue;
		if (bu[in].temp == SK_DIVINITY) continue;
		if (bu[in].data[4] & 1)         continue; // Effects not removed by NMZ
		bu[in].used = USE_EMPTY;
		ch[cn].spell[n] = 0;
	}
	
	do_update_char(cn);
}

void remove_all_spells(int cn, int flag) // Card turn-ins & Lycan Shifting
{
	int in, n;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n])==0)                    continue;
		if (bu[in].temp == SK_SHIFT)                      continue;
		if (bu[in].temp == SK_RAGE)                       continue;
		if (flag)
		{
			if (bu[in].temp == SK_LIGHT)                  continue;
			if (bu[in].temp == SK_BLESS)                  continue;
			if (bu[in].temp == SK_ENHANCE)                continue;
			if (bu[in].temp == SK_PROTECT)                continue;
			if (bu[in].temp == SK_HASTE)                  continue;
			if (bu[in].temp == SK_HEAL)                   continue;
			if (bu[in].temp == SK_REGEN)                  continue;
			if (bu[in].temp == SK_MSHIELD)                continue;
			if (bu[in].temp == SK_CHARGE)                 continue;
			if (bu[in].temp == SK_WARCRY3)                continue;
			if (bu[in].temp == SK_DIVINITY)               continue;
			if (bu[in].temp == SK_PACT)                   continue;
			if (bu[in].temp == 635)                       continue; // Infrared 1
			if (bu[in].temp == 637)                       continue; // Infrared 2
			if (bu[in].temp == 639)                       continue; // Infrared 3
			if (bu[in].temp == 641)                       continue; // Infrared 4
			if (bu[in].temp == 205)                       continue; // Coconut
			if (bu[in].temp == 206)                       continue; // Heatstroke
			if (bu[in].temp == SK_FROSTBITE)              continue; // Frostbite
			if (bu[in].temp == 215)                       continue; // Vantablack
			if (bu[in].temp == SK_SANGUINE)               continue; // Sanguine
			if (bu[in].temp == SK_DWLIGHT)                continue; // Darklight
			if (bu[in].temp >= 104 && bu[in].temp <= 109) continue; // contract buffs/debuffs
			if (bu[in].temp == SK_OPPRESSED)              continue;
			if (bu[in].temp == SK_OPPRESSED2)             continue; // Don't remove Opression
		}
		if (bu[in].temp == 103)                           continue; // Don't remove food items
		if (bu[in].temp == 254)                           continue; // Don't remove rpot/gpot/spot
		bu[in].used = USE_EMPTY;
		ch[cn].spell[n] = 0;
	}
	
	do_update_char(cn);
}

void remove_all_debuffs(int cn)
{
	int in, n;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[cn].spell[n])==0)	continue;
		if (!bu[in].data[5]) continue;
		bu[in].used = USE_EMPTY;
		ch[cn].spell[n] = 0;
	}
	
	do_update_char(cn);
}

#define DISPEL_MAX		17
#define DISPEL_STORE	 3

int spell_dispel(int cn, int co, int power, int sto[DISPEL_STORE], int flag, int tarot)
{
	int in, n, dur;
	
	// spell_multiplier is already done in skill_dispel
	
	if (flag)	// Debuff version
	{
		if (ch[cn].attack_cn!=co && IS_FRIENDLY(co)) { return 0; }
		if (ch[co].flags & CF_IMMORTAL)              { return 0; }
		
		power = spell_immunity(cn, co, power);
		power = common_mult(cn, co, power);
		
		dur = SP_DUR_DISPEL(power/4)*(tarot?4:1);
		
		if (T_BRAV_SK(cn, 12))  // (Brav) Resilience
			dur = -1;
		
		if (!(in = make_new_buff(cn, SK_DISPEL2, BUF_SPR_INNOCU, power, dur, 0)))
			return 0;
		
		bu[in].data[5] = 1;
	}
	else		// Buff version
	{
		power = spellpower_check(cn, co, power, 0);
		
		dur = SP_DUR_DISPEL(power)*(tarot?4:1);
		
		if (T_BRAV_SK(co, 12))  // (Brav) Resilience
			dur = -1;
		
		if (!(in = make_new_buff(cn, SK_DISPEL, BUF_SPR_IMMUNI, power, dur, 0)))
			return 0;
	}
	
	//chlog(cn, "Immunizing against %d, %d, %d", sto1, sto2, sto3);
	
	bu[in].data[1] = sto[0];
	bu[in].data[2] = sto[1];
	bu[in].data[3] = sto[2];
	
	return cast_a_spell(cn, co, in, flag, 1-flag); // SK_DISPEL / SK_DISPEL2
}
void skill_dispel(int cn, int flag)
{
	int in, co, n, m, base_pow, power, ail_pow = 0, success = 0, chanc, verd, ismon=1, tarot=0;
	int ail[DISPEL_MAX] = {0};
	int d20 = SP_MULT_DISPEL;
	int sto[DISPEL_STORE] = {0};
	
	if (IS_LIVINGCHAR(co = ch[cn].skill_target1)) ;
	else if (flag && ch[cn].dir==DX_DOWN  && IS_LIVINGCHAR(co = map[m + MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && ch[cn].dir==DX_UP    && IS_LIVINGCHAR(co = map[m - MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && ch[cn].dir==DX_RIGHT && IS_LIVINGCHAR(co = map[m + 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && ch[cn].dir==DX_LEFT  && IS_LIVINGCHAR(co = map[m - 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && IS_LIVINGCHAR(co = ch[cn].attack_cn)) ;
	else if (flag && (ch[cn].dir==DX_RIGHT || ch[cn].dir==DX_LEFT) && IS_LIVINGCHAR(co = map[m + MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && (ch[cn].dir==DX_RIGHT || ch[cn].dir==DX_LEFT) && IS_LIVINGCHAR(co = map[m - MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && (ch[cn].dir==DX_DOWN || ch[cn].dir==DX_UP) && IS_LIVINGCHAR(co = map[m + 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && (ch[cn].dir==DX_DOWN || ch[cn].dir==DX_UP) && IS_LIVINGCHAR(co = map[m - 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && ch[cn].dir==DX_UP && IS_LIVINGCHAR(co = map[m + MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && ch[cn].dir==DX_DOWN && IS_LIVINGCHAR(co = map[m - MAPX].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && ch[cn].dir==DX_LEFT && IS_LIVINGCHAR(co = map[m + 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else if (flag && ch[cn].dir==DX_RIGHT && IS_LIVINGCHAR(co = map[m - 1].ch) && may_attack_msg(cn, co, 0)>0) ;
	else co = cn;
	
	if (!do_char_can_see(cn, co, 0))
	{
		do_char_log(cn, 0, "You cannot see your target.\n");
		return;
	}
	if (flag && co == cn)
	{
		do_char_log(cn, 0, "You cannot dispel yourself this way!\n");
		return;
	}

	if (is_exhausted(cn)) { return; }
	if (spellcost(cn, SP_COST_DISPEL, SK_DISPEL, 1)) { return; }
	
	// Tarot Card - Hierophant :: Dispel targets an AoE
	tarot = do_get_iflag(cn, SF_HEIROPH);
	verd  = do_get_iflag(cn, SF_BOOK_VERD);
	
	if (cn!=co)
	{
		if (flag)
		{
			remember_pvp(cn, co);
			if (!may_attack_msg(cn, co, 1))
			{
				chlog(cn, "Prevented from attacking %s (%d)", ch[co].name, co);
				return;
			}
		}
		else if (!player_or_ghost(cn, co))
		{
			do_char_log(cn, 0, "Changed target of spell from %s to %s.\n", ch[co].name, ch[cn].name);
			co = cn;
		}
	}
	
	if (IS_PLAYER(co) || IS_PLAYER_COMP(co)) ismon = 0;
	
	// initialize these arrays
	for (n=0;n<DISPEL_MAX;n++)   ail[n] = -1;
	for (n=0;n<DISPEL_STORE;n++) sto[n] =  0;
	
	base_pow = power = spell_multiplier(M_SK(cn, SK_DISPEL), cn);
	
	if (flag)
	{
		d20 = SP_MULT_DISPEL2;
		// Remove each positive spell in sequence, from most to least expensive
		for (n = 0; n<MAXBUFFS; n++)
		{
			if ((in = ch[co].spell[n])==0) { continue; }
			if (bu[in].used==USE_EMPTY)    { continue; }
			if (bu[in].active<=1)          { continue; }
			if (bu[in].temp==SK_DIVINITY)  { continue; }
			
			if (bu[in].temp==SK_HASTE)		ail[0] = n;
			if (bu[in].temp==SK_BLESS) 		ail[1] = n;
			if (bu[in].temp==SK_MSHIELD) 	ail[2] = n;
			if (bu[in].temp==SK_MSHELL) 	ail[3] = n;
			if (bu[in].temp==SK_PULSE) 		ail[4] = n;
			if (bu[in].temp==SK_FOCUS) 		ail[5] = n;
			if (bu[in].temp==SK_ZEPHYR) 	ail[6] = n;
			if (bu[in].temp==SK_GUARD) 		ail[7] = n;
			if (bu[in].temp==SK_WARCRY3) 	ail[8] = n;
			if (bu[in].temp==SK_CHARGE) 	ail[9] = n;
			if (bu[in].temp==SK_DISPEL) 	ail[10] = n;
			if (bu[in].temp==SK_REGEN) 		ail[11] = n;
			if (bu[in].temp==SK_PROTECT) 	ail[12] = n;
			if (bu[in].temp==SK_ENHANCE) 	ail[13] = n;
			if (bu[in].temp==SK_LIGHT) 		ail[14] = n;
		}
	}
	else
	{
		// Remove each negative spell in sequence, from most to least imperative
		for (n = 0; n<MAXBUFFS; n++)
		{
			if ((in = ch[co].spell[n])==0) { continue; }
			if (bu[in].used==USE_EMPTY)    { continue; }
			if (bu[in].active<=1)          { continue; }
			if (bu[in].temp==SK_DIVINITY)  { continue; }
			
			if (!ismon && bu[in].temp==SK_VENOM)	ail[0] = n;
			if (!ismon && bu[in].temp==SK_POISON)	ail[1] = n;
			if (!ismon && bu[in].temp==SK_BLEED) 	ail[2] = n;
			if (!ismon && bu[in].temp==SK_FROSTB) 	ail[3] = n;
			if (bu[in].temp==SK_BLIND) 				ail[4] = n;
			if (bu[in].temp==SK_WARCRY2) 			ail[5] = n;
			if (bu[in].temp==SK_STYMIE) 			ail[6] = n;
			if (bu[in].temp==SK_CURSE) 				ail[7] = n;
			if (bu[in].temp==SK_WARCRY) 			ail[8] = n;
			if (bu[in].temp==SK_WEAKEN2) 			ail[9] = n;
			if (bu[in].temp==SK_WEAKEN) 			ail[10] = n;
			if (bu[in].temp==SK_SLOW) 				ail[11] = n;
			if (bu[in].temp==SK_DOUSE) 				ail[12] = n;
			if (bu[in].temp==SK_AGGRAVATE) 			ail[13] = n;
			if (bu[in].temp==SK_SCORCH) 			ail[14] = n;
			if (bu[in].temp==SK_SHOCK) 				ail[15] = n;
			if (bu[in].temp==SK_DISPEL2) 			ail[16] = n;
		}
	}
	for (m = 0; m<DISPEL_MAX; m++) if (ail[m]>-1)
	{
		in = ch[co].spell[ail[m]]; if (bu[in].used==USE_EMPTY) continue;
		ail_pow = bu[in].power;
		if (flag)
		{
			ail_pow = max(ail_pow, get_target_resistance(cn, co));
		}
		chanc = d20 * power / max(1, ail_pow*10); if (chanc > 18) chanc = 18;
		if (chanc<RANDOM(20))
		{
			if (!success)
			{
				do_char_log(cn, 0, "Your spell fizzled.\n");
				if (cn!=co && CAN_SENSE(co) && M_SK(co, SK_PERCEPT)>M_SK(cn, SK_DISPEL) + 5)
				{
					if (!(ch[co].flags & CF_SENSEOFF))
						do_char_log(co, 0, "%s tried to cast dispel magic on you but failed.\n", ch[cn].reference);
				}
				return;
			}
			else break;
		}
		
		if (!verd) sto[success] = bu[in].temp;
		
		if (co!=cn)
		{
			bu[in].used = USE_EMPTY; 
			ch[co].spell[ail[m]] = 0;
			if (flag) remember_pvp(cn,co);
			if (CAN_SENSE(co) && M_SK(co, SK_PERCEPT) + 10>M_SK(cn, SK_DISPEL))
				do_char_log(co, 0, "%s has been dispelled by %s.\n", bu[in].name, ch[cn].reference);
			else
				do_char_log(co, 0, "%s has been dispelled.\n", bu[in].name);
			do_char_log(cn, 1, "Dispelled %s from %s.\n", bu[in].name, ch[co].name);
			if (flag && !IS_PLAYER(co)) 
			{
				do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEHIT, cn, co, 0, 0);
				if (!IS_IGNORING_SPELLS(co)) 
					do_notify_char(co,NT_GOTHIT,cn,0,0,0);
				do_notify_char(cn,NT_DIDHIT,co,0,0,0);
            }
		}
		else
		{
			bu[in].used = USE_EMPTY; 
			ch[cn].spell[ail[m]] = 0;
			do_char_log(cn, 1, "%s has been removed.\n", bu[in].name);
		}
		
		success++;
		
		if (verd) 
		{
			power -= ail_pow/4;
			continue;
		}
		
		power -= ail_pow/2;
		
		if (power < 1) break;
		if (success >= DISPEL_STORE || (tarot && success >= 1)) break;
	}
	
	do_update_char(co);
	
	if (!success && n==MAXBUFFS)
	{
		if (flag)
		{
			if (co==cn)	{ do_char_log(cn, 0, "But you aren't positively spelled!\n"); return; }
			else 		{ do_char_log(cn, 0, "%s isn't positively spelled!\n", ch[co].name); return; }
		}
		else
		{
			if (co==cn)	{ do_char_log(cn, 0, "But you aren't negatively spelled!\n"); return; }
			else 		{ do_char_log(cn, 0, "%s isn't negatively spelled!\n", ch[co].name); return; }
		}
	}
	else
	{
		spell_dispel(cn, co, base_pow, sto, flag, tarot);
	}
	
	do_update_char(co);
	
	if (co!=cn)
	{
		chlog(cn, "Cast Dispel on %s", ch[co].name);
		char_play_sound(co, ch[cn].sound + 1, -150, 0);
		char_play_sound(cn, ch[cn].sound + 1, -150, 0);
		ADD_FX_GMAGIC(ch[co].x, ch[co].y);
	}
	else
	{
		chlog(cn, "Cast Dispel");
		char_play_sound(cn, ch[cn].sound + 1, -150, 0);
		ADD_FX_GMAGIC(ch[cn].x, ch[cn].y);
	}
	
	ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	add_exhaust(cn, SK_EXH_DISPEL);
}

int skill_gc_atk(int cn, int co, int cz)
{
	int idx;
	
	if (cz == cn)
	{
		do_sayx(co, "But %s, I would never attack you!", ch[cn].name);
		return 0;
	}
	if (cz == co)
	{
		do_sayx(co, "You want me to attack myself? That's silly, %s!", ch[cn].name);
		return 0;
	}
	if (!may_attack_msg(cn, cz, 0))
	{
		do_sayx(co, "The Gods would be angry if we did that, you didn't want to anger the Gods, %s did you?", ch[cn].name);
		return 0;
	}
	ch[co].attack_cn = cz;
	idx = cz | (char_id(cz) << 16);
	ch[co].data[MCD_ENEMY1ST] = idx;
	do_sayx(co, "Yes %s, I will kill %s!", ch[cn].name, ch[cz].reference);
	STOP_GOTO(cn);
	do_notify_char(cz, NT_GOTMISS, cn, 0, 0, 0);
	return 1;
}

// GC Management notes:
// You can set the aggro level of your GC using talk commands. This uses their data[1].
// 0 -- Defense - Normal behavior
// 1 -- Passive - Don't attack or fight back unless dying
// 2 -- Offense - Add enemies to kill list if they share a group with an enemy on your kill list
// 3 -- Berserk - Attack all enemies under 0 alignment no matter what
int spell_ghost(int cn, int co, int cs, int dont_atk, int shadowcopy)
{
	int cc = 0, cm = 0, in, n, m, temp, sprite = 2000, pts = 0, idx;
	int power, base, dur, root, cap, gcm = 0, group = 0;
	int dreadplate = 0, necronomicon = 0, devilR = 0;
	
	if (do_get_iflag(cn, SF_TW_DREAD))      dreadplate   = 1;
	if (do_get_iflag(cn, SF_BOOK_NECR))     necronomicon = 1;
	if (do_get_iflag(cn, SF_DEVIL_R))       devilR       = 1;
	
	if (gcm = B_SK(cn, SK_GCMASTERY))       gcm          = M_SK(cn, SK_GCMASTERY);
	if (!IS_SUMMONER(cn) || !IS_PLAYER(cn)) gcm         /= 2;
	
	// Additive bonus
	{
		n  = 0;
		n += T_SUMM_SK(cn,  9)*2;    // (Summ) Shaper
		n +=     TC_SK(cn, 69);
		
		gcm = more(gcm, M_AT(cn, AT_WIL) * n, 20);
	}
	
	if (shadowcopy)      { temp = CT_COMPANION; }										// Shadow copies use the basic template
	else if (dreadplate) { if (gcm) temp = CT_ARCHCASTER; else temp = CT_CASTERCOMP; }	// Special GC from tower item
	else                 { if (gcm) temp = CT_ARCHCOMP;   else temp = CT_COMPANION; }	// Better GC for summoner, or normal GC otherwise
	
	cc = god_create_char(temp, 1);
	
	if (!shadowcopy || !god_drop_char_fuzzy(cc, ch[cs].x, ch[cs].y))
	{
		if (!god_drop_char_fuzzy(cc, ch[cn].x, ch[cn].y))
		{
			if (shadowcopy) do_char_log(cn, 0, "The shadow copy could not materialize.\n");
			else            do_char_log(cn, 0, "The ghost companion could not materialize.\n");
			ch[cc].used = USE_EMPTY;
			return 0;
		}
	}
	
	if (co && !dont_atk)
	{
		if (cn!=co) do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEHIT, cn, co, 0, 0);
		if (!IS_IGNORING_SPELLS(co)) do_notify_char(co, NT_GOTHIT, cn, 0, 0, 0);
		do_notify_char(cn, NT_DIDHIT, co, 0, 0, 0);
		ch[cc].attack_cn            = co;
		idx                         = co | (char_id(co) << 16);
		ch[cc].data[MCD_ENEMY1ST]   = idx; // add enemy to kill list
	}
	
	if (shadowcopy)
	{
		strcpy(ch[cc].text[0], "#14#%s has been eliminated.");
		strcpy(ch[cc].text[1], "#13#Your death will be swift, %s!");
		strcpy(ch[cc].text[3], "I am but one of many, %s!");
		
		power = M_SK(cn, SK_SHADOW);
		
		dur = base = ch[cc].data[6] = spell_multiplier(power, cn);
	}
	else
	{
		strcpy(ch[cc].text[0], "#14#Yes! %s buys the farm!");
		strcpy(ch[cc].text[1], "#13#Yahoo! An enemy! Prepare to die, %s!");
		strcpy(ch[cc].text[3], "My successor will avenge me, %s!");
		
		power = M_SK(cn, SK_GHOST);
		base  = ch[cc].data[6] = spell_multiplier(power, cn);
	}
	
	if (IS_PLAYER(cm = cn))
	{
		base                            = base * 5 / 11;					// Set Base value (Players)
		if (shadowcopy)
			ch[cn].data[PCD_SHADOWCOPY] = cc;								// If SC: Set owner's SC
		else
			ch[cn].data[PCD_COMPANION]  = cc;								// Else:  Set owner's GC
		ch[cc].kindred                 &= ~(KIN_MONSTER);					// Remove 'Monster' flag
		ch[cc].data[1]                  = ch[cm].gcm;						// Set GC mode
		ch[cc].data[CHD_GROUP]          = 65536 + cm;						// Set group
		ch[cc].data[MCD_DESTTIMER]      = 0;								// Set expiry timer
		if (ch[cm].class > 0) 
			ch[cc].sprite               = ch[cm].class;						// Assign custom sprite
	}
	else if (IS_SHADOW(cn) && ch[cn].data[9] == 1)
	{
		base                            = base * 5 / 12;					// Set Base value (Monsters)
		ch[cn].data[PCD_SHADOWCOPY]     = cc;								// Set SC's SC
		ch[cc].kindred                 &= ~(KIN_MONSTER);					// Remove 'Monster' flag
		ch[cc].data[1]                  = ch[cn].data[1];					// Copy mode
		ch[cc].data[CHD_GROUP]          = ch[cn].data[CHD_GROUP];			// Copy group
	}
	else
	{
		if (shadowcopy && IS_SHADOW(cn) && IS_SANEPLAYER(ch[cn].data[CHD_MASTER]))
			group = ch[cn].data[CHD_GROUP];
		else
			group = ch[cm].data[CHD_GROUP];
		
		base                        = base * 5 / 12;						// Set Base value (Monsters)
		ch[cc].kindred             |= KIN_MONSTER;							// Set 'Monster' flag
		ch[cc].data[MCD_DESTTIMER]  = globs->ticker + TICKS * 60 * 5;		// Set expiry timer
		ch[cc].data[CHD_GROUP]      = group;								// Set group
		ch[cc].data[43]             = group;								// Don't attack this group
		ch[cc].data[59]             = group;								// Help this monster group
	}
	
	if (shadowcopy)
	{
		if (IS_SHADOW(cn))
			ch[cc].data[MCD_DESTTIMER] = ch[cn].data[MCD_DESTTIMER];		// Match parent shadow expiry timer
		else
			ch[cc].data[MCD_DESTTIMER] = globs->ticker+SP_DUR_SHADOW(dur);	// Set shadow expiry timer
		ch[cc].data[1]                 =  2;								// Force offense mode for shadows
		ch[cc].kindred                |= KIN_SHADOW;						// Set kindred flag for vfx
	}
	
	ch[cc].data[CHD_MASTER]         = ch[cc].data[69] = cm;					// Set my master
	ch[cc].data[MCD_TALKATIVE]      = ch_temp[temp].data[MCD_TALKATIVE];	// Set talkativity to match template
	ch[cc].data[7]                  = base;									// Store 'base' value
	ch[cc].data[8]                  = gcm;									// Store 'gcm' value
	ch[cc].data[29]                 = 0;									// Clean held experience
	ch[cc].data[48]                 = 33;									// Set on-death message chance
	ch[cc].data[98]                 = globs->ticker + COMPANION_TIMEOUT;	// Set lost timer
	ch[cc].alignment                = ch[cm].alignment / 2;					// Set alignment value
	ch[cc].season                   = ch[cm].season;                        // Set same season number
	ch[cc].gold                     = 0;									// Clean held gold
	
	if (ch[cm].flags & CF_SILENCE) 
	{
		ch[cc].data[MCD_TALKATIVE]  = 0;									// Quiet
		ch[cc].flags               |= CF_SILENCE;							// Quiet
	}
	if (ch[cm].flags & CF_INFRARED) ch[cc].flags |= CF_INFRARED;			// Shared infrared with owner
	if (ch[cm].flags & CF_IGN_SB)   ch[cc].flags |= CF_IGN_SB;				// Shared SB ignorance with owner (Lab 19)
	
	for (n = 0; n<=5; n++) ch[cc].limit_break[n][0] = ch[cm].limit_break[n][0] + ch[cm].limit_break[n][1];
	
	if (IS_HARDMODE(cn)) // HARDMODE - Companions lose Surround Hit.
		ch[cc].skill[SK_SURROUND][2] = 0;
	
	if (shadowcopy)	// Grant extra skills based on sprite
	{
		ch[cc].skill[SK_MEDIT][2]   = 90; ch[cc].skill[SK_MEDIT][3]   = 6;
		ch[cc].skill[SK_FINESSE][2] = 75; ch[cc].skill[SK_FINESSE][3] = 7;
		ch[cc].mana[2] = ch[cc].hp[2];
		if (necronomicon)
		{
			ch[cc].flags           |= CF_UNDEAD;
			sprite = ch[cc].sprite  = 19408;
			ch[cc].data[1]          = 3; // BERSERK!!
		}
		else
		{
			if (!cs) cs = cm;
			sprite = ch[cc].sprite = ch[cs].sprite;
			if (ch[cs].flags & CF_SIMPLE) ch[cc].flags |= CF_SIMPLE;		// Set animation flag
		}
		switch (sprite)
		{
			case  2000: // Templar Group
			case  8144: //  Cleave & Weaken
			case 22948: 
			case 23504: 
			case 24528: 
			case 26048: 
				ch[cc].skill[SK_CLEAVE][2] = 120; ch[cc].skill[SK_CLEAVE][3] = 4;
				ch[cc].skill[SK_WEAKEN][2] = 105; ch[cc].skill[SK_WEAKEN][3] = 5;
				break;
			
			case  5072: // Mercenary Group
			case  7120: //  Poison & Curse
			case 25552: 
			case 26576: 
			case 27600: 
			case 28624: 
				ch[cc].skill[SK_POISON][2] = 120; ch[cc].skill[SK_POISON][3] = 4;
				ch[cc].skill[SK_CURSE][2]  = 105; ch[cc].skill[SK_CURSE][3]  = 5;
				break;
			
			case  4048: // Harakim Group (Default Summoner)
			case  6096: //  Blast & Curse
			case 24048: 
			case 25048: 
			case 29648: 
			case 30672: 
				ch[cc].skill[SK_BLAST][2]  = 120; ch[cc].skill[SK_BLAST][3]  = 4;
				ch[cc].skill[SK_SLOW][2]   = 105; ch[cc].skill[SK_SLOW][3]   = 5;
				break;
			
			case  3024: // Seyan'du Group (Default Seyan'du)
			case 11216: //  Cleave & Curse
			case 27088: 
			case 28112: 
			case 17360: 
			case 15312: 
				ch[cc].skill[SK_CLEAVE][2] = 120; ch[cc].skill[SK_CLEAVE][3] = 4;
				ch[cc].skill[SK_CURSE][2]  = 105; ch[cc].skill[SK_CURSE][3]  = 5;
				break;
			
			case  9168: // Dead Group (& Necronomicon)
			case 10192: //  Blast & Weaken
			case 19408: 
				ch[cc].skill[SK_BLAST][2]  = 120; ch[cc].skill[SK_BLAST][3]  = 4;
				ch[cc].skill[SK_WEAKEN][2] = 105; ch[cc].skill[SK_WEAKEN][3] = 5;
				break;
			
			case 14288: // Vermin Group
			case 31696: //  Poison & Weaken
			case 20432: 
				ch[cc].skill[SK_POISON][2] = 120; ch[cc].skill[SK_POISON][3] = 4;
				ch[cc].skill[SK_WEAKEN][2] = 105; ch[cc].skill[SK_WEAKEN][3] = 5;
				break;
			
			case 13264: // Lizard Group
						//  Poison & Slow
				ch[cc].skill[SK_POISON][2] = 120; ch[cc].skill[SK_POISON][3] = 4;
				ch[cc].skill[SK_SLOW][2]   = 105; ch[cc].skill[SK_SLOW][3]   = 5;
				break;
			
			case 12240: // Gargoyle Group
			case 18384: //  Cleave & Slow
			case 21456: 
				ch[cc].skill[SK_CLEAVE][2] = 120; ch[cc].skill[SK_CLEAVE][3] = 4;
				ch[cc].skill[SK_SLOW][2]   = 105; ch[cc].skill[SK_SLOW][3]   = 5;
				break;
			
			case 22480: // Misc. Group (Flame)
			default:	//  Blast & Slow
				ch[cc].skill[SK_BLAST][2]  = 120; ch[cc].skill[SK_BLAST][3]  = 4;
				ch[cc].skill[SK_SLOW][2]   = 105; ch[cc].skill[SK_SLOW][3]   = 5;
				break;
		}
	}
	
	for (n = 0; n<5; n++)
	{
		root                    = base * 5 / max(1, ch[cc].attrib[n][3]) + (M_AT(cm, n) * gcm/2000);
		cap                     = ch[cc].attrib[n][2]                    + (M_AT(cm, n) * gcm/1000);
		B_AT(cc, n)             = max( 10, min(cap + max(0, root - cap)/8, root));
	}
	
	for (n = 0; n<MAXSKILL; n++) if (ch[cc].skill[n][2]) 
	{
		root                    = base * 5 / max(1, ch[cc].skill[n][3]) + (M_SK(cm, n) * gcm/2000);
		cap                     = ch[cc].skill[n][2]                    + (M_SK(cm, n) * gcm/1000);
		B_SK(cc, n)             = max(  0, min(cap + max(0, root - cap)/8, root));
	}
	
		root                    = base * 6       + (ch[cm].hp[5] * gcm/2000);
		cap                     = ch[cc].hp[2]   + (ch[cm].hp[5] * gcm/1000);
		ch[cc].hp[0]            = max( 50, min(cap + max(0, root - cap)/8, root));
	
		root                    = base * 2       + (ch[cm].end[5] * gcm/2000);
		cap                     = ch[cc].end[2]  + (ch[cm].end[5] * gcm/1000);
		ch[cc].end[0]           = max(100, min(cap + max(0, root - cap)/8, root));
	
	if (gcm || dreadplate)
	{
		root                    = base * 4       + (ch[cm].mana[5] * gcm/2000);
		cap                     = ch[cc].mana[2] + (ch[cm].mana[5] * gcm/1000);
		ch[cc].mana[0]          = max( 50, min(cap + max(0, root - cap)/8, root));
	} else ch[cc].mana[0]       = 0;
	
	if (dreadplate && !shadowcopy)
	{
		root                    = base * 5 / 7 + 8;
		cap                     = 54           +  gcm    /20;
		ch[cc].weapon_bonus     = max(  8, min(cap + max(0, root - cap)/8, root));
		
		
		root                    = base * 5 / 6 + 6;
		cap                     = 60           + (gcm+10)/20;
		ch[cc].armor_bonus      = max( 12, min(cap + max(0, root - cap)/8, root));
		
		
		if (necronomicon)		// caster ~ becomes ghost
		{
			B_SK(cc, SK_POISON) = B_SK(cc, SK_RESIST);
			ch[cc].sprite       = 9168;
			ch[cc].data[1]      = 3; // BERSERK!!
		}
	}
	else
	{
		root                    = base * 5 / 5 + 6;
		cap                     = 80           +  gcm    /20;
		ch[cc].weapon_bonus     = max( 12, min(cap + max(0, root - cap)/8, root));
		
		root                    = base * 5 / 6 + 8;
		cap                     = 72           + (gcm+10)/20;
		ch[cc].armor_bonus      = max(  8, min(cap + max(0, root - cap)/8, root));
		
		if (!shadowcopy && necronomicon)		// fighter ~ becomes skeleton
		{
			B_SK(cc, SK_CLEAVE) = B_SK(cc, SK_RESIST);
			ch[cc].sprite       = 10192;
			ch[cc].data[1]      = 3; // BERSERK!!
		}
	}
	
	ch[cc].weapon_bonus += ch[cn].weapon * (TC_SK(cn,117)*15) / 100;  // (Corr) Redemption
	ch[cc].armor_bonus  += ch[cn].armor  * (TC_SK(cn,117)*15) / 100;  // (Corr) Redemption
	
	// calculate experience
	temp = 0; for (n = 0; n<MAXSKILL; n++) if (B_SK(cc, n) > B_SK(cc, temp)) temp = n;
	for (m = 1; m<B_SK(cc, temp); m++)                     pts +=  skill_needed(m, 3);
	for (n = 0; n<5; n++) for (m = 10; m<B_AT(cc, n); m++) pts += attrib_needed(m, 3);
	for (m = 50; m<ch[cc].hp[0]; m++)                      pts +=     hp_needed(m, 3);
	for (m = 50; m<ch[cc].mana[0]; m++)                    pts +=   mana_needed(m, 3);
		ch[cc].points_tot = pts;
	
	ch[cc].a_hp = ch[cc].a_end = ch[cc].a_mana = 9999999;
	
	if (shadowcopy)
	{
		if (!(in = god_create_buff(SK_SHADOW)))
		{
			xlog("god_create_buff failed on shadow in skill_shadow");
			bu[in].used = USE_EMPTY;
		}
		else	// Create buff for shadow
		{
			strcpy(bu[in].name, "Shadow Copy");
			bu[in].sprite = BUF_SPR_SHADOW;
			bu[in].duration  = bu[in].active = SP_DUR_SHADOW(dur)*10; // x10 to avoid run-out msg
			bu[in].power 	 = base;
			
			// additional specs from caster's spells
			if (IS_SEYA_OR_BRAV(cn))
			{
				if (B_SK(cn, SK_PROTECT)) bu[in].armor     = spell_multiplier(M_SK(cn, SK_PROTECT), cn) / 6 + 3;
				if (B_SK(cn, SK_ENHANCE)) bu[in].weapon    = spell_multiplier(M_SK(cn, SK_ENHANCE), cn) / 6 + 3;
			}
			else
			{
				if (B_SK(cn, SK_PROTECT)) bu[in].armor     = spell_multiplier(M_SK(cn, SK_PROTECT), cn) / 4 + 4;
				if (B_SK(cn, SK_ENHANCE)) bu[in].weapon    = spell_multiplier(M_SK(cn, SK_ENHANCE), cn) / 4 + 4;
			}
			if (B_SK(cn, SK_BLESS)) for (n = 0; n<5; n++) 
				bu[in].attrib[n]  = ((spell_multiplier(M_SK(cn, SK_BLESS), cn)*2/3)-n) / 5 + 3;
			
			bu[in].data[4]   = 1; // Effects not removed by NMZ (SK_SHADOW on Shadow)
			
			if (devilR) // Shadow Copy deals 25%% more damage and takes 25%% less damage
			{
				bu[in].dmg_bonus     = (25*2);
				bu[in].dmg_reduction = (25*2);
				bu[in].data[5]       = 1;
			}
			add_spell(cc, in);
		}
		
		if (!(in = god_create_buff(SK_SHADOW)))
		{
			xlog("god_create_buff failed on player in skill_shadow");
			bu[in].used = USE_EMPTY;
		}
		else	// Create buff for player
		{
			strcpy(bu[in].name, "Shadow Copy");
			bu[in].sprite = BUF_SPR_SHADOW;
			bu[in].duration  = bu[in].active = SP_DUR_SHADOW(dur);
			bu[in].power 	 = base;
			bu[in].data[4]   = 1; // Effects not removed by NMZ (SK_SHADOW on owner)
			
			if (devilR) // Player deals 10%% less damage and takes 10%% more damage
			{
				bu[in].dmg_bonus     = -(10*2);
				bu[in].dmg_reduction = -(10*2);
				bu[in].data[5] = 2;
			}
			add_spell(cn, in);
		}
		
		xlog("Created %s (%d) with base %d as Shadow Copy for %s (group %d)", 
			ch[cc].name, cc, base, ch[cn].reference, ch[cc].data[CHD_GROUP]);
	}
	else
	{
		xlog("Created %s (%d) with base %d as Ghost Companion for %s (group %d)", 
			ch[cc].name, cc, base, ch[cn].reference, ch[cc].data[CHD_GROUP]);
	}
	
	if (co && !dont_atk)
	{
		do_sayx(cc, ch[cc].text[1], ch[co].name);
	}
	else if (!shadowcopy && getrank(cc) < 6)
	{
		do_sayx(cc, "I shall defend you and obey your COMMAND, %s. "
			        "I will WAIT, FOLLOW, or ATTACK for you and can tell you the TIME. "
			        "You can COMMAND me in other ways too, if you ask. "
			        "I can also TRANSFER my experience to you, though it would cost my life.",
			ch[cn].name);
	}
	else
	{
		temp = 100;
		if (necronomicon) temp = RANDOM(50);
		switch (temp)
		{
			case  0: do_sayx(cc, "I shall rend their flesh!"); break;
			case  1: do_sayx(cc, "Hahahahah..."); break;
			case  2: do_sayx(cc, "Who... what am I...?"); break;
			case  3: do_sayx(cc, "They watch you with great interest, %s.", ch[cn].name); break;
			case  4: do_sayx(cc, "#9#My time is short, %s.", ch[cn].name); break;
			case  5: do_sayx(cc, "I am I, are you you?"); break;
			default: do_sayx(cc, "My time is short, %s.", ch[cn].name); break;
		}
	}
	
	if ((in = ch[cn].citem) && IS_TAROT(in) && T_SUMM_SK(cn, 10))  // (Summ) Diviner
	{
		temp = ch[cc].worn[WN_CHARM] = pop_create_item(it[in].temp, cc); it[temp].carried = cc;
		
		if (it[in].temp == IT_CH_FOOL) for (n=0;n<MAXSKILL;n++)
		{
			if (it[in].skill[n][I_P]) it[temp].skill[n][I_P] = it[in].skill[n][I_P];
		}
		if (it[in].corruption) it[temp].corruption = it[in].corruption;
	}
	
	do_update_char(cc);
	
	ADD_FX_GMAGIC(ch[cc].x, ch[cc].y);
	ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	return cc;
}

void skill_ghost(int cn)
{
	int co, cz, dont_atk = 0;
	
	if (IS_BUILDING(cn))
	{
		do_char_log(cn, 0, "Not in build mode.\n");
		return;
	}
	
	if (IS_PLAYER(cn) && (co = ch[cn].data[PCD_COMPANION]))
	{
		if (!IS_SANECHAR(co) || ch[co].data[CHD_MASTER]!=cn || (ch[co].flags & CF_BODY) || ch[co].used==USE_EMPTY)
			co = 0;
		if (co && !IS_SHADOW(co))
		{
			if ((cz = ch[cn].skill_target1) && do_char_can_see(cn, cz, 0))
			{
				if (cz == co)
				{
					do_char_log(cn, 1, "You dismissed your Ghost Companion.\n", co);
					answer_transfer(co, cn, 0);
				}
				else
				{
					chlog(cn, "Commands attack against %s (%d)", ch[cz].name, cz);
					skill_gc_atk(cn, co, cz);
				}
			}
			else
			{
				do_char_log(cn, 5, "You recalled your Ghost Companion.\n");
				quick_teleport(co, ch[cn].x, ch[cn].y);
				add_exhaust(cn, TICKS*2);
			}
			return;
		}
	}
	
	co = ch[cn].skill_target1;
	
	if (cn==co) co = 0;
	if (co==ch[cn].data[PCD_SHADOWCOPY] || co==ch[cn].data[PCD_COMPANION]) co = 0;

	if (co && !do_char_can_see(cn, co, 0))
	{
		do_char_log(cn, 0, "You cannot see your target.\n");
		return;
	}

	if (is_exhausted(cn)) return;

	if (co && !may_attack_msg(cn, co, 1))
	{
		chlog(cn, "Prevented from attacking %s (%d)", ch[co].name, co);
		dont_atk = 1;
	}
	
	/* No GC in Gatekeeper's room */
	if (ch[cn].x >= 137 && ch[cn].x <= 147 && ch[cn].y >= 182 && ch[cn].y <= 192)
	{
		do_char_log(cn, 0, "You must fight this battle alone.\n");
		return;
	}

	if (spellcost(cn, SP_COST_GHOST, SK_GHOST, 1)) return;

	if (chance(cn, TEN_PERC_FAIL))
	{
		if (co && cn!=co && !dont_atk) 
			do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEMISS, cn, co, M_SK(cn, SK_GHOST), 0);
		if (co && cn!=co && !dont_atk && CAN_SENSE(co) && M_SK(co, SK_PERCEPT)>M_SK(cn, SK_GHOST) + 5)
		{
			if (!(ch[co].flags & CF_SENSEOFF))
				do_char_log(co, 0, "%s tried to cast ghost companion on you but failed.\n", ch[cn].reference);
			if (!IS_IGNORING_SPELLS(co))
				do_notify_char(co, NT_GOTMISS, cn, 0, 0, 0);
		}
		return;
	}
	
	if (spell_ghost(cn, co, cz, dont_atk, 0))
		add_exhaust(cn, SK_EXH_GHOST);
}

void skill_shadow(int cn)
{
	int co, cz, dont_atk = 0;

	if (IS_BUILDING(cn))
	{
		do_char_log(cn, 0, "Not in build mode.\n");
		return;
	}
	
	if (IS_PLAYER(cn) && (co = ch[cn].data[PCD_SHADOWCOPY]))
	{
		if (!IS_SANECHAR(co) || ch[co].data[CHD_MASTER]!=cn || (ch[co].flags & CF_BODY) || ch[co].used==USE_EMPTY)
			co = 0;
		if (co && IS_SHADOW(co))
		{
			if ((cz = ch[cn].skill_target1) && do_char_can_see(cn, cz, 0))
			{
				if (cz == co)
				{
					do_char_log(cn, 1, "You dismissed your Shadow Copy.\n", co);
					answer_transfer(co, cn, 0);
				}
				else
				{
					chlog(cn, "Commands attack against %s (%d)", ch[cz].name, cz);
					if (skill_gc_atk(cn, co, cz) && do_get_iflag(cn, SF_SIGN_SHAD))
					{
						quick_teleport(co, ch[cz].x, ch[cz].y);
						ch[co].attack_cn = cz;
					}
				}
			}
			else
			{
				do_char_log(cn, 5, "You recalled your Shadow Copy.\n");
				quick_teleport(co, ch[cn].x, ch[cn].y);
				add_exhaust(cn, TICKS*2);
			}
			return;
		}
	}
	
	// select whose sprite/array we're copying. Monsters pick randomly.
	cz = cn; if ((co = ch[cn].skill_target1) && (IS_PLAYER(cn) || !RANDOM(2))) cz = co;
	
	if (cn==co) co = 0;
	if (co==ch[cn].data[PCD_SHADOWCOPY] || co==ch[cn].data[PCD_COMPANION] ) co = 0;
	
	if (co && !do_char_can_see(cn, co, 0))
	{
		do_char_log(cn, 0, "You cannot see your target.\n");
		return;
	}
	
	if (is_exhausted(cn)) return;
	
	if (co && !may_attack_msg(cn, co, 1))
	{
		chlog(cn, "Prevented from attacking %s (%d)", ch[co].name, co);
		dont_atk = 1;
	}
	
	if (spellcost(cn, SP_COST_SHADOW, SK_SHADOW, 1)) return;
	
	if (chance(cn, FIVE_PERC_FAIL))
	{
		if (co && cn!=co && !dont_atk) 
			do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEMISS, cn, co, M_SK(cn, SK_SHADOW), 0);
		if (co && cn!=co && !dont_atk && CAN_SENSE(co) && M_SK(co, SK_PERCEPT)>M_SK(cn, SK_SHADOW) + 5)
		{
			if (!(ch[co].flags & CF_SENSEOFF))
				do_char_log(co, 0, "%s tried to cast shadow copy on you but failed.\n", ch[cn].reference);
			if (!IS_IGNORING_SPELLS(co))
				do_notify_char(co, NT_GOTMISS, cn, 0, 0, 0);
		}
		return;
	}
	
	if (spell_ghost(cn, co, cz, dont_atk, 1))
		add_exhaust(cn, SK_EXH_SHADOW);
}

int spell_aggravate(int cn, int co, int power, int flag)
{
	int in, n;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	if (!(in = make_new_buff(cn, SK_AGGRAVATE, BUF_SPR_AGGRAVATE, power, SP_DUR_AGGRAVATE, 0)))
		return 0;
	
	bu[in].dmg_reduction = -(10*2);	// 10% more damage taken
	bu[in].data[4] = 1; 	// Effects not removed by NMZ (SK_AGGRAVATE)
	bu[in].data[5] = 1;
	
	if (add_spell(co, in)) if (!has_buff(co, SK_AGGRAVATE))
	{
		chlog(cn, "Inflicted Aggravate on %s", ch[co].name);
		if (flag) do_char_log(co, 0, "Your skin boils from the curse!\n");
		else do_char_log(co, 0, "Your wound was aggravated from the blow!\n");
	}
	
	return 1;
}
int spell_bleed(int cn, int co, int power)
{
	int in, n, dur, bpow;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	if (do_get_iflag(cn, SF_EN_MOREBLEEPOIS)) power = more(power, 10, 1);                   // [Ench] More Bleed
	if (T_LYCA_SK(cn, 12))                    power = more(power, ch[cn].gethit_dam*2, 1);  // (Lyca) Serration
	if (do_get_iflag(cn, SF_BLEEDHP))         power = more(power, ch[cn].hp[4]/25, 1);      // [Ench] Improved Crimson Ripper
	
	power = common_mult(cn, co, power);
	
	if (power < 1) return 0;
	
	dur = SP_DUR_BLEED; 			// 15 seconds
	
	dur = dur * 100 / (100 + TC_SK(cn,113)*15);  // (Corr) Torment
	
	if (do_get_iflag(cn, SF_GUNGNIR))
	{
		dur = dur/2;
	}
	
	if (IS_PLAYER(cn))
		bpow = PL_BLEEDFORM(power, dur);
	else
		bpow = MN_BLEEDFORM(power, dur);
	
	if (!(in = make_new_buff(cn, SK_BLEED, BUF_SPR_BLEED, power, dur, 0)))
		return 0;
	
	bu[in].data[1] = bpow; 	// Set the decay rate of the bleed
	bu[in].data[4] = 1; 	// Effects not removed by NMZ (SK_BLEED)
	bu[in].data[5] = 1;
	
	if (add_spell(co, in)) if (!has_buff(co, SK_BLEED))
	{
		chlog(cn, "Inflicted Bleed on %s", ch[co].name);
		do_char_log(co, 0, "You began bleeding from the blow!\n");
	}
	
	return 1;
}
int spell_reap(int co, int hitpower) // Consume enemy debuffs to add the debuff power to this attack
{
	int n, in;
	
	for (n = 0; n<MAXBUFFS; n++)
	{
		if ((in = ch[co].spell[n])==0) { continue; }
		if (bu[in].used==USE_EMPTY)    { continue; }
		if (bu[in].active<=1)          { continue; }
		if (bu[in].data[5])
			hitpower += bu[in].power/4;
	}
	
	remove_all_debuffs(co);
	
	return hitpower;
}
int spell_cleave(int cn, int co, int power, int co_orig, int flag)
{
	int hitpower, aggravate=0, tmp, in, n, zephyr=0, crit_dam=0;
	
	if (flag==1)
		chlog(cn, "Used Reap on %s", ch[co].name);
	else
	{
		chlog(cn, "Used Cleave on %s", ch[co].name);
		
		// Additive bonus
		{
			n = TC_SK(cn,112);    // (Corr) Conquest
			power = more(power, M_AT(cn, AT_STR) * n, 20);
		}
		
		if (do_get_iflag(cn, SF_EN_MORECLEABLAS)) power = more(power, 10, 1);
		if (do_get_iflag(cn, SF_JUSTICE)) aggravate = 1;    // [Taro] Justice
	}
	
	hitpower = power;
	
	if (flag==1)
	{
		hitpower = spell_reap(co, hitpower);
	}
	
	if (T_SKAL_SK(cn, 6)) crit_dam = max(0, do_crit(cn, co, hitpower, 1));  // (Skal) Crushing Blows
	
	hitpower = skill_immunity(co, hitpower+crit_dam) * 2;
	if (co_orig) hitpower = hitpower/2 + hitpower/4;
	
	if (do_get_iflag(cn, SF_GUNGNIR))
	{
		if (flag!=2)
		{
			if (aggravate)
				do_char_log(cn, 0, "You seem unable to do any more than bruise %s.\n", ch[co].reference);
			else if (!(ch[cn].flags & CF_SYS_OFF))
				do_char_log(cn, 1, "You cause %s to bleed profusely!\n", ch[co].reference);
		}
		tmp = hitpower*2;
	}
	else
	{
		tmp = do_hurt(cn, co, hitpower, 5);
		
		if (flag==2)
		{
			if (tmp>0)
			{
				if (!(ch[co].flags & CF_SYS_OFF))
					do_char_log(co, 1, "%s cleaved you for %d HP.\n", ch[cn].name, tmp);
			}
		}
		else
		{
			if (tmp<1 && (ch[co].flags & CF_BODY)) ;
			else if (tmp<1)
			{
				do_char_log(cn, 0, "You cannot penetrate %s's armor.\n", ch[co].reference);
			}
			else
			{
				if (flag==1)
				{
					if (!(ch[cn].flags & CF_SYS_OFF))
						do_char_log(cn, 1, "You reaped %s for %d HP.\n", ch[co].reference, tmp);
					if (!(ch[co].flags & CF_SYS_OFF))
						do_char_log(co, 1, "%s reaped you for %d HP.\n", ch[cn].name, tmp);
				}
				else
				{
					if (!(ch[cn].flags & CF_SYS_OFF))
						do_char_log(cn, 1, "You cleaved %s for %d HP.\n", ch[co].reference, tmp);
					if (!(ch[co].flags & CF_SYS_OFF))
						do_char_log(co, 1, "%s cleaved you for %d HP.\n", ch[cn].name, tmp);
				}
			}
		}
	}
	
	// Plague spreading
	if ((in = has_buff(co, SK_PLAGUE)) && IS_SANECHAR(bu[in].data[0]))
		skill_plague(bu[in].data[0], co, bu[in].data[5]);
	
	if (!co_orig)
	{
		char_play_sound(co, ch[cn].sound + 24, -50, 0);
		do_area_sound(co, 0, ch[co].x, ch[co].y, ch[cn].sound + 24);
	}
	ADD_FX_EMAGIC(ch[co].x, ch[co].y);
	
	if (flag!=1)
	{
		if (aggravate)
			spell_aggravate(cn, co, hitpower, 0);
		else if (tmp)
			spell_bleed(cn, co, tmp);
	}
	
	try_hit_debuff(cn, co, HIT_DEBUFF_LARGE);
	
	if (flag==1)
	{
		if (!co_orig)
			surround_cast(cn, co, 0, SK_REAP, power);
	}
	else if (flag==0)
	{
		if (!co_orig)
			surround_cast(cn, co, 0, SK_CLEAVE, power);
	}
	
	return 1+tmp;
}
void skill_cleave(int cn)
{
	int power = skill_multiplier(M_SK(cn, SK_CLEAVE) + ch[cn].weapon / 4 + ch[cn].top_damage / 4, cn);
	int cost = power/12 + 5;
	int avgdmg = 0, count = 0, hit = 0, in = 0, co = 0, co_orig = 0;
	
	if (IS_PLAYER(cn) && (IS_ANY_TEMP(cn) || IS_WARRIOR(cn) || IS_LYCANTH(cn)))
		cost = cost/3*2;
	else if (IS_PLAYER_COMP(cn))
		cost = 5;
	else if (!IS_PLAYER(cn))
		cost = 20;
	
	// Get hit target - return on failure
	if (!(co = get_target(cn, 0, 0, 0, cost, SK_CLEAVE, 0, power, 0)))
	{
		if (!do_get_iflag(cn, SF_SIGN_SLAS))
			return;
	}
	
	// Cleave valid target
	if (co && cn!=co && co!=ch[cn].data[PCD_SHADOWCOPY] && co!=ch[cn].data[PCD_COMPANION])
	{
		avgdmg = spell_cleave(cn, (co_orig = co), power, 0, 0);
		count = hit = 1;
	}
	
	if (do_get_iflag(cn, SF_SIGN_SLAS)) // AoE from Signet
	{
		if ((hit = aoe_driver(cn, cn, co, SK_CLEAVE, power, (GET_PROX(cn) + power)/2, count, hit, avgdmg)) < 0) return;
		if (co && co_orig != co) ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	}
	
	// Zephyr proc
	if (cn!=co && co!=ch[cn].data[PCD_SHADOWCOPY] && co!=ch[cn].data[PCD_COMPANION])
	{
		zephyr_check(cn, co, cn, 0);
	}
	
	in = add_exhaust(cn, SK_EXH_CLEAVE);
	
	if (in && do_get_iflag(cn, SF_BUTCHER)) // [Ench] Improved The Butcher
	{
		bu[in].data[0] = SK_CLEAVE;
		bu[in].data[1] = power;
		bu[in].data[2] = 1;
	}
}

int spell_bash(int cn, int co, int power, int co_orig)
{
	int hitpower = power, aggravate=0, tmp;
	
	chlog(cn, "Used Shield Bash on %s", ch[co].name);
	
	hitpower = skill_immunity(co, hitpower) * 2;
	if (co_orig) hitpower = hitpower/2 + hitpower/4;
	tmp = do_hurt(cn, co, hitpower, 5);
	
	if (tmp<1 && (ch[co].flags & CF_BODY)) ;
	else if (tmp<1)
	{
		do_char_log(cn, 0, "You cannot penetrate %s's armor.\n", ch[co].reference);
	}
	else
	{
		if (!(ch[cn].flags & CF_SYS_OFF)) do_char_log(cn, 1, "You bashed %s for %d HP.\n", ch[co].reference, tmp);
		if (!(ch[co].flags & CF_SYS_OFF)) do_char_log(co, 1, "%s bashed you for %d HP.\n", ch[cn].name, tmp);
		spell_warcry(cn, co, tmp, 2);
	}
	
	if (!co_orig)
	{
		char_play_sound(co, ch[cn].sound + 24, -50, 0);
		do_area_sound(co, 0, ch[co].x, ch[co].y, ch[cn].sound + 24);
	}
	ADD_FX_EMAGIC(ch[co].x, ch[co].y);
	
	try_hit_debuff(cn, co, HIT_DEBUFF_LARGE);
	
	if (!co_orig) surround_cast(cn, co, 0, SK_SHIELD, power);
	
	return 1;
}
void skill_bash(int cn)
{
	int power, cost, co, m=0;
	
	m += do_get_ieffect(cn, VF_EXTRA_AGL) * M_AT(cn, AT_AGL);  // Active melee skills gain an added m% agility bonus
	m += do_get_ieffect(cn, VF_EXTRA_STR) * M_AT(cn, AT_STR);  // Active melee skills gain an added m% strength bonus
	
	power = M_SK(cn, SK_SHIELD) + m/100;
	power = skill_multiplier(power + ch[cn].armor, cn);
	
	cost = power/10 + 5;
	
	if (!IS_PLAYER(cn)) cost = 20;
	
	// Get hit target - return on failure
	if (!(co = get_target(cn, 0, 0, 0, cost, SK_SHIELD, 0, power, 0)))
		return;
	
	chlog(cn, "Uses SHIELD BASH on %s", ch[co].name);
	
	spell_bash(cn, co, power, 0);
	
	add_exhaust(cn, SK_EXH_CLEAVE);
}

int spell_weaken(int cn, int co, int power, int flag)
{
	int in, n;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	// Additive bonus
	{
		n = TC_SK(cn,111);    // (Corr) Burden
		power = more(power, M_AT(cn, AT_AGL) * n, 20);
	}
	
	if (do_get_iflag(cn, SF_EN_MOREWEAKSLOW)) power = more(power, 10, 1);
	
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	if (do_get_iflag(co, SF_EN_LESSWEAK)) power = power/2;
	
	// Tarot Card - Death :: Change Weaken into Crush
	if (do_get_iflag(cn, SF_DEATH))
	{
		if (!(in = make_new_buff(cn, SK_WEAKEN2, BUF_SPR_REND2, power, SP_DUR_WEAKEN, 0)))
			return 0;
		
		if (!IS_PLAYER(cn)) bu[in].armor  = max(-127, -(power / 6 + 2));
		else                bu[in].armor  = max(-127, -(power / 4 + 4));
	}
	else
	{
		if (!(in = make_new_buff(cn, SK_WEAKEN, BUF_SPR_REND, power, SP_DUR_WEAKEN, 0)))
			return 0;
		
		if (!IS_PLAYER(cn)) bu[in].weapon  = max(-127, -(power / 6 + 2));
		else                bu[in].weapon  = max(-127, -(power / 4 + 4));
	}
	
	bu[in].data[4] = 1; // Effects not removed by NMZ (SK_WEAKEN & SK_WEAKEN2)
	bu[in].data[5] = 1;
	
	return cast_a_spell(cn, co, in, 1+flag, 1-flag); // SK_WEAKEN / SK_WEAKEN2
}
void skill_weaken(int cn)
{
	int d20 = SP_MULT_WEAKEN;
	int power = skill_multiplier(M_SK(cn, SK_WEAKEN), cn), cost = SP_COST_WEAKEN;
	int count = 0, hit = 0;
	int co = 0, co_orig = 0;
	//int can_aoe = CAN_BRAV_PROX(cn);
	
	// Tarot Card - Death :: Change Weaken into Crush
	if (do_get_iflag(cn, SF_DEATH)) 
	{ 
		cost = cost * 5 / 4;
		d20 = SP_MULT_WEAKEN2;
	}
	
	// Get spell target - return on failure
	if (!(co = get_target(cn, 0, 0, 0, cost, SK_WEAKEN, 0, power, d20)))
		return;
	
	// If we have a valid target, cast Weaken on them
	if (cn!=co && co!=ch[cn].data[PCD_SHADOWCOPY] && co!=ch[cn].data[PCD_COMPANION])
	{
		spell_weaken(cn, (co_orig = co), power, 0);
		count = hit = 1;
	}
	
	// Skill AoE
	if (aoe_driver(cn, cn, co, SK_WEAKEN, power, GET_PROX(cn), count, hit, 0) < 0) return;
	if (co_orig != co) ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	add_exhaust(cn, SK_EXH_WEAKEN);
}

// Blind reduces enemy perception, hit, and parry scores. Uses Endurance.
// Gets AoE with Proximity skill
int spell_blind(int cn, int co, int power, int flag)
{
	int n, in, origpow, d20 = SP_MULT_BLIND;
	
	if (!IS_PLAYER(co)) d20 += 25;
	if (ch[co].escape_timer > TICKS*3) 	{ return 0; }
	if (ch[co].flags & CF_BODY) 		{ return 0; }
	if (!do_surround_check(cn, co, 1) || 
		chance_base(cn, co, SK_BLIND, power, SP_MULT_BLIND, 0, 0)) { return 0; }
	if (cn!=co) do_area_notify(cn, co, ch[cn].x, ch[cn].y, NT_SEEHIT, cn, co, 0, 0);
	if (!IS_IGNORING_SPELLS(co)) { do_notify_char(co, NT_GOTHIT, cn, 0, 0, 0); }
	
	origpow = power;
	
	// "Increased" effect
	{
		n  = 0;
		n += T_WARR_SK(cn,  9)*2;    // (Warr) Antagonizer
		n +=     TC_SK(cn, 45);
		
		power = more(power, M_AT(cn, AT_AGL) * n, 20);
	}
	
	if (do_get_iflag(cn, SF_EN_MOREBLINCURS)) power = power*6/5;
	
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	if (do_get_iflag(co, SF_EN_LESSBLIN)) power = power/2;
	
	// Tarot Card - Chariot :: Change Blind into Douse
	if (flag)
	{ 
		// Add Douse
		if (!(in = make_new_buff(cn, SK_DOUSE, BUF_SPR_DOUSE, power, SP_DUR_DOUSE, 0)))
			return 0;
		
		if (IS_ANY_MERC(cn) && IS_PLAYER(cn))
		{
			bu[in].skill[SK_STEALTH] = max(-127, -(power/2 + 4));
			bu[in].spell_pow         = max(-127, -(power/6 + 2));
		}
		else
		{
			bu[in].skill[SK_STEALTH] = max(-127, -(power/3 + 3));
			bu[in].spell_pow         = max(-127, -(power/8 + 1));
		}
		chlog(cn, "Used Douse on %s", ch[co].name);
	}
	else
	{
		// Add Blind
		if (!(in = make_new_buff(cn, SK_BLIND, BUF_SPR_BLIND, power, SP_DUR_BLIND, 0)))
			return 0;
		
		if (IS_ANY_MERC(cn) && IS_PLAYER(cn))
		{
			bu[in].skill[SK_PERCEPT] = max(-127, -(power/2 + 4));
			bu[in].to_hit            = max(-127, -(power/6 + 2));
			bu[in].to_parry          = max(-127, -(power/6 + 2));
		}
		else
		{
			bu[in].skill[SK_PERCEPT] = max(-127, -(power/3 + 3));
			bu[in].to_hit            = max(-127, -(power/8 + 1));
			bu[in].to_parry          = max(-127, -(power/8 + 1));
		}
		chlog(cn, "Used Blind on %s", ch[co].name);
	}
	
	bu[in].data[4] = 1; // Effects not removed by NMZ (SK_BLIND)
	bu[in].data[5] = 1;
	
	add_spell(co, in);
	//
	ADD_FX_EMAGIC(ch[co].x, ch[co].y);
	
	if (do_get_iflag(cn, SF_SIGN_STOR))
	{
		bu[in].data[1] = origpow;
		bu[in].data[2] = globs->ticker + TICKS*3;
	}
	else
	{
		bu[in].data[1] = 0;
	}
	
	return 1;
}
void skill_blind(cn)
{
	int power = skill_multiplier(M_SK(cn, SK_BLIND), cn), cost = SP_COST_BLIND;
	
	if (IS_ANY_MERC(cn))
		cost /= 2;
	
	if (is_exhausted(cn)) { return; }
	if (spellcost(cn, cost, SK_BLIND, 0)) { return; }
	
	// Tarot Card - Chariot :: Change Blind into Douse
	if (do_get_iflag(cn, SF_CHARIOT)) 
	{
		if (aoe_driver(cn, cn, 0, SK_DOUSE, power, (GET_PROX(cn) + power)/2, 0, 0, 0) < 0)
			return;
	}
	else
	{
		if (aoe_driver(cn, cn, 0, SK_BLIND, power, (GET_PROX(cn) + power)/2, 0, 0, 0) < 0)
			return;
	}
	
	add_exhaust(cn, SK_EXH_BLIND);
}

// Pulse causes small bursts of AoE damage over its duration
// Gets AoE with Proximity skill
int spell_shock(int cn, int co, int power)
{
	int in, n;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	if (!(in = make_new_buff(cn, SK_SHOCK, BUF_SPR_SHOCK, power, SP_DUR_SHOCK, 0))) 
		return 0;
	
	bu[in].dmg_reduction = -(2*2);	// x% more damage taken
	bu[in].dmg_bonus     = -(2*2);	// x% less damage dealt
	bu[in].stack = 1;
	bu[in].data[5] = 1;
	
	return add_spell(co, in); // SK_SHOCK
}
int spell_charge(int cn, int co, int power)
{
	int in;
	
	if (!(in = make_new_buff(cn, SK_CHARGE, BUF_SPR_CHARGE, power, SP_DUR_SHOCK, 0))) 
		return 0;
	
	bu[in].dmg_reduction = -(2*2);	// x% more damage taken
	bu[in].dmg_bonus     = -(2*2);	// x% less damage dealt
	bu[in].stack = 1;
	
	return add_spell(co, in); // SK_CHARGE
}
int spell_pulse(int cn, int co, int power)
{
	int n, in, len, baselen = 100;

	// Book: Damor's Grudge
	if (do_get_iflag(cn, SF_BOOK_DAMO))
	{
		baselen = 90;
	}
	
	len = (TICKS * 3) * baselen / max(100, ch[cn].cool_bonus);
	
	// Additive bonus
	{
		n  = 0;
		n += T_ARHR_SK(cn,  7)*2;    // (ArHr) Psychosis
		n +=     TC_SK(cn, 79);
		
		power = more(power, M_AT(cn, AT_INT) * n, 20);
	}
	
	power = spell_multiplier(power, cn);
	
	// Tarot - Judgement.R : Pulse changed to buff form
	if (do_get_iflag(cn, SF_JUDGE_R))
	{
		if (!(in = make_new_buff(cn, SK_PULSE2, BUF_SPR_PULSE, power, SP_DUR_PULSE, 0))) 
			return 0;
	}
	else
	{
		if (!(in = make_new_buff(cn, SK_PULSE, BUF_SPR_PULSE, power, SP_DUR_PULSE, 0))) 
			return 0;
	}
	
	bu[in].data[1] = len; 								// tick rate
	bu[in].data[2] = globs->ticker + bu[in].data[1]; 	// next tick
	bu[in].data[3] = 3 + ch[cn].aoe_bonus;
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_PULSE
}
int spell_immolate(int cn, int co, int power)
{
	int in, p = min(20, getrank(cn));
	
	if (!(in = make_new_buff(cn, SK_IMMOLATE, BUF_SPR_IMMOLATE, power, SP_DUR_PULSE, 0))) 
		return 0;
	
	bu[in].r_hp  = -(75+1125*p/100);
	bu[in].flags = BF_PERMASPELL;
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_IMMOLATE
}
void skill_pulse(int cn)
{
	int co, n, power;
	
	if (is_exhausted(cn)) 								{ return; }
	if (spellcost(cn, SP_COST_PULSE, SK_PULSE, 1))		{ return; }
	if (chance(cn, FIVE_PERC_FAIL)) 					{ return; }
	
	power = M_SK(cn, SK_PULSE);
	
	spell_pulse(cn, cn, power);
	
	add_exhaust(cn, SK_EXH_PULSE);
}

// Taunt pulls targets to the user
// Grants a defense bonus to Arch Templars and an offense bonus to Skalds
// Gets AoE with Proximity skill
int spell_taunt(int cn, int co, int power, int flag)
{
	int in, n, dur, dmgred;
	
	if (GET_SFAIL(cn, co)) return 0;
	
	power = spell_immunity(cn, co, power);
	power = common_mult(cn, co, power);
	
	dur    = SP_DUR_TAUNT(power);
	dmgred = -(min(100, power/5));  // 1% less damage dealt per 10 power
	
	if (do_get_iflag(cn, SF_TEMPER))
	{
		dur    *= 3;
		dmgred /= 2;
	}
	
	if (!(in = make_new_buff(cn, SK_TAUNT, BUF_SPR_TAUNT, power, dur, 0)))
		return 0;
	
	bu[in].dmg_bonus = dmgred;
	bu[in].data[4]   = 1; // Effects not removed by NMZ (SK_TAUNT)
	bu[in].data[5]   = 1;
	
	return cast_a_spell(cn, co, in, 1+flag, 1-flag); // SK_TAUNT
}
/*
int spell_guard(int cn, int co, int power)
{
	int in, dur;
	
	dur = SP_DUR_GUARD;
	
	// Tarot - Temperance - 100% more power, 50% less duration.
	if (do_get_iflag(cn, SF_TEMPER))
	{
		power = power * 2;
		dur   = dur / 2;
	}
	
	if (!(in = make_new_buff(cn, SK_GUARD, BUF_SPR_GUARD, power, dur, 0))) 
		return 0;
	
	bu[in].dmg_reduction = min(100, power/5);  // 0.5% less damage taken per 5 power
	bu[in].data[4] = 1;                        // Effects not removed by NMZ (SK_GUARD)
	
	return cast_a_spell(cn, co, in, 0, 0); // SK_GUARD
}
*/
void skill_taunt(int cn)
{
	int d20 = SP_MULT_TAUNT;
	int power = skill_multiplier(M_SK(cn, SK_TAUNT), cn), cost = SP_COST_TAUNT;
	int count = 0, hit = 0;
	int co, co_orig = -1;
//	int can_aoe = CAN_ARTM_PROX(cn);
	
	if (IS_PLAYER_COMP(cn))
		cost = 5;
	
	// Get skill target - return on failure
	if (!(co = get_target(cn, 0, 0, 0, cost, SK_TAUNT, 0, power, d20)))
		return;
	
	// If we have a valid target, cast Taunt on them
	if (cn!=co && co!=ch[cn].data[PCD_SHADOWCOPY] && co!=ch[cn].data[PCD_COMPANION])
	{
		spell_taunt(cn, (co_orig = co), power, 0);
		count = hit = 1;
	}
	
	// AoE
	if (aoe_driver(cn, cn, co, SK_TAUNT, power, (GET_PROX(cn) + power)/2, count, hit, 0) < 0) return;
	if (co_orig != co) ADD_FX_CMAGIC(ch[cn].x, ch[cn].y);
	
	//if (hit) 
	//spell_guard(cn, cn, power);
	
	add_exhaust(cn, SK_EXH_TAUNT);
}

int spell_leap(int cn, int co, int cc, int power, int critical, int randomtarg, int dostun, int weak)
{
	int n, dam, tmp, in;
	
	// "Increased" effect
	{
		n  = 0;
		n += T_WARR_SK(cn,  7)*2;    // (Warr) Slayer
		n +=     TC_SK(cn, 43);
		
		power = more(power, M_AT(cn, AT_STR) * n, 20);
	}
	
	dam = skill_immunity(co, power) * 2;
	if (weak) dam = dam*3/4;
	
	if (!randomtarg)
	{
		dam = dam * critical / 100;
		if (dostun) spell_warcry(cn, co, dam/4, 2);
		if (in = get_neck(cn, IT_GAMBLERFAL))
		{
			if (!it[in].active) do_update_char(cn);
			it[in].active = it[in].duration;
		}
	}
	dam = do_hurt(cn, co, dam, randomtarg?18:8);
	if ((ch[co].flags & CF_BODY)) ;
	else if (dam<1) do_char_log(cn, 0, "You cannot penetrate %s's armor.\n", ch[co].reference);
	else
	{
		if ((tmp = has_buff(cn, SK_EXHAUST)) && bu[tmp].data[0] == SK_LEAP)
		{
			bu[tmp].data[2] += dam;
			bu[tmp].data[3]++;
		}
		if (!(ch[co].flags & CF_SYS_OFF))
		{
			if (randomtarg)
				do_char_log(co, 1, "%s sliced you for %d HP.\n", ch[cn].name, dam);
			else
				do_char_log(co, 1, "%s smashed you for %d HP.\n", ch[cn].name, dam);
		}
		ADD_FX_EMAGIC(ch[co].x, ch[co].y);
	}
	do_area_sound(co, 0, ch[co].x, ch[co].y, ch[cn].sound + 24);
	try_hit_debuff(cn, co, randomtarg?HIT_DEBUFF_SMALL:HIT_DEBUFF_LARGE);
	
	return dam;
}
int invalid_leap(int cn, int m, int md)
{
	int mt;
	
	return ((IS_LIVINGCHAR(mt = map[m + md].ch) && mt!=cn) || 
		(IS_LIVINGCHAR(mt = map[m + md].to_ch) && mt!=cn) || 
		(map[m + md].flags & MF_MOVEBLOCK) || 
		(IS_MONSTER(cn) && (map[m + md].flags & MF_NOMONST)) ||
		(!IS_MONSTER(cn) && (map[m + md].flags & MF_NOPLAYER) && 
			(!IS_IN_XVIII(M2X(m + md), M2Y(m + md)) || has_item(cn, IT_COMMAND4))) ||
		(IS_IN_XVIII(M2X(m + md), M2Y(m + md)) && has_item(cn, IT_COMMAND2) && (map[m + md].flags & MF_BANK)) ||
		(IS_SANEITEM(mt = map[m + md].it) && (it[mt].flags & IF_MOVEBLOCK)));
}
// Leap teleports behind your target, damaging them and the enemy you're fighting
// Escapes combat in the process
// Gets bonus damage from attack speed score
void skill_leap(int cn, int flag)
{	// we leap to 'co' and damage both 'cc' and 'co' in the process
	int power, numrepeats=0, aoepower, cost, dist, old_dist, cost_dist, cost_pow, tmp, critical, avgdmg=0, hit=0;
	int co, cc=0, dam, gotrand=0, tmptome=0;
	int x, y, n, m, md, mt, obstructed = 0, newdir = 0, randomtarg = 0, cooldown = SK_EXH_LEAP;
	int dist_target=0, same_target=0, dostun=1;
	int xc, yc, xf, yf, xt, yt, c = 0;
	int catalog[64] = { 0 };
	
	if (!flag && is_exhausted(cn)) return;
	if (do_get_iflag(cn, SF_SIGN_SLAY)) numrepeats++;
	if (do_get_iflag(cn, SF_JADELEAP))  numrepeats++;
	if (T_WARR_SK(cn,  6))              numrepeats++;  // (Warr) Flash Step
	
	power       = M_SK(cn, SK_LEAP) + ch[cn].weapon / 4 + ch[cn].top_damage / 4;
	power       = skill_multiplier(power, cn);
	if (IS_PLAYER(cn))
		numrepeats += max(0, GET_SPD_ATK(cn)/60);
	else
		numrepeats += max(0, GET_SPD_ATK(cn)/90);
	aoepower    = (flag?6:10) + ch[cn].aoe_bonus + (B_SK(cn, SK_PROX)?(M_SK(cn, SK_PROX)/30):0);
	critical    = ch[cn].crit_multi;
	
	// Tarot Card - Justice.R :: make target random
	if (!do_get_iflag(cn, SF_JUSTIC_R) || flag)
	{
		randomtarg = 1;
		dostun = 0;
	}
	if (IS_MONSTER(cn)) dostun = 0;
	
	if (randomtarg || !(co = get_target(cn, 0, 0, 0, 0, SK_LEAP, 0, power, 0)))
	{
		xc = ch[cn].x;
		yc = ch[cn].y;
		xf = max(1, xc - aoepower);
		yf = max(1, yc - aoepower);
		xt = min(MAPX - 1, xc + 1 + aoepower);
		yt = min(MAPY - 1, yc + 1 + aoepower);
		
		for (x = xf; x<xt; x++) for (y = yf; y<yt; y++) 
		{
			if ((sqr(xc - x) + sqr(yc - y)) > sqr(aoepower))
			{
				continue;
			}
			if (IS_SANECHAR(co = map[x + y * MAPX].ch) && cn!=co)
			{
				if (!do_char_can_see(cn, co, 0)) continue;
				if (do_surround_check(cn, co, 1))
				{
					catalog[c] = co;
					c++;
				}
			}
		}
		if (c)
		{
			if (randomtarg)
			{
				co = catalog[RANDOM(c)];
			}
			else
			{
				old_dist = 999999;
				for (m=0; m<c; m++)
				{
					cc = catalog[m];
					dist = sqr(abs(ch[cn].x - ch[cc].x)) + sqr(abs(ch[cn].y - ch[cc].y));
					if (dist < old_dist)
					{
						co = catalog[m];
						old_dist = dist;
					}
					else if (dist == old_dist && !RANDOM(2))
					{
						co = catalog[m];
						old_dist = dist;
					}
				}
			}
		}
		else
		{
			if (!flag) do_char_log(cn, 0, "You cannot leap on yourself!\n");
			return;
		}
	}
	
	if (!is_facing(cn, co))
		dist_target = 1;

	if (dist_target && is_facing(cn, (cc = ch[cn].attack_cn))) ;
	else { cc = co; same_target = 1; }
	
	if (cc==cn)
	{
		if (!flag) do_char_log(cn, 0, "You cannot leap on yourself!\n");
		return;
	}
	
	if (dist_target && !do_char_can_see(cn, co, 0))
	{
		if (!flag) do_char_log(cn, 0, "You cannot see your target.\n");
		return;
	}
	
	if ((dist_target && ch[co].flags & CF_STONED) || (ch[cc].flags & CF_STONED))
	{
		if (!flag) do_char_log(cn, 0, "Your target is lagging. Try again later.\n");
		return;
	}
	
	// Set up map specific variables to scope surroundings
	x = ch[co].x;  y = ch[co].y;  m = XY2M(x, y);
	
	if (ch[co].dir==DX_DOWN  || ch[co].dir==DX_RIGHTDOWN)	{	md =  MAPX;		newdir = DX_UP;		}
	if (ch[co].dir==DX_UP    || ch[co].dir==DX_LEFTUP)		{	md = -MAPX;		newdir = DX_DOWN;	}
	if (ch[co].dir==DX_RIGHT || ch[co].dir==DX_RIGHTUP)		{	md =  1;		newdir = DX_LEFT;	}
	if (ch[co].dir==DX_LEFT  || ch[co].dir==DX_LEFTDOWN)	{	md = -1;		newdir = DX_RIGHT;	}
		
	// Check for obstructions
	if (invalid_leap(cn, m, md))
	{
		chlog(cn, "Leap Obstructed 1/4");
		// try again with target back
		if (ch[co].dir==DX_DOWN  || ch[co].dir==DX_RIGHTDOWN)	{	md = -MAPX;		newdir = DX_DOWN;	}
		if (ch[co].dir==DX_UP    || ch[co].dir==DX_LEFTUP)		{	md =  MAPX;		newdir = DX_UP;		}
		if (ch[co].dir==DX_RIGHT || ch[co].dir==DX_RIGHTUP)		{	md = -1;		newdir = DX_RIGHT;	}
		if (ch[co].dir==DX_LEFT  || ch[co].dir==DX_LEFTDOWN)	{	md =  1;		newdir = DX_LEFT;	}
		
		if (invalid_leap(cn, m, md))
		{
			chlog(cn, "Leap Obstructed 2/4");
			// try with side
			if (ch[co].dir==DX_DOWN  || ch[co].dir==DX_RIGHTDOWN)	{	md =  1;		newdir = DX_LEFT;	}
			if (ch[co].dir==DX_UP    || ch[co].dir==DX_LEFTUP)		{	md = -1;		newdir = DX_RIGHT;	}
			if (ch[co].dir==DX_RIGHT || ch[co].dir==DX_RIGHTUP)		{	md =  MAPX;		newdir = DX_UP;		}
			if (ch[co].dir==DX_LEFT  || ch[co].dir==DX_LEFTDOWN)	{	md = -MAPX;		newdir = DX_DOWN;	}
			
			if (invalid_leap(cn, m, md))
			{
				chlog(cn, "Leap Obstructed 3/4");
				// try with other side
				if (ch[co].dir==DX_DOWN  || ch[co].dir==DX_RIGHTDOWN)	{	md = -1;		newdir = DX_RIGHT;	}
				if (ch[co].dir==DX_UP    || ch[co].dir==DX_LEFTUP)		{	md =  1;		newdir = DX_LEFT;	}
				if (ch[co].dir==DX_RIGHT || ch[co].dir==DX_RIGHTUP)		{	md = -MAPX;		newdir = DX_DOWN;	}
				if (ch[co].dir==DX_LEFT  || ch[co].dir==DX_LEFTDOWN)	{	md =  MAPX;		newdir = DX_UP;		}
				
				if (invalid_leap(cn, m, md))
				{
					chlog(cn, "Leap Obstructed 4/4");
					obstructed = 1;
				}
			}
		}
	}
	if (!obstructed)
	{
		x = (m + md) % MAPX;
		y = (m + md) / MAPX;
	}
	
	dist = sqrt(sqr(abs(ch[cn].x - x)) + sqr(abs(ch[cn].y - y)));
	
	if (!c && dist > aoepower)
	{
		if (!flag) do_char_log(cn, 0, "Your target is too far away!\n");
		return;
	}
	
	if (co!=ch[cn].attack_cn && obstructed)
	{
		if (!flag) do_char_log(cn, 0, "You cannot reach your target.\n");
		return;
	}
	
	cost_dist = dist*2 + power / 60 + 2;
	cost_pow  = power / 30 + 2;
	
	cost = randomtarg?cost_pow:((cost_dist>cost_pow&&!obstructed)?cost_dist:cost_pow);
	
	if (IS_PLAYER_COMP(cn)) cost = 5;
	else if (!IS_PLAYER(cn)) cost = 20;
	if (!flag && spellcost(cn, cost, SK_LEAP, 0)) return;
	
	char_play_sound(cn, ch[cn].sound + 24, -50, 0);
	
	if (!randomtarg) surround_cast(cn, co, cc, SK_LEAP, power);
	
	if (ch[cn].flags & CF_GCTOME)
	{
		ch[cn].flags ^= CF_GCTOME;
		tmptome=1;
	}
	
	if (!obstructed)
	{
		ADD_FX_POOF(ch[cn].x, ch[cn].y);
		god_transfer_char(cn, x, y);
		ADD_FX_POOF(ch[cn].x, ch[cn].y);
		ch[cn].escape_timer = TICKS*3;
		for (m = 0; m<4; m++) ch[cn].enemy[m] = 0;
		remove_enemy(cn);
		ch[cn].dir = newdir;
		ch[cn].attack_cn = co;
		aoe_driver(cn, cn, co, SK_LEAP, power, GET_PROX(cn), 1, 1, 0);
	}
	
	if (!same_target && !obstructed && !flag)
	{
		chlog(cn, "Used Leap on %s and %s", ch[co].name, ch[cc].name);
		avgdmg += spell_leap(cn, cc,  0, power, critical, randomtarg, dostun, 0); // Damage fight target (cc)
		avgdmg += spell_leap(cn, co, cc, power, critical, randomtarg, dostun, 0); // Damage leap target  (co)
		hit += 2;
	}
	else
	{
		chlog(cn, "Used Leap on %s", ch[co].name);
		avgdmg += spell_leap(cn, co,  0, power, critical, randomtarg, dostun, 0); // Damage target
		hit++;
	}
	
	if (tmptome)
	{
		ch[cn].flags ^= CF_GCTOME;
	}
	
	if (!randomtarg || numrepeats==0)
	{
		//avgdmg = avgdmg/max(1, hit);
		if (avgdmg>0 && !(ch[cn].flags & CF_SYS_OFF))
			do_char_log(cn, 1, "You sliced your targets for about %d HP.\n", avgdmg);
		add_exhaust(cn, cooldown);
	}
	else if (!flag && numrepeats>0)
	{
		if ((tmp = add_exhaust(cn, cooldown)) && randomtarg)
		{
			bu[tmp].data[0]  = SK_LEAP;
			bu[tmp].data[1] += numrepeats;
			bu[tmp].data[2]  = avgdmg;
			bu[tmp].data[3]  = hit;
		}
	}
	else if ((tmp = has_buff(cn, SK_EXHAUST)) && bu[tmp].data[0] == SK_LEAP && bu[tmp].data[1] == 0)
	{
		avgdmg = bu[tmp].data[2];
		hit    = bu[tmp].data[3];
		
		//avgdmg = avgdmg/max(1, hit);
		
		if (avgdmg>0 && !(ch[cn].flags & CF_SYS_OFF))
			do_char_log(cn, 1, "You sliced your targets for about %d HP.\n", avgdmg);
	}
}

int zephyr_power(int cn, int power)
{
	int n;
	
	power = spell_multiplier(power, cn) + ch[cn].weapon / 8 + ch[cn].top_damage / 8;
	
	// Additive bonus
	{
		n  = 0;
		n += T_BRAV_SK(cn,  9)*2;    // (Brav) Alacrity
		n +=     TC_SK(cn, 93);
		
		power = more(power, M_AT(cn, AT_BRV) * n, 20);
	}
	
	return power;
}

int zephyr_check(int cn, int co, int cz, int tarot)
{
	int in, power;
	
	if (co && !do_surround_check(cn, co, 1))       return 0;
	if (co && !do_char_can_see(cn, co, 0))         return 0;
	if (co && IS_NOMAGIC(co))                      return 0;
	if (tarot==0 &&  do_get_iflag(cn, SF_DEATH_R)) return 0;
	if (tarot==1 && !do_get_iflag(cn, SF_DEATH_R)) return 0;
	
	if (in = has_spell(cn, SK_ZEPHYR))
		power = bu[in].power;
	else if (B_SK(cn, SK_ZEPHYR))
		power = zephyr_power(cn, M_SK(cn, SK_ZEPHYR) + ch[cn].spell_pow);
	else
		return 0;
	
	if (IS_LIVINGCHAR(cz))
		aoe_driver(cn, cz, 0, SK_ZEPHYR2, power, (GET_PROX(cn) + power)/2, 0, 0, 0);
	else
		spell_zephyr(cn, co, power, 1);
	
	return 1;
}

// Zephyr grants a stacking debuff to hits, dealing additional damage when it expires
// This damage is considered melee
int spell_zephyr(int cn, int co, int power, int flag)
{
	int in;
	
	if (flag) // Debuff version
	{
		if (ch[cn].attack_cn!=co && IS_FRIENDLY(co)) return 0;
		if (ch[co].flags & CF_IMMORTAL)              return 0;
		
		if (do_get_iflag(cn, SF_EN_MOREWARCZEPH)) power = more(power, 10, 1);
		
		if (IS_PLAYER(co))	power = spell_immunity(cn, co, power);
		else				power = other_immunity(power, get_target_immunity(cn, co)/2);
		
		power = common_mult(cn, co, power);
		
		if (!IS_PLAYER(cn)) power = power/2;
		
		if (!(in = make_new_buff(cn, SK_ZEPHYR2, BUF_SPR_ZEPHYR2, power, TICKS, 0))) 
			return 0;
		
		bu[in].data[2] = bu[in].data[1] = 0;
		bu[in].data[4] = 1; // Effects not removed by NMZ (SK_ZEPHYR2)
		bu[in].data[5] = 1;
		
		bu[in].stack = 1;
		
		return add_spell(co, in); // SK_ZEPHYR2
	}
	else      // Buff version
	{
		power = zephyr_power(cn, power);
		
		if (!(in = make_new_buff(cn, SK_ZEPHYR, BUF_SPR_ZEPHYR, power, SP_DUR_ZEPHYR, 0))) 
			return 0;
		
		return cast_a_spell(cn, co, in, 0, 1); // SK_ZEPHYR
	}
}
void skill_zephyr(int cn)
{
	if (is_exhausted(cn))                            return;
	if (spellcost(cn, SP_COST_ZEPHYR, SK_ZEPHYR, 1)) return;
	if (chance(cn, FIVE_PERC_FAIL))                  return;
	
	spell_zephyr(cn, cn, M_SK(cn, SK_ZEPHYR), 0);
	
	add_exhaust(cn, SK_EXH_ZEPHYR);
}

int spell_lethargy(int cn, int co, int power)
{
	int in, n;
	
	// Additive bonus
	{
		n  = 0;
		n += T_SORC_SK(cn,  9)*2;    // (Sorc) Hex Master
		n +=     TC_SK(cn, 57);
		
		power = more(power, M_AT(cn, AT_WIL) * n, 20);
	}
	
	power = spellpower_check(cn, co, spell_multiplier(power, cn), 0);
	
	if (!(in = make_new_buff(cn, SK_LETHARGY, BUF_SPR_LETHARGY, power, SP_DUR_LETHARGY, 1))) 
		return 0;
	
	// Tarot - Empress.R : Lethargy uses life instead of mana
	if (do_get_iflag(co, SF_EMPRES_R)) bu[in].reserve[0] = min(35, max(15, (300+power)/20));
	else                               bu[in].reserve[2] = min(35, max(15, (300+power)/20));
	
	// Monsters get a weaker variant
	if (!IS_PLAYER(co)) bu[in].data[2] = 1;
	else                bu[in].data[2] = 0;
	
	bu[in].flags = BF_PERMASPELL;
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_LETHARGY
}
void skill_lethargy(int cn)
{
	if (is_exhausted(cn)) 									{ return; }
	if (has_buff(cn, SK_LETHARGY))
	{
		do_char_log(cn, 1, "Lethargy no longer active.\n");
		remove_buff(cn, SK_LETHARGY);
		do_update_char(cn);
		return;
	}
	if (spellcost(cn, SP_COST_LETHARGY, SK_LETHARGY, 1))	{ return; }
	
	spell_lethargy(cn, cn, M_SK(cn, SK_LETHARGY));
	
	add_exhaust(cn, SK_EXH_LETHARGY);
}

// Shifting between forms for Lycanthropes
int spell_shift(int cn, int power)
{
	int in;
	
	if (!has_buff(cn, SK_RAGE)) 
	{
		in = make_new_buff(cn, SK_RAGE, BUF_SPR_RAGE, power, SP_DUR_RAGE, 1);
		
		bu[in].spell_mod = 2 + power/25;
		bu[in].data[4]   = 1;  // Effects not removed by NMZ (SK_RAGE)
		
		add_spell(cn, in); // SK_RAGE
	}
	else
	{
		remove_buff(cn, SK_RAGE);
	}
	
	if (!(in = make_new_buff(cn, SK_SHIFT, BUF_SPR_SHIFT, power, (SK_EXH_SHIFT - power/4), 1)))
		return 0;
	
	bu[in].data[4] = 1;  // Effects not removed by NMZ (SK_SHIFT)
	
	if (!has_buff(cn, SK_SHIFT)) 
		remove_all_spells(cn, 1); // Dispel self
	
	return add_spell(cn, in); // SK_SHIFT
}
void skill_shift(int cn, int force)
{
	int n, tmp;
	short sp1=0, sp2=0;
	
	if (!force)
	{
		if (is_exhausted(cn)) { return; }
		if (!IS_LYCANTH(cn))  { return; }
		if (!IS_PLAYER(cn))   { return; }
		if (!spell_shift(cn, M_SK(cn, SK_SHIFT)))
		{
			do_char_log(cn, 0, "Hmm. That didn't work. Try again?\n");
			return;
		}
	}
	
	sp1 = (short)(ch[cn].class % (1<<16));
	sp2 = (short)(ch[cn].class / (1<<16));
	
	if (IS_SHIFTED(cn))		// Change from Greenling to Ratling
	{
		ch[cn].kindred &= ~KIN_SHIFTED;
		sp2 = ch[cn].sprite;
		if (sp1>0)	ch[cn].sprite = sp1;
		else		ch[cn].sprite = 14288;
	}
	else					// Change from Ratling to Greenling
	{
		ch[cn].kindred |=  KIN_SHIFTED;
		sp1 = ch[cn].sprite;
		if (sp2>0)	ch[cn].sprite = sp2;
		else		ch[cn].sprite = 31696;
	}
	
	ch[cn].class = (sp2 * (1<<16)) + sp1;
	
	for (n = 0; n < 6; n++)
	{
		// Willpower <-> Agility
		tmp = ch[cn].attrib[AT_WIL][n];
		ch[cn].attrib[AT_WIL][n] = ch[cn].attrib[AT_AGL][n];
		ch[cn].attrib[AT_AGL][n] = tmp;
		
		// Intuition <-> Strength
		tmp = ch[cn].attrib[AT_INT][n];
		ch[cn].attrib[AT_INT][n] = ch[cn].attrib[AT_STR][n];
		ch[cn].attrib[AT_STR][n] = tmp;
		
		// Hitpoints <-> Mana
		tmp = ch[cn].hp[n];
		ch[cn].hp[n] = ch[cn].mana[n];
		ch[cn].mana[n] = tmp;
		
		// Regen <-> Meditate
		tmp = ch[cn].skill[SK_REGEN][n];
		ch[cn].skill[SK_REGEN][n] = ch[cn].skill[SK_MEDIT][n];
		ch[cn].skill[SK_MEDIT][n] = tmp;
		
		// Axe <-> Dagger
		tmp = ch[cn].skill[SK_AXE][n];
		ch[cn].skill[SK_AXE][n] = ch[cn].skill[SK_DAGGER][n];
		ch[cn].skill[SK_DAGGER][n] = tmp;
		
		// Tactics <-> Taunt
		tmp = ch[cn].skill[SK_TACTICS][n];
		ch[cn].skill[SK_TACTICS][n] = ch[cn].skill[SK_TAUNT][n];
		ch[cn].skill[SK_TAUNT][n] = tmp;
		
		// Cleave <-> Blast
		tmp = ch[cn].skill[SK_CLEAVE][n];
		ch[cn].skill[SK_CLEAVE][n] = ch[cn].skill[SK_BLAST][n];
		ch[cn].skill[SK_BLAST][n] = tmp;
		
		// Blind <-> Poison
		tmp = ch[cn].skill[SK_BLIND][n];
		ch[cn].skill[SK_BLIND][n] = ch[cn].skill[SK_POISON][n];
		ch[cn].skill[SK_POISON][n] = tmp;
		
		// Weaken <-> Slow
		tmp = ch[cn].skill[SK_WEAKEN][n];
		ch[cn].skill[SK_WEAKEN][n] = ch[cn].skill[SK_SLOW][n];
		ch[cn].skill[SK_SLOW][n] = tmp;
		
		// Curse <-> Surround Hit
		tmp = ch[cn].skill[SK_CURSE][n];
		ch[cn].skill[SK_CURSE][n] = ch[cn].skill[SK_SURROUND][n];
		ch[cn].skill[SK_SURROUND][n] = tmp;
	}
	
	tmp = ch[cn].a_hp;
	ch[cn].a_hp = ch[cn].a_mana;
	ch[cn].a_mana = tmp;
	
	do_update_char(cn);
	
	if (!force)
	{
		do_char_log(cn, 1, "Your body transforms...\n");
		
		if (has_buff(cn, SK_RAGE))
			do_char_log(cn, 1, "You enter a rage!\n");
		else
			do_char_log(cn, 1, "Your rage subsides.\n");
		
		add_exhaust(cn, TICKS/2);
	}
}

int spell_pact(int cn, int co, int power)
{
	int in, n;
	
	if (!(in = make_new_buff(cn, SK_PACT, BUF_SPR_PACT, power, SP_DUR_PACT, 1))) 
		return 0;
	
	// Additive Bonus
	{
		n  = 0;
		n += T_LYCA_SK(co,  9)*2;    // (Lyca) Wrath
		n +=     TC_SK(co,105);
	}
	
	if (do_get_iflag(cn, SF_HERMIT_R) || (!IS_PLAYER(cn) && !do_get_iflag(cn, SF_HERMIT_R)))
	{
		power = bu[in].reserve[2] = min(80, 15+power/5); // Mana
		power = more(power, ch[co].mana[5] * n, 100);
		bu[in].dmg_reduction = power*3/4;
		bu[in].dmg_bonus     = power*2/6;
	}
	else
	{
		power = bu[in].reserve[0] = min(80, 15+power/5); // Hitpoints
		power = more(power, ch[co].hp[5] * n, 100);
		bu[in].dmg_reduction = power*3/2;
		bu[in].dmg_bonus     = power*2/3;
	}
	
	bu[in].flags = BF_PERMASPELL;
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_PACT
}
void skill_pact(int cn)
{
	int in, power;
	
	power = M_SK(cn, SK_PACT);
	power = skill_multiplier(power, cn);
	
	if (is_exhausted(cn)) 							{ return; }
	if (has_buff(cn, SK_PACT))
	{
		do_char_log(cn, 1, "Pact no longer active.\n");
		remove_buff(cn, SK_PACT);
		do_update_char(cn);
		return;
	}
	if (spellcost(cn, SP_COST_PACT, SK_PACT, 0))	{ return; }
	
	spell_pact(cn, cn, power);
	
	add_exhaust(cn, SK_EXH_PACT);
}

int spell_pomesol(int cn, int co, int power, int flag)
{
	int in, temp, dur;
	
	if (flag)
	{
		temp = SK_POME;
		dur = SP_DUR_POME;
	}
	else
	{
		temp = SK_SOL;
		dur = SP_DUR_SOL;
	}
	
	if (!(in = make_new_buff(cn, temp, BUF_SPR_POME, power, dur, 1))) 
		return 0;
	
	bu[in].r_hp = power*1000/dur;
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_POME & SK_SOL
}

int spell_bloodletting(int cn, int co, int power)
{
	int hit = 0;
	if ((hit = aoe_driver(cn, cn, 0, SK_BLOODLET, power, GET_PROX(cn), 0, 0, 0)) > 0)
	{
		do_char_log(cn, 1, "%d of your foes began bleeding!\n", hit);
		return 1;
	}
	else
	{
		do_char_log(cn, 0, "Your foes resisted your attempt to make them bleed.\n");
		return 0;
	}
}

int spell_starlight(int cn, int co, int power)
{
	int in;
	
	if (!(in = make_new_buff(cn, SK_STARLIGHT, BUF_SPR_STARL, power, SP_DUR_STARL, 1))) 
		return 0;
	
	bu[in].spell_pow = power/50+1;
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_STARLIGHT
}

int spell_phalanx(int cn, int co, int power)
{
	int in;
	
	if (!(in = make_new_buff(cn, SK_PHALANX, BUF_SPR_PHALANX, power, SP_DUR_PHALANX, 1))) 
		return 0;
	
	bu[in].dmg_reduction = min(100, power*4/5);	// 2% less damage taken per 5 power
	bu[in].data[4] = 1; 							// Effects not removed by NMZ (SK_PHALANX)
	
	return cast_a_spell(cn, co, in, 0, 1); // SK_PHALANX
}


/* Look up skills by name. Return the index of the skill in skilltab or -1 if not found.
   The matching algorithm tries to be very tolerant: It succeeds when either of the words
   ends or hits a blank with no discrepancy found so far.
   For compatibility reasons, it also decodes numeric skill values. */
int skill_lookup(char *name)
{
	int n, j;
	char *p, *q;

	if (*name == '\0')
	{
		return -1;                            // empty string does not match
	}
	if (name[0]=='0' && name[1]=='\0')
	{
		return 0;                             // special case: "0".
	}
	n = atoi(name);                                 // try numeric
	if (!IS_SANESKILL(n))
	{
		return -1;                            // bad numeric
	}
	if (n > 0)
	{
		return( n);                             // good numeric
	}
	// try alpha
	for (j = 0; j<MAXSKILL; j++)
	{
		for (p = name, q = skilltab[j].name; 1; p++, q++)
		{
			if (*p=='\0' || *q=='\0' || *q==' ')
			{
				return( j);
			}
			if (tolower(*p) != tolower(*q))
			{
				break;
			}
		}
	}
	// fallen out of loop: not found
	return -1;
}

void age_legacy_items(int cn, int nr)
{
	int n, in, must_update=0;
	
	if (nr > 49) nr = 49;
	if (nr <  0) nr =  0;
	
	for (n = 0; n<WN_CHARM2; n++)
	{
		if (!(in = ch[cn].worn[n])) continue;
		if (!(it[in].flags & IF_LEGACY)) continue;
		
		if (it[in].max_damage!=222222) it[in].max_damage = 222222;
		
		it[in].current_damage += M_SK(cn, nr);
		
		if (item_age(in))
		{
			must_update=1;
			if (it[in].damage_state==5)
			{
				age_message(cn, in, "you were using");
				ch[cn].worn[n] = 0;
				it[in].used = USE_EMPTY;
			}
			else
			{
				age_message(cn, in, "you are using");
			}
		}
	}
	if (must_update) do_update_char(cn);
}

void skill_driver(int cn, int nr)
{
	int tmp = 0, nmz = 0;
	
	if (nr==SK_WARCRY && IS_PLAYER_GC(cn) && IS_SANEPLAYER(CN_OWNER(cn)) && do_get_iflag(CN_OWNER(cn), SF_GHOSTCRY))
	{
		skill_warcry(cn, 1);
		return;
	}
	
	if (nr!=50 && nr!=51 && nr!=52 && nr!=53 && nr!=54 && !B_SK(cn, nr))
	{
		do_char_log(cn, 0, "You cannot use this skill/spell.\n");
		return;
	}
	
	if (nr==SK_IDENT && !(ch[cn].kindred & KIN_IDENTIFY)) return;
	if ((nr==SK_FEROC||nr==SK_SHIFT) && !IS_LYCANTH(cn)) return;
	
	nmz = (ch[cn].flags & CF_NOMAGIC);
	
	age_legacy_items(cn, nr);
	
	switch(nr)
	{
		case SK_BLIND:  skill_blind(cn);     break;
		case SK_CLEAVE: skill_cleave(cn);    break;
		case SK_LEAP:   skill_leap(cn, 0);   break;
		case SK_PACT:   skill_pact(cn);      break;
		case SK_REPAIR: skill_repair(cn);    break;
		case SK_SHIFT:  skill_shift(cn, 0);  break;
		case SK_TAUNT:  skill_taunt(cn);     break;
		case SK_WARCRY: skill_warcry(cn, 0); break;
		case SK_RECALL: skill_recall(cn);    break;
		
		case SK_BLAST:    if (nmz) nomagic(cn,0); else skill_blast(cn);      break;
		case SK_BLESS:    if (nmz) nomagic(cn,0); else skill_bless(cn);      break;
		case SK_DISPEL:   if (nmz) nomagic(cn,0); else skill_dispel(cn, 0);  break;
		case SK_ENHANCE:  if (nmz) nomagic(cn,0); else skill_enhance(cn, 0); break;
		case SK_GHOST:    if (nmz) nomagic(cn,0); else skill_ghost(cn);      break;
		case SK_HEAL:     if (nmz) nomagic(cn,0); else skill_heal(cn);       break;
		case SK_IDENT:    if (nmz) nomagic(cn,0); else skill_identify(cn);   break;
		case SK_LETHARGY: if (nmz) nomagic(cn,0); else skill_lethargy(cn);   break;
		case SK_POISON:   if (nmz) nomagic(cn,0); else skill_poison(cn);     break;
		case SK_PROTECT:  if (nmz) nomagic(cn,0); else skill_protect(cn, 0); break;
		case SK_PULSE:    if (nmz) nomagic(cn,0); else skill_pulse(cn);      break;
		case SK_SHADOW:   if (nmz) nomagic(cn,0); else skill_shadow(cn);     break;
		
		case SK_LIGHT:
			if (nmz)
				nomagic(cn,0); 
			else if (has_buff(cn, SK_DWLIGHT))
				do_char_log(cn, 0, "You cannot cast this here.\n");
			else
				skill_light(cn);
			break;
		
		case SK_MSHIELD:
			if (do_get_iflag(cn, SF_PREIST_R))
				do_char_log(cn, 0, "You use this skill automatically.\n");
			else if (nmz)
				nomagic(cn,0);
			else
				skill_mshield(cn);
			break;
		
		case SK_SLOW:
			if (T_SORC_SK(cn,  6))  // (Sorc) Rewind
				do_char_log(cn, 0, "You use this skill automatically.\n");
			else if (nmz)
				nomagic(cn,0);
			else
				skill_slow(cn, 0);
			break;
		
		case SK_HASTE:
			if (T_SORC_SK(cn, 10))  // (Sorc) Fast Forward
				do_char_log(cn, 0, "You use this skill automatically.\n");
			else if (nmz)
				nomagic(cn,0);
			else
				skill_haste(cn);
			break;
		
		case SK_CURSE:
			if (T_BRAV_SK(cn,  6))  // (Brav) Presence
				do_char_log(cn, 0, "You use this skill automatically.\n");
			else if (nmz)
				nomagic(cn,0);
			else
				skill_curse(cn);
			break;
		
		case SK_WEAKEN:
			if (T_LYCA_SK(cn,  4))  // (Lyca) Sickness
				do_char_log(cn, 0, "You use this skill automatically.\n");
			else
				skill_weaken(cn);
			break;
		
		case SK_REGEN:
		case SK_REST:
		case SK_MEDIT:
		case SK_ARIA:
		case SK_FEROC:
		case SK_GEARMAST:
		case SK_GCMASTERY:
		case SK_PERCEPT:
		case SK_PROX:
		case SK_SAFEGRD:
		case SK_STEALTH:
			do_char_log(cn, 0, "You use this skill automatically.\n");
			break;
			
		case SK_ECONOM:
			do_char_log(cn, 0, "You use this skill automatically while shopping or casting spells.\n");
			break;
		
		case SK_HAND:
		case SK_AXE:
		case SK_DAGGER:
		case SK_DUAL:
		case SK_FINESSE:
		case SK_STAFF:
		case SK_SWORD:
		case SK_TWOHAND:
		case SK_PRECISION:
		case SK_SURROUND:
		case SK_TACTICS:
		case SK_ZEPHYR:
			do_char_log(cn, 0, "You use this skill automatically when you fight.\n");
			break;
		
		case SK_SHIELD:
			if (do_get_iflag(cn, SF_SHIELDBASH))
				skill_bash(cn);
			else 
				do_char_log(cn, 0, "You use this skill automatically when you fight.\n");
			break;
		
		case SK_IMMUN:
		case SK_RESIST:
			do_char_log(cn, 0, "You use this skill automatically when someone casts negative spells on you.\n");
			break;
			
		case SK_METABOLISM:
			do_char_log(cn, 0, "You use this skill automatically while underwater or taking damage over time.\n");
			break;
		
		default:
			do_char_log(cn, 0, "You cannot use this skill/spell.\n");
			break;
	}
}
