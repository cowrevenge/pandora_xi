/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_enter_zone_as_client_10014390.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiDancerActor_Construct_100ab700.h"
#include "CopyPair_CopyFrom_100abc20.h"
#include "DiggingTest_101813f0.h"
#include "KO_Init_10179390.h"
#include "KO_fn_10178a20_10178a20.h"
#include "MapRectHitCk2_thunk_10181540.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "VCalibrate2_VCalibrate2_get_member_for_MainFlow_enter_zone_as_client_10179420.h"
#include "VCalibrate2_VCalibrate2_store_members_for_MainFlow_enter_zone_as_client_10179410.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiZone_SetTreeState1BC_1018b5e0.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"
#include "glow_tasks_walk_100749b0.h"

uint32_t MainFlow_enter_zone_as_client(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x84u;
double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d97;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t t1;
    uint32_t t10;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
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
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t8;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    ;
;
    switch (pnx_entry)
    {
    case 0x100143abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100143ab;
    case 0x100143b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100143b5;
    case 0x100143cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100143cf;
    case 0x100143deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100143de;
    case 0x100143e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100143e3;
    case 0x100143edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100143ed;
    case 0x10014407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10014407;
    case 0x10014434u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10014434;
    case 0x10014439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10014439;
    case 0x10014443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10014443;
    case 0x1001445du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_1001445d;
    case 0x1001448au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_1001448a;
    case 0x1001449bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_1001449b;
    case 0x100144a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100144a9;
    case 0x1001451bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1001451b;
    case 0x10014540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_10014540;
    case 0x1001454du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1001454d;
    case 0x1001455eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1001455e;
    case 0x10014568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10014568;
    case 0x1001456fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1001456f;
    case 0x10014583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10014583;
    case 0x100145acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_100145ac;
    case 0x100145c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100145c2;
    case 0x100145d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_100145d3;
    case 0x100145e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_100145e1;
    case 0x100145ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_100145eb;
    case 0x100146c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_100146c3;
    case 0x100146e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_100146e5;
    case 0x10014725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10014725;
    case 0x1001472fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001472f;
    case 0x1001473eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001473e;
    case 0x10014748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10014748;
    case 0x1001475au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001475a;
    case 0x10014766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10014766;
    case 0x10014776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10014776;
    case 0x10014782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10014782;
    case 0x10014794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10014794;
    case 0x100147a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100147a0;
    case 0x100147b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100147b0;
    case 0x100147bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100147bc;
    case 0x1001482cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001482c;
    case 0x1001484eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001484e;
    case 0x1001485au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001485a;
    case 0x1001486au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001486a;
    case 0x10014876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10014876;
    case 0x1001488bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001488b;
    case 0x1001489du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001489d;
    case 0x100148b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100148b0;
    case 0x100148c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100148c2;
    case 0x100148d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100148d7;
    case 0x100148e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100148e9;
    case 0x10014900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10014900;
    case 0x10014912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10014912;
    case 0x10014936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10014936;
    case 0x10014962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10014962;
    case 0x1001496du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1001496d;
    case 0x10014995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10014995;
    case 0x1001499eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1001499e;
    default: break;
    }
E_10014390:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
    t1 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    if (t1 != 0xau)
    {
        eax = t1;
        edx = t2;
        goto L_100143de;
    }
    eax = t1;
    edx = t2;
E_100143ab:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_100143b5:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
        t3 = (YkMyroom_YkMyroom_dtor(XI_CAST(struct YkMyroom *, esi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
        t6 = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(0u);
;
        eax = t6;
    }
E_100143cf:
    xi_st32(self + (68), (uint32_t)(0xcu));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_100143de: ;
E_100143de:
    if (eax != 0xbu) goto L_10014434;
E_100143e3:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_100143ed:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
        t7 = (YkMyroom_YkMyroom_dtor(XI_CAST(struct YkMyroom *, esi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(0u);
;
    }
E_10014407:
    xi_st8(pnx_sp0 + (-98), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-99), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-100), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-97), (uint8_t)(0u));
    t10 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(self + (68), (uint32_t)(0xdu));
    xi_st32(self + (820), (uint32_t)(t10));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t10 & 0xffffff00u) | 1u;
L_10014434: ;
E_10014434:
    if (eax != 0xeu) goto L_1001448a;
E_10014439:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_10014443:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x6cu);
        t11 = (YkMyroom_YkMyroom_dtor(XI_CAST(struct YkMyroom *, esi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
        t14 = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(0u);
;
        eax = t14;
    }
E_1001445d:
    xi_st8(pnx_sp0 + (-98), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-99), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-100), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-97), (uint8_t)(0u));
    t15 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(self + (68), (uint32_t)(0xbu));
    xi_st32(self + (820), (uint32_t)(t15));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_1001448a: ;
