/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100575a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_TimeOffset_100575a0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CMoSchedularTask_Interpret_10057fb0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Generator_StopGenerators_10053a00.h"
#include "Idle_11YmGeneraterFP6YmElem_native_100496f0.h"
#include "Scheduler_Kill_10056ef0.h"
#include "SqsSePlay_10072290.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_fn_1003b8b0_1003b8b0.h"
#include "YmAttachments_fn_1003b900_1003b900.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_YmGenerater_GetCode_8InitCode_wrapper_10049560.h"
#include "YmGenerater_YmGenerater_GetLife_100493b0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmGenerater_fn_10049570_10049570.h"
#include "YmSchedulerTask_IncTag_10057c00.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"
#include "YmSchedulerTask_OnDie_10057c20.h"
#include "YmSchedulerTask_SetNextTag_10062de0.h"
#include "YmSchedulerTask_YmSchedulerTask_GetCaster_d_10057be0.h"
#include "YmSchedulerTask_YmSchedulerTask_GetTarget_d_10057bf0.h"
#include "YmSchedulerTask_YmSchedulerTask_read_members_for_TimeOffset_10057bd0.h"
#include "YmScheduler_GetNextTag_10056ac0.h"
#include "YmScheduler_OffsetExecute_10056b20.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YmSchedulerTask_TimeOffset(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
double d1;
    double d10;
    double d100;
    double d103;
    double d116;
    double d117;
    double d118;
    double d3;
    double d31;
    double d4;
    double d5;
    double d6;
    double d90;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_30;
    uint32_t t101;
    uint32_t t102;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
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
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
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
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x100575cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100575cf;
    case 0x100575e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100575e2;
    case 0x100575f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100575f8;
    case 0x10057610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057610;
    case 0x10057619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057619;
    case 0x10057620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057620;
    case 0x10057628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057628;
    case 0x10057631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10057631;
    case 0x1005763du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005763d;
    case 0x10057646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057646;
    case 0x1005764eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005764e;
    case 0x10057683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057683;
    case 0x10057692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057692;
    case 0x100576a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100576a2;
    case 0x100576b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100576b4;
    case 0x100576bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100576bb;
    case 0x100576c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100576c7;
    case 0x100576ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100576ce;
    case 0x100576e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100576e6;
    case 0x100576f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100576f1;
    case 0x10057706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057706;
    case 0x10057710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057710;
    case 0x10057717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057717;
    case 0x1005772cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005772c;
    case 0x10057730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057730;
    case 0x1005773cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005773c;
    case 0x10057740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057740;
    case 0x1005774au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005774a;
    case 0x10057752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057752;
    case 0x10057757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057757;
    case 0x1005775cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005775c;
    case 0x10057760u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057760;
    case 0x10057766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057766;
    case 0x1005776bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005776b;
    case 0x1005778du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1005778d;
    case 0x10057792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057792;
    case 0x10057797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057797;
    case 0x1005779cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1005779c;
    case 0x100577a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100577a0;
    case 0x100577aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100577aa;
    case 0x100577b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100577b9;
    case 0x100577c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100577c8;
    case 0x100577d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100577d4;
    case 0x100577dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100577df;
    case 0x100577eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100577ea;
    case 0x100577f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100577f3;
    case 0x10057800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057800;
    case 0x10057805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057805;
    case 0x1005781cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1005781c;
    case 0x10057821u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057821;
    case 0x10057826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057826;
    case 0x1005782bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005782b;
    case 0x10057835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057835;
    case 0x10057839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057839;
    case 0x10057840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057840;
    case 0x1005784du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1005784d;
    case 0x10057854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057854;
    case 0x10057858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10057858;
    case 0x1005785fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1005785f;
    case 0x1005786cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005786c;
    case 0x1005787fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005787f;
    case 0x10057891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057891;
    case 0x10057899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057899;
    case 0x100578a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100578a3;
    case 0x100578aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100578aa;
    case 0x100578b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100578b5;
    case 0x100578b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100578b9;
    case 0x100578ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100578ce;
    case 0x100578eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100578ea;
    case 0x100578f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100578f4;
    case 0x10057905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057905;
    case 0x1005790eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005790e;
    case 0x10057935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057935;
    case 0x1005793au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005793a;
    case 0x1005793fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005793f;
    case 0x10057944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057944;
    case 0x10057947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057947;
    case 0x10057952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057952;
    case 0x1005795au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005795a;
    case 0x1005796eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005796e;
    case 0x10057981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057981;
    case 0x10057988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057988;
    case 0x1005798au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1005798a;
    case 0x100579adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100579ad;
    case 0x100579c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100579c4;
    case 0x100579cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100579cb;
    case 0x100579d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100579d0;
    case 0x100579e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100579e8;
    case 0x10057a04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a04;
    case 0x10057a09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a09;
    case 0x10057a0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a0e;
    case 0x10057a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a1d;
    case 0x10057a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a25;
    case 0x10057a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a35;
    case 0x10057a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a3d;
    case 0x10057a58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a58;
    case 0x10057a5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a5e;
    case 0x10057a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a67;
    case 0x10057a6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a6f;
    case 0x10057a77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a77;
    case 0x10057a79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a79;
    case 0x10057a81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a81;
    case 0x10057a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10057a8f;
    case 0x10057a9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057a9c;
    case 0x10057aa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057aa2;
    case 0x10057aa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057aa4;
    case 0x10057aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057aad;
    case 0x10057ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057ab5;
    case 0x10057abdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057abd;
    case 0x10057ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057ad1;
    case 0x10057ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057ad9;
    case 0x10057aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057aec;
    case 0x10057afau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057afa;
    case 0x10057afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057afc;
    case 0x10057b0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10057b0c;
    case 0x10057b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10057b23;
    default: break;
    }
