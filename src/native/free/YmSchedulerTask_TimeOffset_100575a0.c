/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100575a0 */
#define XI_TYPED
#include "YmSchedulerTask_TimeOffset_100575a0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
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

/* not converted yet: CMoSchedularTask_Interpret */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_Interpret_10057fb0.h"
#ifdef XI_STACK
#define CMoSchedularTask_Interpret(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(CMoSchedularTask_Interpret)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define CMoSchedularTask_Interpret(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(CMoSchedularTask_Interpret)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t CMoSchedularTask_Interpret(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoSchedularTask_Interpret(sp, ...) (CMoSchedularTask_Interpret)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YmSchedulerTask_TimeOffset(uint32_t pnx_entry, struct o_100575a0_1 *self, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100575a0_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100531d0_v159 **)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n23041 **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_n23042 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100531d0_v159 *l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_n23041 *l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6732 l_18;
    struct x_YmMcb l_14;
    struct x_YmMcb l_10;
    struct x_YmMcb l_c;
    struct o_10003710_t3 l_8;
    struct o_n23042 arg_at_4;
    arg_at_4.f_0 = (struct o_1001ad00_14 *)arg_0x4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_30;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100575a0_v1324 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t30;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100575cf;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100575e2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100575f8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057610;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057619;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057620;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057628;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10057631;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005763d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057646;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005764e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057683;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057692;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100576a2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100576b4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100576bb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100576c7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100576ce;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100576e6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100576f1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057706;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057710;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057717;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005772c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057730;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005773c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057740;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005774a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057752;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057757;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005775c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057760;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057766;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005776b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1005778d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057792;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057797;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1005779c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100577a0;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100577aa;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100577b9;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100577c8;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100577d4;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100577df;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100577ea;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100577f3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057800;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057805;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1005781c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057821;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057826;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005782b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057835;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057839;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057840;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1005784d;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057854;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10057858;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1005785f;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005786c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005787f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057891;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057899;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100578a3;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100578aa;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100578b5;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100578b9;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100578ce;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100578ea;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100578f4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057905;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005790e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057935;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005793a;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005793f;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057944;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057947;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057952;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005795a;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005796e;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057981;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057988;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005798a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100579ad;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100579c4;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100579cb;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100579d0;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100579e8;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a04;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a09;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a0e;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a1d;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a25;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a35;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a3d;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a58;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a5e;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a67;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a6f;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a77;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a79;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a81;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            goto E_10057a8f;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057a9c;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057aa2;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057aa4;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057aad;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057ab5;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057abd;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057ad1;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057ad9;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057aec;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057afa;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057afc;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10057b0c;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10057b23;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    *(uint32_t *)&l_1c.f_0 = 0u;
    d1 = xi_fr(pnx_fcw, ((double)self->f_98) - ((double)((int32_t)arg_0x4)));
    t2 = arg_0x4;
    self->f_98 = (float)((float)d1);
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)t2)) + ((double)self->f_94));
    self->f_94 = (float)((float)d3);
    eax = in_eax;
    edx = in_edx;
    ebx = in_ebx;
L_100575cf:;
E_100575cf:;
    d4 = (double)self->f_98;
    if (!(d4 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100575e2:;
        d5 = (double)((float)(-((double)self->f_98)));
        l_1c.f_0 = (float)((float)d5);
        *(uint32_t *)&self->f_98 = 0u;
    }
E_100575f8:;
    d6 = (double)self->f_98;
    if (self->f_88 != 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = self->f_88;
        goto L_1005763d;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10057610:;
    if (PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
        goto L_10057b0c;
    }
E_10057619:;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-48) YmSchedulerTask_OnDie(0u, (struct o_10057c20_1 *)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_10057c20_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t7;
E_10057620:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100576bb;
    }
E_10057628:;
    l_30 = (struct o_n23041 *)(intptr_t)1u;
    *out_eax = eax;
    t8 = XI_CALL_AT(-44, (uintptr_t)self->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    eax = t8;
E_10057631:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1005763d:;
E_1005763d:;
    if (PARITY(((uint32_t)eax >> 8u) & 0x44u))
    {
        goto L_10057b0c;
    }
E_10057646:;
    if (ecx == 0)
    {
        goto L_10057b0c;
    }
L_1005764e:;
E_1005764e:;
    t9 = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)ecx)->f_4);
    l_18.f_0 = t9;
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)t9)) + ((double)self->f_98));
    self->f_98 = (float)((float)d10);
    if ((((uint8_t)((struct o_100575a0_v1029 *)self->f_88)->f_0_4) - 2u) > 0x83u)
    {
        goto L_10057abd;
    }
    eax = self->f_88;
    ecx = ((uint8_t)((struct o_100575a0_v1029 *)self->f_88)->f_0_4) - 2u;
