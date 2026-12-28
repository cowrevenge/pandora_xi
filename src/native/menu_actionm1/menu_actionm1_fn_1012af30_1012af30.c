/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012af30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_actionm1_fn_1012af30_1012af30.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkLoot_HaveData_1013eff0.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "NetCellFont_IsId50To99Or88Or89_100fd3a0.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "YkCommon_IsNotD3_101cc320.h"
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#include "fishing_target_water_ahead_10177730.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "menu_actionm1_fn_1012aed0_1012aed0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "player_actor_get_ground_flags_101cc4c0.h"
#include "zone_map_get_ground_kind_under_target_10177750.h"

uint32_t menu_actionm1_fn_1012af30(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1012af42u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012af42;
    case 0x1012af45u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012af45;
    case 0x1012af60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012af60;
    case 0x1012af6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012af6f;
    case 0x1012af73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012af73;
    case 0x1012af83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012af83;
    case 0x1012af8bu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012af8b;
    case 0x1012af94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012af94;
    case 0x1012afadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afad;
    case 0x1012afb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afb2;
    case 0x1012afb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afb6;
    case 0x1012afc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afc1;
    case 0x1012afccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afcc;
    case 0x1012afd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afd3;
    case 0x1012afd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afd7;
    case 0x1012afe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afe6;
    case 0x1012afedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012afed;
    case 0x1012aff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012aff0;
    case 0x1012aff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012aff7;
    case 0x1012b007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b007;
    case 0x1012b00eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b00e;
    case 0x1012b012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b012;
    case 0x1012b023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b023;
    case 0x1012b02au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b02a;
    case 0x1012b033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b033;
    case 0x1012b03du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b03d;
    case 0x1012b046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b046;
    case 0x1012b04du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b04d;
    case 0x1012b051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b051;
    case 0x1012b064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b064;
    case 0x1012b078u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b078;
    case 0x1012b086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b086;
    case 0x1012b08du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b08d;
    case 0x1012b095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b095;
    case 0x1012b0a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b0a2;
    case 0x1012b0afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b0af;
    case 0x1012b0b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b0b6;
    case 0x1012b0c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b0c6;
    case 0x1012b0cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b0cd;
    case 0x1012b0e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b0e0;
    case 0x1012b0e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b0e5;
    case 0x1012b0f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b0f0;
    case 0x1012b102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b102;
    case 0x1012b109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b109;
    case 0x1012b121u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b121;
    case 0x1012b125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b125;
    case 0x1012b130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b130;
    case 0x1012b137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b137;
    case 0x1012b13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b13b;
    case 0x1012b149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b149;
    case 0x1012b150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b150;
    case 0x1012b15du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b15d;
    case 0x1012b167u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b167;
    case 0x1012b177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b177;
    case 0x1012b17eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b17e;
    case 0x1012b187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b187;
    case 0x1012b190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b190;
    case 0x1012b1a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1a3;
    case 0x1012b1adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1ad;
    case 0x1012b1b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1b4;
    case 0x1012b1c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1c4;
    case 0x1012b1c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1c9;
    case 0x1012b1d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1d6;
    case 0x1012b1e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1e1;
    case 0x1012b1eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1ea;
    case 0x1012b1f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b1f8;
    case 0x1012b202u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b202;
    case 0x1012b216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b216;
    case 0x1012b21bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b21b;
    case 0x1012b225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b225;
    case 0x1012b235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b235;
    case 0x1012b248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b248;
    case 0x1012b250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b250;
    case 0x1012b262u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012b262;
    default: break;
    }
E_1012af30:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (196)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (196));
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (196));
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1012af42:
        ecx = ecx + 0x28u;
    }
E_1012af45:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) - 3u > 0x18u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) - 3u;
        goto L_1012aff0;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) - 3u;
    edx = t2;
    esi = t1;