E_100575a0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (152)) - (double)(int32_t)arg_0x4);
    t2 = arg_0x4;
    xi_stf32(self + (152), (float)((float)d1));
    d3 = xi_fr(pnx_fcw, (double)(int32_t)t2 + (double)xi_ldf32(self + (148)));
    xi_stf32(self + (148), (float)((float)d3));
    eax = in_eax;
    edx = in_edx;
    ebx = in_ebx;
L_100575cf: ;
E_100575cf:
    d4 = (double)xi_ldf32(self + (152));
    if (!(d4 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100575e2:
        d5 = (double)(float)-(double)xi_ldf32(self + (152));
        xi_stf32(pnx_sp0 + (-28), (float)((float)d5));
        xi_st32(self + (152), (uint32_t)(0u));
    }
E_100575f8:
    d6 = (double)xi_ldf32(self + (152));
    if (xi_ld32(self + (136)) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = xi_ld32(self + (136));
        goto L_1005763d;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10057610:
    if (PARITY(eax >> 8u & 0x44u)) goto L_10057b0c;
E_10057619:
    *out_ebx = ebx;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t7 = (uint32_t)(uintptr_t)(YmSchedulerTask_OnDie(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t7;
E_10057620:
    if ((uint8_t)eax == 0u) goto L_100576bb;
E_10057628:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t8 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    eax = t8;
E_10057631:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return (eax & 0xffffff00u) | 1u;
L_1005763d: ;
E_1005763d:
    if (PARITY(eax >> 8u & 0x44u)) goto L_10057b0c;
E_10057646:
    if (ecx == 0u) goto L_10057b0c;
L_1005764e: ;
E_1005764e:
    t9 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    d10 = xi_fr(pnx_fcw, (double)(int32_t)t9 + (double)xi_ldf32(self + (152)));
    xi_stf32(self + (152), (float)((float)d10));
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0)) - 2u > 0x83u) goto L_10057abd;
    eax = xi_ld32(self + (136));
    ecx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0)) - 2u;
E_10057683:
    switch (ecx)
    {
    case 0: goto L_100576c7;
    case 1: case 113: goto L_100579c4;
    case 7: edx = 2u; goto L_10057a1d;
    case 28: case 36: case 37: case 61: edx = 3u; goto L_10057692;
    case 85: edx = 4u; goto L_10057a79;
    case 131: edx = 5u; goto L_10057a35;
    case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: goto L_10057abd;
    default: XI_TRAP(0x05768bu, "switch");
    }
    return 0;
L_10057692: ;
E_10057692:
    t106 = xi_ld32(pnx_sp0 + (-28));
    XI_GLOBAL(uint32_t, 0x1047bf14u) = (uint32_t)(t106);
;
    *out_eax = t106;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t107 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_cf, in_df, ebp, ebx, edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t108 = (*out_edx);
    eax = t107;
    edx = t108;
E_100576a2:
    XI_GLOBAL(uint32_t, 0x1047bf14u) = (uint32_t)(0u);
;
    if (eax == 0u) goto L_10057abd;