E_10057683:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100576c7;
        case 1:
            ;
        case 113:
            goto L_100579c4;
        case 7:
            edx = 2u;
            goto L_10057a1d;
        case 28:
            ;
        case 36:
            ;
        case 37:
            ;
        case 61:
            edx = 3u;
            goto L_10057692;
        case 85:
            edx = 4u;
            goto L_10057a79;
        case 131:
            edx = 5u;
            goto L_10057a35;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            ;
        case 128:
            ;
        case 129:
            ;
        case 130:
            goto L_10057abd;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10057692:;
E_10057692:;
    t106 = *(uint32_t *)&l_1c.f_0;
    *(uint32_t *)&g_1047bf14 = t106;
    *out_eax = t106;
    *out_edx = edx;
    t107 = CMoSchedularTask_Interpret(-48, 0x0u, (uintptr_t)self, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t108 = (*out_edx);
    eax = t107;
    edx = t108;
E_100576a2:;
    *(uint32_t *)&g_1047bf14 = 0u;
    if (eax == 0)
    {
        goto L_10057abd;
    }
E_100576b4:;
    *out_eax = eax;
    t109 = YmSchedulerTask_IncTag((struct o_10057c00_0 *)self, out_edx);
    eax = t109;
L_100576bb:;
E_100576bb:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100576c7:;
E_100576c7:;
    if (((struct o_100057d0_v234 *)eax)->f_c == 0u)
    {
    E_100576ce:;
        t39 = ((struct o_100030c0_v5 *)eax)->f_8;
        l_30 = (struct o_n23041 *)t39;
        l_34.f_0 = 5u;
        l_38.f_0 = (uintptr_t)(&l_14);
        *out_eax = (uintptr_t)(&l_14);
        t40 = (XI_AT(-60) SqsSePlay((void *)self->f_80->f_0, (struct x_XiDateTime *)(&l_14), 5u, t39, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
        eax = t40;
    E_100576e6:;
        ((struct o_100575a0_v1029 *)self->f_88)->f_c = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100576f1:;
    t41 = ((struct o_100575a0_v1029 *)self->f_88)->f_c;
    t42 = self->f_88;
    t43 = ((struct o_100575a0_v1029 *)self->f_88)->f_c;
    arg_0x4 = t41;
    if (t43 != 0u)
    {
        eax = t41;
        edx = t42;
    E_10057706:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        E_10057710:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t44 = (uintptr_t)(XI_AT(-48) YmGenerater_fn_10049570(0u, (struct o_10049570_1 *)eax, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (struct o_10049570_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t44;
        E_10057717:;
            if (((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_e4->f_28 != 0u)
            {
                eax = ((uint32_t)arg_0x4 & 0xffffff00u) | ((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_e4->f_28;
                ecx = *((uintptr_t *)arg_0x4);
                edx = (uintptr_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_e4;
                goto L_10057752;
            }
            ecx = *((uintptr_t *)arg_0x4);
            edx = (uintptr_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_e4;
            edi = eax;
            eax = ((uint32_t)arg_0x4 & 0xffffff00u) | ((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_e4->f_28;
        E_1005772c:;
            if (edi == 0)
            {
                goto L_10057752;
            }
        E_10057730:;
            l_30 = (struct o_n23041 *)(&g_1032a8cc);
            *out_eax = eax;
            t45 = CYyObject_IsKindOf((uintptr_t *)edi, (uintptr_t)(&g_1032a8cc), edx, &pnx_callee_eax, out_edx);
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
        E_1005773c:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_1005774a;
            }
        E_10057740:;
            eax = ((struct o_10036770_v61 *)edi)->f_3c >> 0x1fu;
        L_1005776b:;
        E_1005776b:;
            if ((((uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu) + ((((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_36_1 & 1u) * 0x10u)) == 0x14u)
            {
                ecx = *((uintptr_t *)arg_0x4);
                edx = ((uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu) + ((((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_36_1 & 1u) * 0x10u);
                ebx = (uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu;
                goto L_1005779c;
            }
            ecx = *((uintptr_t *)arg_0x4);
            edx = ((uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu) + ((((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_36_1 & 1u) * 0x10u);
            ebx = (uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu;
        E_1005778d:;
            if (((int32_t)edx) < 1)
            {
                goto L_10057797;
            }
        E_10057792:;
            if (((int32_t)edx) < 14)
            {
                goto L_10057805;
            }
        L_10057797:;
        E_10057797:;
            if (((int32_t)edx) > 15)
            {
                goto L_10057805;
            }
        L_1005779c:;
        E_1005779c:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10057805;
            }
        E_100577a0:;
            *out_eax = eax;
            *out_edx = edx;
            t50 = (XI_AT(-48) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
            t51 = (*out_edx);
            eax = t50;
            edx = t51;
        E_100577aa:;
            *out_eax = arg_0x4;
            *out_edx = edx;
            t52 = arg_0x4;
            t53 = *((uintptr_t *)arg_0x4);
            t54 = (XI_AT(-48) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_4[12]), (*out_edx), out_edx));
            t55 = (*out_edx);
            edx = t55;
            ebx = eax;
            eax = t54;
            ebp = t53;
        E_100577b9:;
            l_30 = (struct o_n23041 *)ebx;
            l_18.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            t56 = (XI_AT(-52) CMoAttachments_SetCaster((uintptr_t)(&((struct o_10041af0_v6 *)ebp)->a_0[12]), (struct o_1003b7b0_1 *)ebx, (*out_edx), &pnx_callee_eax, out_edx));
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
            edi = (uintptr_t)(&((struct o_10041af0_v6 *)ebp)->a_0[12]);
        E_100577c8:;
            t58 = l_18.f_0;
            l_30 = (struct o_n23041 *)t58;
            *out_eax = eax;
            t59 = (XI_AT(-52) CMoAttachments_SetTarget(edi, (struct o_1003b830_1 *)t58, (*out_edx), &pnx_callee_eax, out_edx));
            eax = t59;
        E_100577d4:;
            *out_ebp = ebp;
            *out_edx = arg_0x4;
            t60 = arg_0x4;
            ((XI_AT(-48) YmGenerater_create_elem_task(0u, (struct o_100531d0_1 *)(*((uintptr_t *)t60)), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (struct o_100531d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t61 = (*out_edx);
            edx = t61;
        E_100577df:;
            *out_eax = arg_0x4;
            *out_edx = edx;
            t62 = arg_0x4;
            t63 = YmGenerater_YmGenerater_GetCode_8InitCode_wrapper((void *)(*((uintptr_t *)t62)));
            t64 = (*out_edx);
            eax = t63;
            edx = t64;
        E_100577ea:;
            if (eax == 0x47u)
            {
            E_100577f3:;
                l_30 = 0;
                (XI_AT(-52) Idle_11YmGeneraterFP6YmElem_native(0u, (struct o_100496f0_1 *)(*((uintptr_t *)arg_0x4)), in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100496f0_1 *)(*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            E_10057800:;
            }
        }
    }
L_10057abd:;
E_10057abd:;
    t110 = self->f_88;
    l_30 = (struct o_n23041 *)t110;
    *out_eax = (uintptr_t)self->f_80;
    *out_edx = t110;
    t111 = (uintptr_t)self->f_80;
    t112 = (uintptr_t)YmScheduler_GetNextTag((struct o_10056ac0_0 *)t110);
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
E_10057ad1:;
    l_30 = (struct o_n23041 *)eax;
    *out_eax = eax;
    *out_edx = edx;
    t114 = YmSchedulerTask_SetNextTag((struct o_10062de0_0 *)self, eax, pnx_st, pnx_top, pnx_fcw);
    t115 = (*out_edx);
    eax = t114;
    edx = t115;
E_10057ad9:;
    d116 = (double)self->f_98;
    if (d116 != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d116, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10057afc;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d116, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10057aec:;
    if (self->f_88 != 0)
    {
        ecx = self->f_88;
        goto L_1005764e;
    }
E_10057afa:;
L_10057b0c:;
E_10057b0c:;
    d118 = (double)self->f_98;
    if (d118 < ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d118, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100575cf;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d118, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10057b23:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1005774a:;
E_1005774a:;
    eax = arg_0x4;
    ecx = *((uintptr_t *)arg_0x4);
L_10057766:;
E_10057766:;
    *out_eax = eax;
    t49 = YmGenerater_IsNever((struct o_10044ae0_v155 *)ecx, (*out_edx), out_edx);
    eax = t49;
    goto L_1005776b;
L_10057752:;
E_10057752:;
    *out_eax = eax;
    *out_edx = edx;
    t47 = YmGenerater_YmGenerater_GetCode_8InitCode_wrapper(((void *)ecx));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_10057757:;
    if (eax != 0x3du)
    {
        goto L_10057760;
    }
E_1005775c:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    goto L_1005776b;
L_10057760:;
E_10057760:;
    ecx = *((uintptr_t *)arg_0x4);
    goto L_10057766;
L_10057805:;
E_10057805:;
    if (((((struct o_1004e8d0_v10493 *)ecx)->f_34_4 & 0xfu) + ((((struct o_1004e8d0_v10493 *)ecx)->f_36_1 & 1u) * 0x10u)) == 0x14u)
    {
        edi = 6u;
        goto L_1005786c;
    }
    eax = (((struct o_1004e8d0_v10493 *)ecx)->f_34_4 & 0xfu) + ((((struct o_1004e8d0_v10493 *)ecx)->f_36_1 & 1u) * 0x10u);
    edx = (((struct o_1004e8d0_v10493 *)ecx)->f_36_1 & 1u) << 4u;
E_1005781c:;
    if (((int32_t)eax) < 1)
    {
        goto L_10057826;
    }
E_10057821:;
    if (((int32_t)eax) < 14)
    {
        goto L_1005782b;
    }
L_10057826:;
E_10057826:;
    if (((int32_t)eax) <= 15)
    {
        edi = 6u;
        goto L_1005786c;
    }
L_1005782b:;
E_1005782b:;
    *out_eax = eax;
    *out_edx = edx;
    t65 = (uintptr_t)(XI_AT(-48) YmAttachments_fn_1003b8b0((void *)(&self->a_4[12]), (*out_edx), out_edx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_10057835:;
    if (eax == 0)
    {
        goto L_1005784d;
    }
E_10057839:;
    *out_eax = eax;
    *out_edx = edx;
    t67 = (uintptr_t)(XI_AT(-48) YmAttachments_fn_1003b8b0((void *)(&self->a_4[12]), (*out_edx), out_edx));
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_10057840:;
    t69 = ((struct o_100575a0_v1090 *)eax)->f_b2;
    if ((t69 & 2u) != 0u)
    {
        goto L_10057abd;
    }
L_1005784d:;
E_1005784d:;
    *out_eax = eax;
    *out_edx = edx;
    t70 = (uintptr_t)(XI_AT(-48) YmAttachments_fn_1003b900((void *)(&self->a_4[12]), (*out_edx), out_edx));
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_10057854:;
    if (eax == 0)
    {
        edi = (uintptr_t)(&self->a_4[12]);
        goto L_1005786c;
    }
E_10057858:;
    *out_eax = eax;
    t72 = (uintptr_t)(XI_AT(-48) YmAttachments_fn_1003b900((void *)(&self->a_4[12]), (*out_edx), out_edx));
    eax = t72;
E_1005785f:;
    t73 = ((struct o_100575a0_v1090 *)eax)->f_b2;
    if ((t73 & 2u) != 0u)
    {
        goto L_10057abd;
    }
    edi = (uintptr_t)(&self->a_4[12]);
L_1005786c:;
E_1005786c:;
    if (!(((uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_d8 >> 0xcu) & 1u))
    {
        eax = (uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_d8 >> 0xcu;
        edx = *((uintptr_t *)arg_0x4);
    }
    else
    {
        ecx = arg_0x4;
        edx = *((uintptr_t *)arg_0x4);
    E_1005787f:;
        l_30 = (struct o_n23041 *)ecx;
        l_34.f_0 = 1u;
        l_30 = 0;
        *out_eax = (uintptr_t)(&l_30);
        *out_edx = edx;
        {
            l_34.f_0 = 1u;
            l_30 = 0;
            *out_ecx = (uintptr_t)self;
            t74 = (XI_AT(-56) YmSchedulerTask_YmSchedulerTask_GetTarget_d((*out_eax), out_ecx, out_edx));
        }
        t75 = (*out_edx);
        eax = t74;
        edx = t75;
    E_10057891:;
        l_38.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_38.f_0 = eax;
            *out_ecx = (uintptr_t)self;
            t76 = (XI_AT(-60) YmSchedulerTask_YmSchedulerTask_GetCaster_d((*out_eax), out_ecx, out_edx));
        }
        t77 = (*out_edx);
        eax = t76;
        edx = t77;
    E_10057899:;
        l_3c = (struct o_100531d0_v159 *)eax;
        *out_eax = eax;
        *out_edx = edx;
        t78 = YmSchedulerTask_YmSchedulerTask_read_members_for_TimeOffset((struct o_10057bd0_0 *)(&arg_at_4));
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
    E_100578a3:;
        *out_ebx = ebx;
        *out_eax = (uintptr_t)((struct o_100575a0_v1136 *)eax);
        t80 = (uint32_t)(XI_AT(-64) Generator_StopGenerators((uintptr_t)((struct o_100575a0_v1136 *)eax), (uintptr_t)l_30, (uintptr_t)l_3c, l_38.f_0, l_34.f_0, 0u, in_cf, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, pnx_st, pnx_top, pnx_fcw, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
        t81 = (*out_edx);
        eax = t80;
        edx = t81;
    }
E_100578aa:;
    *out_eax = eax;
    *out_edx = edx;
    t82 = YmGenerater_IsNever((struct o_10044ae0_v155 *)(*((uintptr_t *)arg_0x4)), (*out_edx), out_edx);
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
E_100578b5:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100578ea;
    }
E_100578b9:;
    *out_eax = arg_0x4;
    *out_edx = self->f_88;
    t84 = arg_0x4;
    t85 = self->f_88;
    t86 = ((struct o_100575a0_v1029 *)self->f_88)->f_6;
    t87 = (uint32_t)YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)(*((uintptr_t *)t84)));
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
    edi = ((uint32_t)edi & 0xffff0000u) | t86;
E_100578ce:;
    t89 = (uint32_t)eax + ((uint32_t)((int16_t)edi));
    l_18.f_0 = t89;
    d90 = (double)l_1c.f_0;
    if (((double)((int32_t)t89)) < d90)
    {
        goto L_10057abd;
    }
    eax = ((uint32_t)t89 & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)t89), d90, (*pnx_top), 0u, (uint32_t)in_fswx));
L_100578ea:;
E_100578ea:;
    *out_eax = eax;
    t91 = (XI_AT(-48) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
    eax = t91;
E_100578f4:;
    l_30 = (struct o_n23041 *)(intptr_t)1u;
    *out_eax = eax;
    *out_edx = arg_0x4;
    t92 = arg_0x4;
    t93 = *((uintptr_t *)arg_0x4);
    {
        l_30 = (struct o_n23041 *)(intptr_t)1u;
        t94 = (XI_AT(-52) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_4[12]), (*out_edx), out_edx));
    }
    t95 = (*out_edx);
    edx = t95;
    ebx = t93;
    ebp = eax;
    eax = t94;
E_10057905:;
    l_34.f_0 = eax;
    l_38.f_0 = ebp;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t96 = (uintptr_t)(XI_AT(-60) CMoGeneratorClone_CreateInstance(0u, ebx, ebp, eax, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (uintptr_t)l_30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t96;
E_1005790e:;
    if ((((uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu) + ((((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_36_1 & 1u) * 0x10u)) == 0x14u)
    {
        edx = (uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu;
        edi = eax;
    }
    else
    {
        edx = (uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu;
        edi = eax;
        eax = ((uint32_t)((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_34_4 & 0xfu) + ((((struct o_100575a0_v1200 *)(*((uintptr_t *)arg_0x4)))->f_36_1 & 1u) * 0x10u);
    E_10057935:;
        if (((int32_t)eax) < 1)
        {
            goto L_1005793f;
        }
    E_1005793a:;
        if (((int32_t)eax) < 14)
        {
            goto L_10057944;
        }
    L_1005793f:;
    E_1005793f:;
        if (((int32_t)eax) <= 15)
        {
            goto L_10057947;
        }
    L_10057944:;
    E_10057944:;
        ((struct o_1004e8d0_v8782 *)edi)->f_64 = (uintptr_t)self;
    }
L_10057947:;
E_10057947:;
    *out_eax = arg_0x4;
    t97 = arg_0x4;
    t98 = YmGenerater_IsNever((struct o_10044ae0_v155 *)(*((uintptr_t *)t97)), (*out_edx), out_edx);
    eax = t98;
E_10057952:;
    if (((uint8_t)eax) == 0u)
    {
    E_1005795a:;
        t99 = ((struct o_100575a0_v1247 *)edi)->f_d8;
        if (((uint32_t)t99 >> 0xcu) & 1u)
        {
            ebx = t99;
        }
        else
        {
            ebx = t99;
        E_1005796e:;
            d100 = (double)((struct o_100575a0_v1251 *)edi)->f_d0;
            if (d100 != ((double)g_103295d8))
            {
            E_10057988:;
                eax = 0u;
            }
            else
            {
            E_10057981:;
                eax = 1u;
            }
        E_1005798a:;
            t101 = (uint32_t)eax + ((uint32_t)((int16_t)((struct o_100575a0_v1029 *)self->f_88)->f_6));
            l_18.f_0 = t101;
            t102 = self->f_88;
            ((struct o_100575a0_v1251 *)edi)->f_d0 = (float)((float)((double)((int32_t)t101)));
            d103 = (double)l_1c.f_0;
            xi_fpush(pnx_st, pnx_top, d103);
            t104 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t104;
        E_100579ad:;
            t105 = ((((uint32_t)eax << 0xeu) ^ (uint32_t)ebx) & 0xfffc000u) ^ (uint32_t)ebx;
            ((struct o_100575a0_v1261 *)edi)->f_d8 = t105;
        }
    }
    goto L_10057abd;
L_100579c4:;
E_100579c4:;
    if (((struct o_100057d0_v234 *)eax)->f_c == 0u)
    {
        goto L_100579d0;
    }
    ecx = ((struct o_100057d0_v234 *)eax)->f_c;
E_100579cb:;
    t30 = ((struct o_100013c0_t3 *)ecx)->f_0;
    if (t30 != 0u)
    {
        goto L_10057a0e;
    }
L_100579d0:;
E_100579d0:;
    t36 = ((struct o_100030c0_v5 *)eax)->f_8;
    l_30 = (struct o_n23041 *)t36;
    l_34.f_0 = 7u;
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_eax = t36;
    t37 = (XI_AT(-60) SqsSePlay((void *)self->f_80->f_0, (struct x_XiDateTime *)(&l_10), 7u, t36, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    eax = t37;
E_100579e8:;
    ((struct o_100575a0_v1029 *)self->f_88)->f_c = ((struct o_100013c0_t3 *)eax)->f_0;
    if (((struct o_100575a0_v1029 *)self->f_88)->f_c == 0u)
    {
        goto L_10057abd;
    }
    eax = self->f_88;
    ecx = ((struct o_100575a0_v1029 *)self->f_88)->f_c;
E_10057a04:;
    t38 = ((struct o_100013c0_t3 *)ecx)->f_0;
    if (t38 != 0u)
    {
        goto L_100579c4;
    }
E_10057a09:;
    goto L_10057abd;
L_10057a0e:;
E_10057a0e:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100575a0_v1029 *)self->f_88)->f_0_1;
    edx = self->f_88;
    edi = ((struct o_100013c0_t3 *)ecx)->f_0;
L_10057aa4:;
E_10057aa4:;
    *out_edx = edx;
    d31 = (double)l_1c.f_0;
    xi_fpush(pnx_st, pnx_top, d31);
    t32 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10057aad:;
    l_30 = (struct o_n23041 *)eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30 = (struct o_n23041 *)eax;
        t34 = (XI_AT(-52) YmSchedulerTask_IsCasterKindOf((struct o_10057be0_2 *)self, (*out_edx), out_edx));
    }
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_10057ab5:;
    l_34.f_0 = eax;
    *out_ebx = ebx;
    {
        pnx_callee_eax = eax;
        ((XI_AT(-56) YmScheduler_OffsetExecute(((struct o_10056b20_0 *)edi), (struct o_10056b20_1 *)eax, (uintptr_t)l_30, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_10057abd;
L_10057a1d:;
E_10057a1d:;
    *out_eax = eax;
    t24 = (uintptr_t)(XI_AT(-48) YmAttachments_fn_1003b8b0((void *)(&self->a_4[12]), (*out_edx), out_edx));
    eax = t24;
E_10057a25:;
    t25 = ((struct o_100575a0_v1029 *)self->f_88)->f_8;
    l_30 = (struct o_n23041 *)t25;
    ecx = (uintptr_t)(&l_c);
    loc_30 = t25;
L_10057a8f:;
E_10057a8f:;
    l_34.f_0 = 7u;
    l_38.f_0 = ecx;
    *out_eax = (uintptr_t)((struct o_100575a0_v1324 **)eax);
    *out_edx = (uintptr_t)(*((struct o_100575a0_v1324 **)eax));
    t26 = *((struct o_100575a0_v1324 **)eax);
    t27 = XI_CALL_AT(-44, (uintptr_t)t26->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100575a0_v1324 **)eax), (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)7u, (uintptr_t)loc_30);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10057a9c:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_10057abd;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_10057aa2:;
    edi = ((struct o_100013c0_t3 *)eax)->f_0;
    goto L_10057aa4;
L_10057a35:;
E_10057a35:;
    *out_eax = eax;
    t14 = (uintptr_t)(XI_AT(-48) YmAttachments_fn_1003b8b0((void *)(&self->a_4[12]), (*out_edx), out_edx));
    eax = t14;
E_10057a3d:;
    t15 = ((struct o_100575a0_v1029 *)self->f_88)->f_8;
    l_30 = (struct o_n23041 *)t15;
    l_34.f_0 = 7u;
    l_38.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = *((uintptr_t *)eax);
    t16 = *((uintptr_t *)eax);
    t17 = XI_CALL_AT(-44, (uintptr_t)((struct o_100575a0_v1324 *)t16)->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 3u, (uintptr_t)(&l_8), (uintptr_t)7u, (uintptr_t)t15);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10057a58:;
    if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
    {
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    E_10057a5e:;
        *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
        *out_edx = edx;
        t19 = ((struct o_100013c0_t3 *)eax)->f_0;
        t20 = (XI_AT(-48) YmSchedulerTask_IsTargetKindOf((struct o_10057be0_2 *)self, (*out_edx), out_edx));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
        edi = t19;
    E_10057a67:;
        l_30 = (struct o_n23041 *)eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_30 = (struct o_n23041 *)eax;
            t22 = (XI_AT(-52) YmSchedulerTask_IsCasterKindOf((struct o_10057be0_2 *)self, (*out_edx), out_edx));
        }
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    E_10057a6f:;
        l_34.f_0 = eax;
        (XI_AT(-56) Scheduler_Kill((struct o_10056ef0_0 *)((struct o_100575a0_v1371 *)edi), (struct o_10056ef0_1 *)eax, (uintptr_t)l_30, (*out_edx), out_edx));
    E_10057a77:;
    }
    goto L_10057abd;
L_10057a79:;
E_10057a79:;
    *out_eax = eax;
    t12 = (uintptr_t)(XI_AT(-48) YmAttachments_fn_1003b8b0((void *)(&self->a_4[12]), (*out_edx), out_edx));
    eax = t12;
E_10057a81:;
    t13 = ((struct o_100575a0_v1029 *)self->f_88)->f_8;
    l_30 = (struct o_n23041 *)t13;
    ecx = (uintptr_t)(((void *)&l_8.f_4));
    loc_30 = t13;
    goto L_10057a8f;
L_10057afc:;
E_10057afc:;
    d117 = xi_fr(pnx_fcw, ((double)self->f_98) - ((double)l_1c.f_0));
    self->f_98 = (float)((float)d117);
    goto L_10057b0c;
    return 0u;
}

#undef CMoSchedularTask_Interpret
#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_TimeOffset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a19) YmSchedulerTask_TimeOffset(((a0) == 0x100575cfu ? 1u : (a0) == 0x100575e2u ? 2u : (a0) == 0x100575f8u ? 3u : (a0) == 0x10057610u ? 4u : (a0) == 0x10057619u ? 5u : (a0) == 0x10057620u ? 6u : (a0) == 0x10057628u ? 7u : (a0) == 0x10057631u ? 8u : (a0) == 0x1005763du ? 9u : (a0) == 0x10057646u ? 10u : (a0) == 0x1005764eu ? 11u : (a0) == 0x10057683u ? 12u : (a0) == 0x10057692u ? 13u : (a0) == 0x100576a2u ? 14u : (a0) == 0x100576b4u ? 15u : (a0) == 0x100576bbu ? 16u : (a0) == 0x100576c7u ? 17u : (a0) == 0x100576ceu ? 18u : (a0) == 0x100576e6u ? 19u : (a0) == 0x100576f1u ? 20u : (a0) == 0x10057706u ? 21u : (a0) == 0x10057710u ? 22u : (a0) == 0x10057717u ? 23u : (a0) == 0x1005772cu ? 24u : (a0) == 0x10057730u ? 25u : (a0) == 0x1005773cu ? 26u : (a0) == 0x10057740u ? 27u : (a0) == 0x1005774au ? 28u : (a0) == 0x10057752u ? 29u : (a0) == 0x10057757u ? 30u : (a0) == 0x1005775cu ? 31u : (a0) == 0x10057760u ? 32u : (a0) == 0x10057766u ? 33u : (a0) == 0x1005776bu ? 34u : (a0) == 0x1005778du ? 35u : (a0) == 0x10057792u ? 36u : (a0) == 0x10057797u ? 37u : (a0) == 0x1005779cu ? 38u : (a0) == 0x100577a0u ? 39u : (a0) == 0x100577aau ? 40u : (a0) == 0x100577b9u ? 41u : (a0) == 0x100577c8u ? 42u : (a0) == 0x100577d4u ? 43u : (a0) == 0x100577dfu ? 44u : (a0) == 0x100577eau ? 45u : (a0) == 0x100577f3u ? 46u : (a0) == 0x10057800u ? 47u : (a0) == 0x10057805u ? 48u : (a0) == 0x1005781cu ? 49u : (a0) == 0x10057821u ? 50u : (a0) == 0x10057826u ? 51u : (a0) == 0x1005782bu ? 52u : (a0) == 0x10057835u ? 53u : (a0) == 0x10057839u ? 54u : (a0) == 0x10057840u ? 55u : (a0) == 0x1005784du ? 56u : (a0) == 0x10057854u ? 57u : (a0) == 0x10057858u ? 58u : (a0) == 0x1005785fu ? 59u : (a0) == 0x1005786cu ? 60u : (a0) == 0x1005787fu ? 61u : (a0) == 0x10057891u ? 62u : (a0) == 0x10057899u ? 63u : (a0) == 0x100578a3u ? 64u : (a0) == 0x100578aau ? 65u : (a0) == 0x100578b5u ? 66u : (a0) == 0x100578b9u ? 67u : (a0) == 0x100578ceu ? 68u : (a0) == 0x100578eau ? 69u : (a0) == 0x100578f4u ? 70u : (a0) == 0x10057905u ? 71u : (a0) == 0x1005790eu ? 72u : (a0) == 0x10057935u ? 73u : (a0) == 0x1005793au ? 74u : (a0) == 0x1005793fu ? 75u : (a0) == 0x10057944u ? 76u : (a0) == 0x10057947u ? 77u : (a0) == 0x10057952u ? 78u : (a0) == 0x1005795au ? 79u : (a0) == 0x1005796eu ? 80u : (a0) == 0x10057981u ? 81u : (a0) == 0x10057988u ? 82u : (a0) == 0x1005798au ? 83u : (a0) == 0x100579adu ? 84u : (a0) == 0x100579c4u ? 85u : (a0) == 0x100579cbu ? 86u : (a0) == 0x100579d0u ? 87u : (a0) == 0x100579e8u ? 88u : (a0) == 0x10057a04u ? 89u : (a0) == 0x10057a09u ? 90u : (a0) == 0x10057a0eu ? 91u : (a0) == 0x10057a1du ? 92u : (a0) == 0x10057a25u ? 93u : (a0) == 0x10057a35u ? 94u : (a0) == 0x10057a3du ? 95u : (a0) == 0x10057a58u ? 96u : (a0) == 0x10057a5eu ? 97u : (a0) == 0x10057a67u ? 98u : (a0) == 0x10057a6fu ? 99u : (a0) == 0x10057a77u ? 100u : (a0) == 0x10057a79u ? 101u : (a0) == 0x10057a81u ? 102u : (a0) == 0x10057a8fu ? 103u : (a0) == 0x10057a9cu ? 104u : (a0) == 0x10057aa2u ? 105u : (a0) == 0x10057aa4u ? 106u : (a0) == 0x10057aadu ? 107u : (a0) == 0x10057ab5u ? 108u : (a0) == 0x10057abdu ? 109u : (a0) == 0x10057ad1u ? 110u : (a0) == 0x10057ad9u ? 111u : (a0) == 0x10057aecu ? 112u : (a0) == 0x10057afau ? 113u : (a0) == 0x10057afcu ? 114u : (a0) == 0x10057b0cu ? 115u : (a0) == 0x10057b23u ? 116u : 0u), (struct o_100575a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_100575a0_1 *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