E_1012af60:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1012b26cu + xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)) * 4u));
    switch (t3 - XI_RD)
    {
    case 0x1012af6fu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012af6f;
    case 0x1012afb2u: goto L_1012afb2;
    case 0x1012afd3u: goto L_1012afd3;
    case 0x1012aff0u: goto L_1012aff0;
    case 0x1012aff7u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012aff7;
    case 0x1012b02au: goto L_1012b02a;
    case 0x1012b03du: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012b03d;
    case 0x1012b08du: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012b08d;
    case 0x1012b0b6u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012b0b6;
    case 0x1012b0e5u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012b0e5;
    case 0x1012b167u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012b167;
    case 0x1012b1b4u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012b1b4;
    case 0x1012b202u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1012b2a8u + eax)); goto L_1012b202;
    case 0x1012b21bu: goto L_1012b21b;
    case 0x1012b248u: goto L_1012b248;
    default: XI_TRAP(0x1012af68u, "switch");
    }
    return 0;
L_1012af6f: ;
E_1012af6f:
    if (esi == 0u) goto L_1012aff0;
E_1012af73:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (120)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
        goto L_1012afc1;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
E_1012af83:
    if (arg1 != 0u)
    {
        eax = arg1;
        goto L_1012afcc;
    }
E_1012af8b:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t47 = fishing_target_water_ahead(eax, ecx, eax, (pnx_esp - 0x4u));
    t48 = (*out_edx);
    if ((uint8_t)t47 == 0u)
    {
        eax = t47;
        edx = t48;
    }
    else
    {
        eax = t47;
E_1012af94:
        t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
        *out_edx = t49;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t50 = (YkCommon_IsNotD3(t49, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t51 = (*out_edx);
        if ((uint8_t)t50 == 0u)
        {
            eax = t50;
            edx = t51;
        }
        else
        {
            eax = t50;
            edx = t51;
E_1012afad:
            xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0xdu));
        }
    }
L_1012afc1: ;
E_1012afc1:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t52 = (XiActor_CXiActor_IsFlag1d0Clear(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if ((uint8_t)t52 == 0u)
    {
        eax = t52;
        goto L_1012aff0;
    }
    eax = t52;
L_1012afcc: ;
E_1012afcc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012afb2: ;
E_1012afb2:
    if (esi == 0u) goto L_1012afcc;
E_1012afb6:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (464)) >> 8u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (464));
        goto L_1012afcc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (464));
    goto L_1012afc1;
L_1012afd3: ;
E_1012afd3:
    if (esi == 0u) goto L_1012aff0;
E_1012afd7:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (120)) & 0xff000000u) != 0x1000000u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (120)) & 0xff000000u;
        goto L_1012afed;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (120)) & 0xff000000u;
E_1012afe6:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012afed: ;
E_1012afed:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(5u));
L_1012aff0: ;
E_1012aff0:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_1012aff7: ;
E_1012aff7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t46 = gcConfGmLevelGet(0u, 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t46 == 0u)
    {
        eax = t46;
        goto L_1012b00e;
    }
    eax = t46;
E_1012b007:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b00e: ;
E_1012b00e:
    if (esi == 0u) goto L_1012aff0;
E_1012b012:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (120)) & 0xff000000u) != 0x1000000u) goto L_1012aff0;
E_1012b023:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b02a: ;
E_1012b02a:
    if ((XI_GLOBAL(uint8_t, 0x10578174u)) != 1u) goto L_1012aff0;