E_1001448a:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebx));
    if (xi_ld32(self + (80)) == 0u)
    {
        eax = xi_ld32(self + (80));
        loc_68 = in_ebp;
        loc_6c = in_esi;
    loc_64 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_70 = in_ebx;
    }
    else
    {
        eax = xi_ld32(self + (80));
E_1001449b:
        if ((XI_GLOBAL(uint32_t, 0x10631f24u)) == 0u)
        {
            loc_68 = in_ebp;
            loc_6c = in_esi;
    loc_64 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_70 = in_ebx;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10631f24u));
E_100144a9:
            xi_st32(pnx_sp0 + (-116), (uint32_t)(eax + 0x44u));
            xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
            pnx_esp = pnx_sp0_src - 0x70u;
            VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-96))), eax + 0x44u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(0x42c80000u));
            t16 = xi_ld32(pnx_sp0 + (-88));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(t16));
            t17 = xi_ld32(pnx_sp0 + (-92));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t17));
            t18 = xi_ld32(pnx_sp0 + (-96));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t18));
            *out_eax = t18;
            *out_edx = t17;
            t19 = (DiggingTest(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), t18, t16, 0x42c80000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), (pnx_esp - 0x18u), t17, 0x42c80000u, pnx_st, pnx_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t20 = (*out_edx);
            *out_edx = t20;
            t21 = (KO_Init(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t22 = (*out_edx);
            *out_edx = t22;
            t23 = (VCalibrate2_VCalibrate2_get_member_for_MainFlow_enter_zone_as_client(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t24 = (*out_edx);
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t23));
            *out_ebx = 1u;
            *out_ebp = (uint32_t)(uintptr_t)(self);
            t25 = XiZone_SetTreeState1BC(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), t23, edi, t24, (pnx_esp - 0x8u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
            t26 = (*out_edx);
            *out_edx = t26;
            t27 = (VCalibrate2_VCalibrate2_store_members_for_MainFlow_enter_zone_as_client(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10631f24u)))), 0u);
            t28 = (*out_edx);
            *out_edx = t28;
            t29 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t30 = (*out_edx);
            if (t29 == 0u)
            {
                eax = t29;
                edx = t30;
                loc_68 = in_ebp;
                loc_6c = in_esi;
    loc_64 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                loc_70 = in_ebx;
            }
            else
            {
                eax = t29;
                esi = t29;
E_1001451b:
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                pnx_esp = pnx_sp0_src - 0x70u;
                t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t33 = (*out_edx);
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t32));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = t33;
                t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                pnx_esp = pnx_sp0_src - 0x74u;
                t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t36 = (*out_edx);
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t35));
                *out_edx = t36;
                pnx_esp = pnx_sp0_src - 0x70u;
                t37 = (MapRectHitCk2_thunk(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t38 = (*out_edx);
                if ((int32_t)t37 < 0)
                {
                    eax = t37;
                    edx = t38;
                    loc_68 = xi_ld32(pnx_sp0 + (-104));
                    loc_6c = xi_ld32(pnx_sp0 + (-108));
                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                    loc_70 = xi_ld32(pnx_sp0 + (-112));
                }
                else
                {
                    eax = t37;
                    edx = t38;
E_10014540:
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x70u;
                    t39 = (KO_fn_10178a20(0u, XI_CAST(struct KO *, (XI_GLOBAL(uint32_t, 0x10631f24u))), 1u, eax, edi, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t40 = (*out_edx);
                    eax = t39;
                    edx = t40;
                    loc_68 = xi_ld32(pnx_sp0 + (-104));
                    loc_6c = xi_ld32(pnx_sp0 + (-108));
                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                    loc_70 = xi_ld32(pnx_sp0 + (-112));
                }
            }
        }
    }
E_1001454d:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9));
        edi = in_edi;
        goto L_10014995;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
E_1001455e:
    if ((XI_GLOBAL(uint32_t, 0x1045697cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045697cu));
        goto L_100145c2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1045697cu));
E_10014568:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edi = in_edi;
        goto L_10014995;
    }
    eax = eax - 1u;
E_1001456f:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x70u;
    t41 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    if (t41 == 0u)
    {
        eax = t41;
        edi = in_edi;
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        goto L_10014995;
    }
    eax = t41;
    esi = t41;