E_100576b4:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t109 = (uint32_t)(uintptr_t)((YmSchedulerTask_IncTag((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    eax = t109;
L_100576bb: ;
E_100576bb:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return eax & 0xffffff00u;
L_100576c7: ;
E_100576c7:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) == 0u)
    {
E_100576ce:
        t39 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

        t40 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (128))) + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 5u, t39, ebp, ebx, edi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
        eax = t40;
E_100576e6:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    }
E_100576f1:
    t41 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (12));
    t42 = xi_ld32(self + (136));
    t43 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (12));
    arg_0x4 = (uint32_t)(t41);
    if (t43 != 0u)
    {
        eax = t41;
        edx = t42;
E_10057706:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10057710:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

            t44 = YmGenerater_fn_10049570(0u, XI_CAST(struct YmGenerater *, eax), ebp, edi, edx, in_esi, ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = t44;
E_10057717:
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (228))) + (40)) != 0u)
            {
                eax = (arg_0x4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (228))) + (40));
                ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (228));
                goto L_10057752;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (228));
            edi = eax;
            eax = (arg_0x4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (228))) + (40));
E_1005772c:
            if (edi == 0u) goto L_10057752;
E_10057730:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1032a8ccu));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

            t45 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x1032a8ccu, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
E_1005773c:
            if ((uint8_t)eax == 0u) goto L_1005774a;
E_10057740:
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (60)) >> 0x1fu;
L_1005776b: ;
E_1005776b:
            if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (54)) & 1u) * 0x10u == 0x14u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
                edx = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (54)) & 1u) * 0x10u;
                ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu;
                goto L_1005779c;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
            edx = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (54)) & 1u) * 0x10u;
            ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu;
E_1005778d:
            if ((int32_t)edx < 1) goto L_10057797;
E_10057792:
            if ((int32_t)edx < 14) goto L_10057805;
L_10057797: ;
E_10057797:
            if ((int32_t)edx > 15) goto L_10057805;
L_1005779c: ;
E_1005779c:
            if ((uint8_t)eax == 0u) goto L_10057805;
E_100577a0:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t50 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            t51 = (*out_edx);
            eax = t50;
            edx = t51;
E_100577aa:
            *out_eax = arg_0x4;
            *out_edx = edx;
            t52 = arg_0x4;
            t53 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t54 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            t55 = (*out_edx);
            edx = t55;
            ebx = eax;
            eax = t54;
            ebp = t53;
E_100577b9:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

            t56 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, ebp + 0x30u), ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
            edi = ebp + 0x30u;
E_100577c8:
            t58 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t58));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

            t59 = CMoAttachments_SetTarget(XI_CAST(unsigned char *, edi), t58, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            eax = t59;
E_100577d4:
            *out_ebp = ebp;
            *out_edx = arg_0x4;
            t60 = arg_0x4;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

            (YmGenerater_create_elem_task(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t60) + (0))), in_df, eax, ebp, ebx, edi, edx, in_esi, in_fswx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t61 = (*out_edx);
            edx = t61;
E_100577df:
            *out_eax = arg_0x4;
            *out_edx = edx;
            t62 = arg_0x4;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

            t63 = YmGenerater_YmGenerater_GetCode_8InitCode_wrapper(XI_CAST(struct YmGenerater *, xi_ld32(XI_PTR(unsigned char *, t62) + (0))));
            t64 = (*out_edx);
            eax = t63;
            edx = t64;
E_100577ea:
            if (eax == 0x47u)
            {
E_100577f3:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

                Idle_11YmGeneraterFP6YmElem_native(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))), 0u, eax, ebp, ebx, edi, (*out_edx), in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10057800: ;
            }
        }
    }
L_10057abd: ;
E_10057abd:
    t110 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t110));
    *out_eax = xi_ld32(self + (128));
    *out_edx = t110;
    t111 = xi_ld32(self + (128));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t112 = YmScheduler_GetNextTag(t110);
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
E_10057ad1:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t114 = (uint32_t)(uintptr_t)((YmSchedulerTask_SetNextTag((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, pnx_st, pnx_top, 0u), 0u));
    t115 = (*out_edx);
    eax = t114;
    edx = t115;
E_10057ad9:
    d116 = (double)xi_ldf32(self + (152));
    if (d116 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d116, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10057afc;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d116, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10057aec:
    if (xi_ld32(self + (136)) != 0u)
    {
        ecx = xi_ld32(self + (136));
        goto L_1005764e;
    }
E_10057afa:
L_10057b0c: ;
E_10057b0c:
    d118 = (double)xi_ldf32(self + (152));
    if (d118 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d118, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100575cf;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d118, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10057b23:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return eax & 0xffffff00u;
L_1005774a: ;
E_1005774a:
    eax = arg_0x4;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
L_10057766: ;
E_10057766:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t49 = YmGenerater_IsNever(XI_CAST(unsigned char *, ecx), edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t49;
    goto L_1005776b;
L_10057752: ;
E_10057752:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t47 = YmGenerater_YmGenerater_GetCode_8InitCode_wrapper(XI_CAST(struct YmGenerater *, ecx));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_10057757:
    if (eax != 0x3du) goto L_10057760;
E_1005775c:
    eax = (eax & 0xffffff00u) | 1u;
    goto L_1005776b;
L_10057760: ;
E_10057760:
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    goto L_10057766;
L_10057805: ;
E_10057805:
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, ecx) + (54)) & 1u) * 0x10u == 0x14u)
    {
        edi = 6u;
        goto L_1005786c;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, ecx) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, ecx) + (54)) & 1u) * 0x10u;
    edx = (xi_ld8(XI_PTR(unsigned char *, ecx) + (54)) & 1u) << 4u;