E_1012b033:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(2u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_1012b03d: ;
E_1012b03d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t44 = YkWndSearchMain_fn_10201f00(XI_CAST(struct YkWndSearchMain *, ecx), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t44 == 0u)
    {
        eax = t44;
        goto L_1012b04d;
    }
    eax = t44;
E_1012b046:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b04d: ;
E_1012b04d:
    if (esi == 0u) goto L_1012b086;
E_1012b051:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672)) == xi_ld32(XI_PTR(unsigned char *, esi) + (120)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
        goto L_1012b086;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
E_1012b064:
    t45 = xi_ld32(XI_PTR(unsigned char *, esi) + (292));
    if (t45 >> 0x14u & 1u) goto L_1012aff0;
    esi = t45;
E_1012b078:
    if (esi >> 0x15u & 1u) goto L_1012aff0;
L_1012b086: ;
E_1012b086:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b08d: ;
E_1012b08d:
    if (esi == 0u) goto L_1012b262;
E_1012b095:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t43 = (menu_raid2_fn_101cc550(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (esi != t43)
    {
        eax = t43;
        goto L_1012b262;
    }
    eax = t43;
E_1012b0a2:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (368)) != 1u) goto L_1012aff0;
E_1012b0af:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b0b6: ;
E_1012b0b6:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t40 = gcConfGmLevelGet(1u, 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
    if ((uint8_t)t40 == 0u)
    {
        eax = t40;
        edx = t41;
        goto L_1012b0cd;
    }
    eax = t40;
E_1012b0c6:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b0cd: ;
E_1012b0cd:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t42 = (CTkLoot_HaveData((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if ((uint8_t)t42 != 0u)
    {
        eax = t42;
        goto L_1012aff0;
    }
    eax = t42;
E_1012b0e0:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1012b0e5: ;
E_1012b0e5:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t23 = menu_fulllog_fn_101cc4f0();
    t24 = (*out_edx);
    if (t23 == 0u)
    {
        edx = t24;
        esi = t23;
        goto L_1012b109;
    }
    edx = t24;
    esi = t23;
E_1012b0f0:
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
    *out_eax = t25;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, esi), t25);
    t27 = (*out_edx);
    if ((uint8_t)t26 == 0u)
    {
        edx = t27;
        goto L_1012b109;
    }
    eax = t26;
E_1012b102:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b109: ;
E_1012b109:
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = t28;
    *out_edx = edx;
    t29 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t30 = (NetCellFont_IsId50To99Or88Or89(t28, eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_1012b137;
    }
    eax = t30;
    edx = t32;
E_1012b121:
    if (esi == 0u) goto L_1012b130;
E_1012b125:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t33 = (XiAtelBuff_XiAtelBuff_can_dig(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 != 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_1012b137;
    }
    eax = t33;
L_1012b130: ;
E_1012b130:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b137: ;
E_1012b137:
    if (esi == 0u) goto L_1012b150;
E_1012b13b:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (291)) & 7u) != 4u)
    {
        edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (291)) & 7u);
        goto L_1012b150;
    }
E_1012b149:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b150: ;
E_1012b150:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t36 = player_actor_get_ground_flags(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if ((uint8_t)t36 == 1u)
    {
        eax = t36;
        goto L_1012aff0;
    }
    eax = t36;
    ecx = t37;
    edx = t38;
E_1012b15d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t39 = zone_map_get_ground_kind_under_target(eax, eax, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t39;
L_1012b167: ;
E_1012b167:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t15 = gcConfGmLevelGet(0u, 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1012b17e;
    }
    eax = t15;
E_1012b177:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012b17e: ;
E_1012b17e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = fishing_target_water_ahead(eax, ecx, eax, (pnx_esp - 0x4u));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 == 0u) goto L_1012b1ad;
    ecx = t19;
    edx = t20;
E_1012b187:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1012b1ad;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1012b190:
    t21 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = (YkCommon_IsNotD3(t21, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if ((uint8_t)t22 == 0u) goto L_1012b1ad;
E_1012b1a3:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1012b1ad: ;
E_1012b1ad:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1012b1b4: ;
E_1012b1b4:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t10 = gcConfGmLevelGet(1u, 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_1012b1c9;
    }
    eax = t10;
E_1012b1c4:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1012b1c9: ;
E_1012b1c9:
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t13 = menu_fulllog_fn_101cc4f0();
    t14 = (*out_ecx);
    if (t13 == 0u)
    {
        eax = t13;
        goto L_1012aff0;
    }
    eax = t13;
    ecx = t14;
E_1012b1d6:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (511)) < 5u) goto L_1012b1ea;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (511));
E_1012b1e1:
    if ((uint8_t)ecx <= 6u) goto L_1012aff0;
L_1012b1ea: ;
E_1012b1ea:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (636)) == 0u) goto L_1012aff0;
E_1012b1f8:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0x17u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_1012b202: ;
E_1012b202:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t9 = gcConfGmLevelGet(1u, 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        goto L_1012aff0;
    }
    eax = t9;
E_1012b216:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1012b21b: ;
E_1012b21b:
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_1012b235;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1012b225:
    *out_eax = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = menu_actionm1_fn_1012aed0(0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
L_1012b235: ;
E_1012b235:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = menu_actionm1_fn_1012aed0(t5, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t8;
L_1012b248: ;
E_1012b248:
    if (esi == 0u) goto L_1012aff0;
E_1012b250:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (320)) >> 3u & 1u) goto L_1012aff0;
L_1012b262: ;
E_1012b262:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