E_10014583:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t42 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0x70u;
    t43 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t43));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = t44;
    t45 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0x74u;
    t46 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t46));
    *out_edx = t47;
    pnx_esp = pnx_sp0_src - 0x70u;
    t48 = (MapRectHitCk2_thunk(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t49 = (*out_edx);
    if ((int32_t)t48 < 0)
    {
        eax = t48;
        edi = in_edi;
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        goto L_10014995;
    }
    eax = t48;
    edx = t49;
E_100145ac:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x70u;
    t50 = (KO_fn_10178a20(0u, XI_CAST(struct KO *, (XI_GLOBAL(uint32_t, 0x10631f24u))), 1u, eax, edi, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-112));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-104));
    return t50 & 0xffffff00u;
L_100145c2: ;
E_100145c2:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x2acu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x70u;
    t51 = Mem_AllocDefault(0x2acu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_edx);
    if (t51 == 0u)
    {
        eax = t51;
E_100145e1:
        XI_GLOBAL(uint32_t, 0x10480af0u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t51;
        edx = t52;
E_100145d3:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x70u;
        t53 = (XiActor_CXiActor_Construct(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        XI_GLOBAL(uint32_t, 0x10480af0u) = (uint32_t)(t53);
;
        eax = t53;
    }
E_100145eb:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x1035032cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-64), (uint16_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-62), (uint16_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-60), (uint16_t)(1u));
    xi_st16(pnx_sp0 + (-44), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-58), (uint16_t)(1u));
    xi_st16(pnx_sp0 + (-56), (uint16_t)(1u));
    xi_st16(pnx_sp0 + (-54), (uint16_t)(1u));
    xi_st16(pnx_sp0 + (-52), (uint16_t)(1u));
    xi_st16(pnx_sp0 + (-50), (uint16_t)(1u));
    pnx_esp = pnx_sp0_src - 0x70u;
    CopyPair_CopyFrom(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), 0x1035032cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3fc90fdbu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xc2c80000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (64));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t54));
    t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (68));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0xcb8u));
    t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (72));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t56));
    *out_eax = t56;
    *out_edx = t55;
    pnx_esp = pnx_sp0_src - 0x74u;
    t57 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xcb8u, 4u, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x70u;
    YmTask_fn_100748f0(XI_CAST(struct YmTask *, t57), t58, (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t57 == 0u)
    {
        edx = t59;
E_1001499e:
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        esi = 0u;
        edi = in_edi;
    }
    else
    {
        esi = t57;
E_100146c3:
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_ebx = 1u;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
        pnx_esp = pnx_sp0_src - 0x70u;
        t60 = (CXiDancerActor_Construct(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0u, ebx, edi, esi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t61 = (*out_edx);
        if (t60 == 0u)
        {
            edx = t61;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            esi = t60;
            edi = in_edi;
        }
        else
        {
            eax = t60;
            esi = t60;
E_100146e5:
            xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t62 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            pnx_esp = pnx_sp0_src - 0x74u;
            t63 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t64 = (*out_ecx);
            t65 = (*out_edx);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t63));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x34u));
            *out_edx = t65;
            fn_10026e90(esi + 0x34u, t63, (uint32_t *)(uintptr_t)(out_edx));
            t66 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = t66;
            t67 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t68 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t69 = (*out_ecx);
            t70 = (*out_edx);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t68));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x44u));
            t71 = fn_10026e90(esi + 0x44u, t68, (uint32_t *)(uintptr_t)(out_edx));
            d72 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
            if ((xi_fsw(d72, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d72, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebx = esi + 0x34u;
                edi = esi + 0x44u;
            }
            else
            {
                eax = xi_fsw(d72, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebx = esi + 0x34u;
                edi = esi + 0x44u;
E_10014725:
                d73 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi) + (0), (float)((float)d73));
            }
E_1001472f:
            if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_1001473e:
                d74 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, edi) + (0), (float)((float)d74));
            }
E_10014748:
            d75 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
            if ((xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001475a:
                d76 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi) + (72), (float)((float)d76));
            }
E_10014766:
            d77 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
            if (!(d77 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10014776:
                d78 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi) + (72), (float)((float)d78));
            }
E_10014782:
            d79 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
            if ((xi_fsw(d79, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d79, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d79, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10014794:
                d80 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi) + (76), (float)((float)d80));
            }
E_100147a0:
            d81 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
            if (d81 < (double)(XI_GLOBAL(float, 0x10329d28u)))
            {
E_100147b0:
                d82 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi) + (76), (float)((float)d82));
            }