E_1005781c:
    if ((int32_t)eax < 1) goto L_10057826;
E_10057821:
    if ((int32_t)eax < 14) goto L_1005782b;
L_10057826: ;
E_10057826:
    if ((int32_t)eax <= 15)
    {
        edi = 6u;
        goto L_1005786c;
    }
L_1005782b: ;
E_1005782b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t65 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b8b0((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_10057835:
    if (eax == 0u) goto L_1005784d;
E_10057839:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t67 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b8b0((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_10057840:
    t69 = xi_ld8(XI_PTR(unsigned char *, eax) + (178));
    if ((t69 & 2u) != 0u) goto L_10057abd;
L_1005784d: ;
E_1005784d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t70 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b900((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_10057854:
    if (eax == 0u)
    {
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
        goto L_1005786c;
    }
E_10057858:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t72 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b900((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t72;
E_1005785f:
    t73 = xi_ld8(XI_PTR(unsigned char *, eax) + (178));
    if ((t73 & 2u) != 0u) goto L_10057abd;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
L_1005786c: ;
E_1005786c:
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (216)) >> 0xcu & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (216)) >> 0xcu;
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    }
    else
    {
        ecx = arg_0x4;
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
E_1005787f:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

        t74 = (YmSchedulerTask_YmSchedulerTask_GetTarget_d(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t75 = (*out_edx);
        eax = t74;
        edx = t75;
E_10057891:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;

        t76 = (YmSchedulerTask_YmSchedulerTask_GetCaster_d(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t77 = (*out_edx);
        eax = t76;
        edx = t77;
E_10057899:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x3cu;

        t78 = YmSchedulerTask_YmSchedulerTask_read_members_for_TimeOffset(XI_CAST(struct YmSchedulerTask *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
E_100578a3:
        *out_ebx = ebx;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

        t80 = Generator_StopGenerators(XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), pnx_st, pnx_top, 0u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
        t81 = (*out_edx);
        eax = t80;
        edx = t81;
    }
E_100578aa:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t82 = YmGenerater_IsNever(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))), edx, (uint32_t *)(uintptr_t)(out_edx));
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
E_100578b5:
    if ((uint8_t)eax != 0u) goto L_100578ea;
E_100578b9:
    *out_eax = arg_0x4;
    *out_edx = xi_ld32(self + (136));
    t84 = arg_0x4;
    t85 = xi_ld32(self + (136));
    t86 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t87 = YmGenerater_YmGenerater_GetLife(XI_CAST(struct YmGenerater *, xi_ld32(XI_PTR(unsigned char *, t84) + (0))));
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
    edi = (edi & 0xffff0000u) | t86;
E_100578ce:
    t89 = eax + (uint32_t)(int16_t)edi;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t89));
    d90 = (double)xi_ldf32(pnx_sp0 + (-28));
    if ((double)(int32_t)t89 < d90) goto L_10057abd;
    eax = (t89 & 0xffff0000u) | (uint16_t)xi_fsw((double)(int32_t)t89, d90, (*pnx_top), 0u, in_fswx);
L_100578ea: ;
E_100578ea:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t91 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t91;
E_100578f4:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = arg_0x4;
    t92 = arg_0x4;
    t93 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t94 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t95 = (*out_edx);
    edx = t95;
    ebx = t93;
    ebp = eax;
    eax = t94;
E_10057905:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t96 = CMoGeneratorClone_CreateInstance(0u, XI_CAST(unsigned char *, ebx), ebp, eax, xi_ld32(pnx_sp0 + (-48)), ebp, ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0x10u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t96;
E_1005790e:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (54)) & 1u) * 0x10u == 0x14u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu;
        edi = eax;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu;
        edi = eax;
        eax = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (54)) & 1u) * 0x10u;
E_10057935:
        if ((int32_t)eax < 1) goto L_1005793f;
E_1005793a:
        if ((int32_t)eax < 14) goto L_10057944;
L_1005793f: ;
E_1005793f:
        if ((int32_t)eax <= 15) goto L_10057947;
L_10057944: ;
E_10057944:
        xi_st32(XI_PTR(unsigned char *, edi) + (100), (uint32_t)(uintptr_t)(self));
    }
L_10057947: ;
E_10057947:
    *out_eax = arg_0x4;
    t97 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t98 = YmGenerater_IsNever(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t97) + (0))), edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t98;
E_10057952:
    if ((uint8_t)eax == 0u)
    {
E_1005795a:
        t99 = xi_ld32(XI_PTR(unsigned char *, edi) + (216));
        if (t99 >> 0xcu & 1u)
        {
            ebx = t99;
        }
        else
        {
            ebx = t99;
E_1005796e:
            d100 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (208));
            if (d100 != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
E_10057988:
                eax = 0u;
            }
            else
            {
E_10057981:
                eax = 1u;
            }
E_1005798a:
            t101 = eax + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (6));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t101));
            t102 = xi_ld32(self + (136));
            xi_stf32(XI_PTR(unsigned char *, edi) + (208), (float)((float)(double)(int32_t)t101));
            d103 = (double)xi_ldf32(pnx_sp0 + (-28));
            xi_fpush(pnx_st, pnx_top, d103);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

            t104 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            eax = t104;
E_100579ad:
            t105 = ((eax << 0xeu ^ ebx) & 0xfffc000u) ^ ebx;
            xi_st32(XI_PTR(unsigned char *, edi) + (216), (uint32_t)(t105));
        }
    }
    goto L_10057abd;
L_100579c4: ;
E_100579c4:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) == 0u) goto L_100579d0;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
E_100579cb:
    t30 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (t30 != 0u) goto L_10057a0e;
L_100579d0: ;
E_100579d0:
    t36 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = t36;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t37 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (128))) + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 7u, t36, ebp, ebx, edi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    eax = t37;
E_100579e8:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (12)) == 0u) goto L_10057abd;
    eax = xi_ld32(self + (136));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (12));
E_10057a04:
    t38 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (t38 != 0u) goto L_100579c4;
E_10057a09:
    goto L_10057abd;
L_10057a0e: ;
E_10057a0e:
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0));
    edx = xi_ld32(self + (136));
    edi = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
L_10057aa4: ;
E_10057aa4:
    *out_edx = edx;
    d31 = (double)xi_ldf32(pnx_sp0 + (-28));
    xi_fpush(pnx_st, pnx_top, d31);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10057aad:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t34 = (uint32_t)(uintptr_t)(YmSchedulerTask_IsCasterKindOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_10057ab5:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    (YmScheduler_OffsetExecute(edi, eax, xi_ld32(pnx_sp0 + (-48)), ebp, ebx, edi, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_10057abd;
L_10057a1d: ;
E_10057a1d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t24 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b8b0((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t24;
E_10057a25:
    t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t25));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    loc_30 = t25;
L_10057a8f: ;
E_10057a8f:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ecx));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t26 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (492))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 7u, (uint32_t)(uintptr_t)(loc_30));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10057a9c:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10057abd;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10057aa2:
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_10057aa4;
L_10057a35: ;
E_10057a35:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t14 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b8b0((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t14;
E_10057a3d:
    t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (492))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 7u, (uint32_t)(uintptr_t)(t15));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10057a58:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10057a5e:
        *out_eax = eax;
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t20 = (uint32_t)(uintptr_t)(YmSchedulerTask_IsTargetKindOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
        edi = t19;
E_10057a67:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t22 = (uint32_t)(uintptr_t)(YmSchedulerTask_IsCasterKindOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
E_10057a6f:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

        (Scheduler_Kill(XI_CAST(unsigned char *, edi), eax, xi_ld32(pnx_sp0 + (-48)), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10057a77: ;
    }
    goto L_10057abd;
L_10057a79: ;
E_10057a79:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);

    t12 = (uint32_t)(uintptr_t)(YmAttachments_fn_1003b8b0((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t12;
E_10057a81:
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    loc_30 = t13;
    goto L_10057a8f;
L_10057afc: ;
E_10057afc:
    d117 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (152)) - (double)xi_ldf32(pnx_sp0 + (-28)));
    xi_stf32(self + (152), (float)((float)d117));
    goto L_10057b0c;
    return eax;
}