E_100147bc:
            xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx));
            xi_st32(XI_PTR(unsigned char *, esi) + (228), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
            t83 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (232), (uint32_t)(t83));
            t84 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            xi_st32(XI_PTR(unsigned char *, esi) + (236), (uint32_t)(t84));
            t85 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            xi_st32(XI_PTR(unsigned char *, esi) + (240), (uint32_t)(t85));
            pnx_esp = pnx_sp0_src - 0x74u;
            CXiControlActor_SetVec4(XI_CAST(unsigned char *, esi), ebx, (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx));
            xi_st32(XI_PTR(unsigned char *, esi) + (228), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
            t86 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (232), (uint32_t)(t86));
            t87 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            xi_st32(XI_PTR(unsigned char *, esi) + (236), (uint32_t)(t87));
            t88 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            xi_st32(XI_PTR(unsigned char *, esi) + (240), (uint32_t)(t88));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x5c4u));
            *out_eax = esi + 0x5c4u;
            t89 = fn_10026e90(esi + 0x5c4u, ebx, (uint32_t *)(uintptr_t)(out_edx));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t90 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t91 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (792))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t92 = (*out_ecx);
            t93 = (*out_edx);
            if (t91 != 0u)
            {
                ecx = t92;
                edx = t93;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            }
            else
            {
                eax = t91;
                ecx = t92;
                edx = t93;
E_1001482c:
                xi_st32(pnx_sp0 + (-120), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x61cu));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x74u;
                t94 = fn_10026e90(esi + 0x61cu, edi, (uint32_t *)(uintptr_t)(out_edx));
                t95 = (*out_ecx);
                t96 = (*out_edx);
                d97 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1564));
                if ((xi_fsw(d97, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d97, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    ecx = t95;
                    edx = t96;
                    ebp = esi + 0x61cu;
                }
                else
                {
                    eax = xi_fsw(d97, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    ecx = t95;
                    edx = t96;
                    ebp = esi + 0x61cu;
E_1001484e:
                    d98 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d98));
                }
E_1001485a:
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_1001486a:
                    d99 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d99));
                }
E_10014876:
                d100 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1568));
                if ((xi_fsw(d100, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d100, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d100, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1001488b:
                    d101 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1568)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (1568), (float)((float)d101));
                }
E_1001489d:
                d102 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1568));
                if (!(d102 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d102, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d102, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100148b0:
                    d103 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1568)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (1568), (float)((float)d103));
                }
E_100148c2:
                d104 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1572));
                if ((xi_fsw(d104, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d104, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d104, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100148d7:
                    d105 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1572)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (1572), (float)((float)d105));
                }
E_100148e9:
                d106 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1572));
                if (!(d106 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    ebp = xi_ld32(pnx_sp0 + (-100));
                }
                else
                {
                    ebp = xi_ld32(pnx_sp0 + (-100));
E_10014900:
                    d107 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1572)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (1572), (float)((float)d107));
                }
            }
E_10014912:
            xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x5fcu));
            *out_eax = esi + 0x5fcu;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x74u;
            t108 = fn_10026e90(esi + 0x5fcu, ebx, (uint32_t *)(uintptr_t)(out_edx));
            t109 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (1544), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
            *out_edx = t109;
            (glow_tasks_walk(esi, 4u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t110 = (*out_edx);
            edx = t110;
            edi = xi_ld32(pnx_sp0 + (-116));
        }
    }
E_10014936:
    t111 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10480af0u))) + (288)) & 0xffefffffu;
    t112 = (XI_GLOBAL(uint32_t, 0x10480af0u));
    xi_st32(XI_PTR(unsigned char *, t112) + (288), (uint32_t)(t111));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10480af0u))) + (160), (uint32_t)(esi));
    if ((XI_GLOBAL(uint8_t, 0x10358188u)) == 0u)
    {
        eax = (t112 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
    }
    else
    {
        eax = (t112 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
E_10014962:
        xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x70u;
        t113 = XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), esi, edx, (uint32_t *)(uintptr_t)(out_edx));
        eax = t113;
    }
E_1001496d:
    xi_st8(pnx_sp0 + (-98), (uint8_t)(0x80u));
    xi_st8(pnx_sp0 + (-99), (uint8_t)(0x80u));
    xi_st8(pnx_sp0 + (-100), (uint8_t)(0x80u));
    xi_st8(pnx_sp0 + (-97), (uint8_t)(0x80u));
    t114 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(XI_PTR(unsigned char *, ebp) + (820), (uint32_t)(t114));
    xi_st32(XI_PTR(unsigned char *, ebp) + (824), (uint32_t)(t114));
    XI_GLOBAL(uint32_t, 0x1045697cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1045697cu)) + 1u);
;
    eax = t114;
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
L_10014995: ;
E_10014995:
    *out_ebx = loc_70;
    *out_esi = loc_6c;
    *out_edi = edi;
    *out_ebp = loc_68;
    return eax & 0xffffff00u;
    return eax;
}
