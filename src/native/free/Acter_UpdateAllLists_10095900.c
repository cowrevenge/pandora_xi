/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095900 */
#define XI_TYPED
#include "Acter_UpdateAllLists_10095900.h"
#include "Acter_ClearPendingState_10095dd0.h"
#include "Acter_IsEvent_10087060.h"
#include "Acter_UpdateActionState_10095e90.h"
#include "Acter_UpdateAllLists_step_gcGroupLookStart_100960f0.h"
#include "Acter_get_update_budget_10095d80.h"
#include "Acter_is_door_or_lift_kind_10096200.h"
#include "Acter_is_idle_visible_100961d0.h"
#include "Acter_rebuild_object_if_flagged_10095da0.h"
#include "Acter_update_mog_garden_object_10096040.h"
#include "Acter_update_mount_state_10095e30.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiModelActor_XiModelActor_is_model_loaded_100c4400.h"

/* not converted yet: XiAtelBuff_ObjectNew */
#ifdef XI_JUDGE32
#include "XiAtelBuff_ObjectNew_1008f740.h"
#ifdef XI_STACK
#define XiAtelBuff_ObjectNew(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(XiAtelBuff_ObjectNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#else
#define XiAtelBuff_ObjectNew(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(XiAtelBuff_ObjectNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#endif
#else
extern uintptr_t XiAtelBuff_ObjectNew(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_ObjectNew(sp, ...) (XiAtelBuff_ObjectNew)(__VA_ARGS__)
#endif
void Acter_UpdateAllLists(uint32_t pnx_entry, void *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    void *t102;
    uintptr_t t103;
    uintptr_t t104;
    void *t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
    uint32_t t33;
    void *t34;
    uintptr_t t35;
    uintptr_t t36;
    void *t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    void *t75;
    uintptr_t t76;
    uint32_t t77;
    void *t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    void *t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uint32_t t91;
    void *t92;
    uintptr_t t93;
    uintptr_t t94;
    void *t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1009592a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095933;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1009593e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095949;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095957;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095961;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095971;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1009597c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095988;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095991;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095997;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100959a9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100959b3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100959cb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100959d5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100959de;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100959e6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100959fe;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a0b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a18;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a25;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a33;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a38;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a47;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a71;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a77;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a85;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a94;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095a9a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095aa0;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095aad;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095aba;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095ac7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b01;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b0b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b16;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b18;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b27;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b39;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b47;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b54;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b73;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b81;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b8a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095b9a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095bc4;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095bcc;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095bda;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095be7;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c04;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c0e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c1e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c37;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c44;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c68;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c76;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c87;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c8f;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095c96;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095ca4;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095cb3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095cb7;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095cc1;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095cd1;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095ce9;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095cf7;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095d1b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095d29;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095d3a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095d49;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095d50;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095d5e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095d6d;
        default:
            break;
    }
    t1 = g_1035af38;
    g_10487e4c = 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = Acter_get_update_budget();
    t3 = (*out_ecx);
    t4 = (*out_edx);
    g_1035af38 = t2;
    if (g_1035af3c == 0xffffffffu)
    {
        eax = g_1035af3c;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = g_1035af3c;
        ecx = t3;
        edx = t4;
    E_1009592a:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t5 = (Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (((uint8_t)t5) != 0u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            goto L_10095997;
        }
        eax = t5;
        edx = t7;
        edi = 0u;
    L_10095933:;
    E_10095933:;
        if ((uint32_t)((int16_t)g_10485f7a.f_0_2) == edi)
        {
            ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        }
        else
        {
            ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        E_1009593e:;
            if (g_10480af0.a_0[(int32_t)((uint32_t)edi)] == 0)
            {
                eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
            }
            else
            {
                eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
            E_10095949:;
                if (!((((struct o_10084a80_v2 *)eax)->f_120 >> 9u) & 1u))
                {
                    edx = ((struct o_10084a80_v2 *)eax)->f_120 >> 9u;
                    goto L_1009597c;
                }
                edx = ((struct o_10084a80_v2 *)eax)->f_120 >> 9u;
            E_10095957:;
                if (((struct o_1004e8d0_v14810 *)eax)->f_a0 == 0u)
                {
                    goto L_1009597c;
                }
                esi = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
            E_10095961:;
                *out_eax = eax;
                t8 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_10330684), edx, &pnx_callee_eax, out_edx);
                t9 = (*out_edx);
                if (((uint8_t)t8) == 0u)
                {
                    eax = t8;
                    edx = t9;
                    goto L_1009597c;
                }
                eax = t8;
                edx = t9;
            E_10095971:;
                *out_edx = edx;
                {
                    pnx_callee_eax = eax;
                    t10 = (XiModelActor_XiModelActor_is_model_loaded((struct o_100c4400_0 *)((struct o_10095900_v480 *)esi), &pnx_callee_eax), pnx_callee_eax);
                }
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (((uint8_t)t10) != 0u)
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
                    goto L_10095988;
                }
                eax = t10;
                edx = t12;
            L_1009597c:;
            E_1009597c:;
                *out_eax = eax;
                t13 = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
                t14 = (uint32_t)(XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)t13, edx, (*out_esi), out_edx));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                eax = t14;
                ecx = t15;
                edx = t16;
            }
        }
    L_10095988:;
    E_10095988:;
        if (((int32_t)((uint32_t)edi + 1u)) < 2304)
        {
            edi = (uint32_t)edi + 1u;
            goto L_10095933;
        }
    E_10095991:;
        g_1035af3c = 0xffffffffu;
    }
L_10095997:;
E_10095997:;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    ebp = t17;
    edi = (uintptr_t)(g_10486020);
L_100959a9:;
E_100959a9:;
    if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
    {
        goto L_10095a85;
    }
    esi = ((struct o_100013c0_t3 *)edi)->f_0;
L_100959b3:;
E_100959b3:;
    t20 = (uint32_t)((struct o_10083430_v363 *)esi)->f_12c & 0xdfffffffu;
    ((struct o_10083430_v363 *)esi)->f_12c = t20;
    if (((uint32_t)t20 >> 0x1bu) & 1u)
    {
        eax = t20;
        ecx = (uint32_t)t20 >> 0x1bu;
        goto L_100959e6;
    }
    eax = t20;
    ecx = (uint32_t)t20 >> 0x1bu;
E_100959cb:;
    if (((uint32_t)eax >> 0x1cu) & 1u)
    {
        edx = (uint32_t)eax >> 0x1cu;
        goto L_100959e6;
    }
    edx = (uint32_t)eax >> 0x1cu;
E_100959d5:;
    if ((((struct o_10083430_v411 *)esi)->f_1d0 & 4u) != 0u)
    {
        goto L_100959e6;
    }
E_100959de:;
    if (esi != ebp)
    {
        goto L_10095a77;
    }
L_100959e6:;
E_100959e6:;
    ((struct o_10095900_v531 *)esi)->f_12c = (uint32_t)((uint32_t)eax | 0x20000000u);
    if (!((((struct o_10095900_v531 *)esi)->f_120 >> 0x17u) & 1u))
    {
        goto L_10095a38;
    }
    eax = ((struct o_10095900_v531 *)esi)->f_120 >> 0x17u;
E_100959fe:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = Acter_is_idle_visible((uintptr_t)((struct o_10095900_v538 *)esi));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((uint8_t)t21) != 1u)
    {
        ecx = t22;
        goto L_10095a33;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_10095a0b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t24 = Acter_is_door_or_lift_kind((uintptr_t)((struct o_10095900_v549 *)esi));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (((uint8_t)t24) != 1u)
    {
        ecx = t25;
        goto L_10095a33;
    }
    eax = t24;
    edx = t26;
E_10095a18:;
    if ((((uint8_t)eax) & ((uint8_t)(((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u))) != 0u)
    {
        ecx = ((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u;
        goto L_10095a33;
    }
E_10095a25:;
    *out_eax = eax;
    t27 = (XI_AT(-20) XiAtelBuff_fn_10092900((struct o_10092900_0 *)esi, edx, (*out_esi), out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
L_10095a77:;
E_10095a77:;
    if (((struct o_10095900_v569 *)esi)->f_e8 != 0u)
    {
        esi = ((struct o_10095900_v569 *)esi)->f_e8;
        goto L_100959b3;
    }
L_10095a85:;
E_10095a85:;
    if (((int32_t)((uint32_t)edi + 4u)) < (uintptr_t)(&g_10487020))
    {
        edi = (uint32_t)edi + 4u;
        goto L_100959a9;
    }
E_10095a94:;
    edi = (uintptr_t)(g_10486020);
L_10095a9a:;
E_10095a9a:;
    if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
    {
        goto L_10095b0b;
    }
    esi = ((struct o_100013c0_t3 *)edi)->f_0;
L_10095aa0:;
E_10095aa0:;
    if ((((struct o_10062900_v141 *)esi)->f_12c >> 0x1du) & 1u)
    {
        eax = ((struct o_10062900_v141 *)esi)->f_12c >> 0x1du;
    }
    else
    {
        eax = ((struct o_10062900_v141 *)esi)->f_12c >> 0x1du;
    E_10095aad:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t44 = Acter_is_idle_visible((uintptr_t)((struct o_10095900_v538 *)esi));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (((uint8_t)t44) == 0u)
        {
            eax = t44;
            edx = t46;
            goto L_10095ac7;
        }
        eax = t44;
        ecx = t45;
        edx = t46;
    E_10095aba:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t47 = Acter_is_door_or_lift_kind((uintptr_t)((struct o_10095900_v549 *)esi));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (((uint8_t)t47) != 0u)
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            goto L_10095b01;
        }
        eax = t47;
        edx = t49;
    L_10095ac7:;
    E_10095ac7:;
        t50 = (uint32_t)((struct o_10095900_v602 *)esi)->f_12c | 0x20000000u;
        ((struct o_10095900_v602 *)esi)->f_12c = t50;
        *out_ebx = 0xdfffffffu;
        *out_edi = edi;
        *out_ebp = in_ebp;
        *out_eax = eax;
        *out_ecx = t50;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t51 = ((XI_AT(-20) Acter_rebuild_object_if_flagged((struct o_10095da0_0 *)esi, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t52 = (*out_ecx);
        t53 = (*out_edx);
        *out_ecx = t52;
        *out_edx = t53;
        {
            l_10.f_0 = esi;
            l_c.f_0 = in_edi;
            (XI_AT(-24) Acter_ClearPendingState((struct o_10095dd0_0 *)esi, t51, (*out_edx), out_edx));
            t54 = 0u;
        }
        t55 = (*out_ecx);
        t56 = (*out_edx);
        *out_ecx = t55;
        *out_edx = t56;
        {
            l_14.f_0 = esi;
            l_10.f_0 = esi;
            t57 = ((XI_AT(-28) Acter_update_mount_state((struct o_10095e30_0 *)esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t58 = (*out_ecx);
        t59 = (*out_edx);
        *out_edx = t59;
        {
            l_18.f_0 = esi;
            l_14.f_0 = esi;
            l_10.f_0 = esi;
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            t60 = (XI_AT(-32) Acter_UpdateActionState(t58, (struct o_10095e90_1 *)esi, (*out_edx), out_ecx, out_edx));
        }
        t61 = (*out_edx);
        *out_ebx = 0xdfffffffu;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = in_ebp;
        t62 = XiAtelBuff_ObjectNew(-16, 0x0u, esi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t61, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t63 = (*out_ecx);
        t64 = (*out_edx);
        g_10487e4c = (uint32_t)((uint32_t)g_10487e4c + 1u);
        eax = t62;
        ecx = t63;
        edx = t64;
    }
L_10095b01:;
E_10095b01:;
    if (((struct o_10095900_v569 *)esi)->f_e8 != 0u)
    {
        esi = ((struct o_10095900_v569 *)esi)->f_e8;
        goto L_10095aa0;
    }
L_10095b0b:;
E_10095b0b:;
    if (((int32_t)((uint32_t)edi + 4u)) < (uintptr_t)(&g_10487020))
    {
        edi = (uint32_t)edi + 4u;
        goto L_10095a9a;
    }
E_10095b16:;
    edi = 0u;
L_10095b18:;
E_10095b18:;
    if (g_10486020[(int32_t)((uint32_t)edi)] == 0)
    {
        goto L_10095bda;
    }
    esi = g_10486020[(int32_t)((uint32_t)edi)];
L_10095b27:;
E_10095b27:;
    if (!((((struct o_10062900_v141 *)esi)->f_12c >> 0x1du) & 1u))
    {
        ecx = ((struct o_10062900_v141 *)esi)->f_12c >> 0x1du;
    E_10095b39:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t65 = (XI_AT(-24) Acter_UpdateAllLists_step_gcGroupLookStart(0u, ((void *)ecx), (struct o_100960f0_2 *)((struct o_10095900_v711 *)esi), edi, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t66 = (*out_ecx);
        t67 = (*out_edx);
        if (((uint8_t)t65) != 0u)
        {
            goto L_10095b54;
        }
        eax = t65;
        ecx = t66;
        edx = t67;
    E_10095b47:;
        *out_eax = eax;
        *out_edx = edx;
        t68 = Acter_is_door_or_lift_kind((uintptr_t)((struct o_10095900_v549 *)esi));
        t69 = (*out_edx);
        if (((uint8_t)t68) != 0u)
        {
            eax = t68;
            edx = t69;
            goto L_10095bcc;
        }
    L_10095b54:;
    E_10095b54:;
        t70 = (uint32_t)((struct o_10095900_v734 *)esi)->f_12c | 0x20000000u;
        t71 = ((struct o_10095900_v734 *)esi)->f_120;
        ((struct o_10095900_v734 *)esi)->f_12c = t70;
        if (!((t71 >> 0x17u) & 1u))
        {
            eax = t70;
            goto L_10095b8a;
        }
        eax = t70;
        edx = t71 >> 0x17u;
    E_10095b73:;
        if ((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 1u)
        {
            goto L_10095b8a;
        }
    E_10095b81:;
        *out_eax = eax;
        t72 = (XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)esi, edx, (*out_esi), out_edx));
        t73 = (*out_edx);
        eax = t72;
        edx = t73;
    }
L_10095bcc:;
E_10095bcc:;
    if (((struct o_10095900_v569 *)esi)->f_e8 != 0u)
    {
        esi = ((struct o_10095900_v569 *)esi)->f_e8;
        goto L_10095b27;
    }
L_10095bda:;
E_10095bda:;
    if (((int32_t)((uint32_t)edi + 1u)) < 1024)
    {
        edi = (uint32_t)edi + 1u;
        goto L_10095b18;
    }
E_10095be7:;
    t87 = g_1035af38;
    t88 = g_10487e4c;
    g_10487e50 = t88;
    if (((int32_t)t88) < ((int32_t)t87))
    {
        ecx = t87;
        edi = (uintptr_t)(g_10486020);
        goto L_10095cb7;
    }
    edi = (uintptr_t)(g_10486020);
L_10095c04:;
E_10095c04:;
    if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
    {
        goto L_10095ca4;
    }
    esi = ((struct o_100013c0_t3 *)edi)->f_0;
L_10095c0e:;
E_10095c0e:;
    t89 = ((struct o_10083430_v363 *)esi)->f_12c;
    if (!(((uint32_t)t89 >> 0x1du) & 1u))
    {
        eax = t89;
        ecx = (uint32_t)t89 >> 0x1du;
    E_10095c1e:;
        t90 = ((struct o_10095900_v531 *)esi)->f_120;
        ((struct o_10095900_v531 *)esi)->f_12c = (uint32_t)((uint32_t)eax | 0x20000000u);
        if (!((t90 >> 0x17u) & 1u))
        {
            eax = (uint32_t)eax | 0x20000000u;
            edx = t90 >> 0x17u;
            goto L_10095c44;
        }
        edx = t90 >> 0x17u;
    E_10095c37:;
        if (!((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 1u))
        {
            eax = ((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u;
            goto L_10095c8f;
        }
        eax = ((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u;
    L_10095c44:;
    E_10095c44:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            (XI_AT(-20) Acter_ClearPendingState((struct o_10095dd0_0 *)esi, eax, (*out_edx), out_edx));
            t91 = 0u;
        }
        t92 = ((void *)(*out_ecx));
        t93 = (*out_edx);
        *out_ecx = (uintptr_t)t92;
        *out_edx = t93;
        {
            l_10.f_0 = esi;
            l_c.f_0 = in_edi;
            t94 = ((XI_AT(-24) Acter_update_mount_state((struct o_10095e30_0 *)esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t95 = ((void *)(*out_ecx));
        t96 = (*out_edx);
        *out_edx = t96;
        (XI_AT(-28) Acter_UpdateActionState((uintptr_t)t95, (struct o_10095e90_1 *)esi, (*out_edx), out_ecx, out_edx));
        t97 = (*out_edx);
        if (((int32_t)g_10487e4c) >= ((int32_t)g_1035af38))
        {
            eax = g_10487e4c;
            edx = t97;
            goto L_10095c76;
        }
        eax = g_10487e4c;
        ecx = g_1035af38;
        edx = t97;
    E_10095c68:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t98 = (XI_AT(-24) Acter_update_mog_garden_object(0u, (struct o_10096040_1 *)((struct o_10095900_v549 *)esi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t99 = (*out_edx);
        if (((uint8_t)t98) == 0u)
        {
            goto L_10095c87;
        }
        eax = t98;
        edx = t99;
    L_10095c76:;
    E_10095c76:;
        if (((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 1u) != 1u)
        {
            goto L_10095c8f;
        }
    L_10095c87:;
    E_10095c87:;
        ((struct o_10062900_v141 *)esi)->f_12c = (uint32_t)(((struct o_10062900_v141 *)esi)->f_12c & 0xdfffffffu);
    }
L_10095c96:;
E_10095c96:;
    if (((struct o_10095900_v569 *)esi)->f_e8 != 0u)
    {
        esi = ((struct o_10095900_v569 *)esi)->f_e8;
        goto L_10095c0e;
    }
L_10095ca4:;
E_10095ca4:;
    if (((int32_t)((uint32_t)edi + 4u)) < (uintptr_t)(&g_10487020))
    {
        edi = (uint32_t)edi + 4u;
        goto L_10095c04;
    }
E_10095cb3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10095a33:;
E_10095a33:;
L_10095a38:;
E_10095a38:;
    if (((int32_t)g_10487e4c) >= ((int32_t)g_1035af38))
    {
        eax = g_1035af38;
        edx = g_10487e4c;
    E_10095a71:;
        ((struct o_10062900_v141 *)esi)->f_12c = (uint32_t)(((struct o_10062900_v141 *)esi)->f_12c & 0xdfffffffu);
    }
    else
    {
        eax = g_1035af38;
        edx = g_10487e4c;
    E_10095a47:;
        *out_ebx = 0xdfffffffu;
        *out_edi = edi;
        *out_ebp = ebp;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = in_ebp;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t30 = ((XI_AT(-24) Acter_rebuild_object_if_flagged((struct o_10095da0_0 *)esi, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t31 = ((void *)(*out_ecx));
        t32 = (*out_edx);
        *out_ecx = (uintptr_t)t31;
        *out_edx = t32;
        {
            l_14.f_0 = esi;
            l_10.f_0 = in_ebp;
            (XI_AT(-28) Acter_ClearPendingState((struct o_10095dd0_0 *)esi, t30, (*out_edx), out_edx));
            t33 = 0u;
        }
        t34 = ((void *)(*out_ecx));
        t35 = (*out_edx);
        *out_ecx = (uintptr_t)t34;
        *out_edx = t35;
        {
            l_18.f_0 = esi;
            l_14.f_0 = esi;
            t36 = ((XI_AT(-32) Acter_update_mount_state((struct o_10095e30_0 *)esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t37 = ((void *)(*out_ecx));
        t38 = (*out_edx);
        *out_edx = t38;
        {
            l_1c.f_0 = esi;
            l_18.f_0 = esi;
            l_14.f_0 = esi;
            l_10.f_0 = in_ebp;
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            t39 = (XI_AT(-36) Acter_UpdateActionState((uintptr_t)t37, (struct o_10095e90_1 *)esi, (*out_edx), out_ecx, out_edx));
        }
        t40 = (*out_edx);
        *out_ebx = 0xdfffffffu;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = ebp;
        t41 = XiAtelBuff_ObjectNew(-20, 0x0u, esi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t40, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        g_10487e4c = (uint32_t)((uint32_t)g_10487e4c + 1u);
        eax = t41;
        ecx = t42;
        edx = t43;
    }
    goto L_10095a77;
L_10095b8a:;
E_10095b8a:;
    if (((int32_t)g_10487e4c) >= ((int32_t)g_1035af38))
    {
        edx = g_10487e4c;
    E_10095bc4:;
        ((struct o_10095900_v925 *)esi)->f_12c = (uint32_t)((uint32_t)eax & 0xdfffffffu);
        eax = (uint32_t)eax & 0xdfffffffu;
    }
    else
    {
        ecx = g_1035af38;
        edx = g_10487e4c;
    E_10095b9a:;
        *out_ebx = 0xdfffffffu;
        *out_edi = edi;
        *out_ebp = in_ebp;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t74 = ((XI_AT(-20) Acter_rebuild_object_if_flagged((struct o_10095da0_0 *)esi, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t75 = ((void *)(*out_ecx));
        t76 = (*out_edx);
        *out_ecx = (uintptr_t)t75;
        *out_edx = t76;
        {
            l_10.f_0 = esi;
            l_c.f_0 = in_edi;
            (XI_AT(-24) Acter_ClearPendingState((struct o_10095dd0_0 *)esi, t74, (*out_edx), out_edx));
            t77 = 0u;
        }
        t78 = ((void *)(*out_ecx));
        t79 = (*out_edx);
        *out_ecx = (uintptr_t)t78;
        *out_edx = t79;
        {
            l_14.f_0 = esi;
            l_10.f_0 = esi;
            t80 = ((XI_AT(-28) Acter_update_mount_state((struct o_10095e30_0 *)esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t81 = ((void *)(*out_ecx));
        t82 = (*out_edx);
        *out_edx = t82;
        {
            l_18.f_0 = esi;
            l_14.f_0 = esi;
            l_10.f_0 = esi;
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            t83 = (XI_AT(-32) Acter_UpdateActionState((uintptr_t)t81, (struct o_10095e90_1 *)esi, (*out_edx), out_ecx, out_edx));
        }
        t84 = (*out_edx);
        *out_ebx = 0xdfffffffu;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = in_ebp;
        t85 = XiAtelBuff_ObjectNew(-16, 0x0u, esi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t84, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t86 = (*out_edx);
        g_10487e4c = (uint32_t)((uint32_t)g_10487e4c + 1u);
        eax = t85;
        edx = t86;
    }
    goto L_10095bcc;
L_10095c8f:;
E_10095c8f:;
    (XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)esi, edx, (*out_esi), out_edx));
    goto L_10095c96;
L_10095cb7:;
E_10095cb7:;
    if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
    {
        goto L_10095d5e;
    }
    esi = ((struct o_100013c0_t3 *)edi)->f_0;
L_10095cc1:;
E_10095cc1:;
    t100 = ((struct o_10083430_v363 *)esi)->f_12c;
    if (!(((uint32_t)t100 >> 0x1du) & 1u))
    {
        eax = t100;
        edx = (uint32_t)t100 >> 0x1du;
    E_10095cd1:;
        ((struct o_10095900_v531 *)esi)->f_12c = (uint32_t)((uint32_t)eax | 0x20000000u);
        if (!((((struct o_10095900_v531 *)esi)->f_120 >> 0x17u) & 1u))
        {
            eax = ((struct o_10095900_v531 *)esi)->f_120 >> 0x17u;
            goto L_10095cf7;
        }
        eax = ((struct o_10095900_v531 *)esi)->f_120 >> 0x17u;
    E_10095ce9:;
        if (!((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 1u))
        {
            goto L_10095d49;
        }
        ecx = ((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u;
    L_10095cf7:;
    E_10095cf7:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            (XI_AT(-20) Acter_ClearPendingState((struct o_10095dd0_0 *)esi, eax, (*out_edx), out_edx));
            t101 = 0u;
        }
        t102 = ((void *)(*out_ecx));
        t103 = (*out_edx);
        *out_ecx = (uintptr_t)t102;
        *out_edx = t103;
        {
            l_10.f_0 = esi;
            l_c.f_0 = in_edi;
            t104 = ((XI_AT(-24) Acter_update_mount_state((struct o_10095e30_0 *)esi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t105 = ((void *)(*out_ecx));
        t106 = (*out_edx);
        *out_edx = t106;
        (XI_AT(-28) Acter_UpdateActionState((uintptr_t)t105, (struct o_10095e90_1 *)esi, (*out_edx), out_ecx, out_edx));
        t107 = (*out_edx);
        if (((int32_t)g_10487e4c) >= ((int32_t)g_1035af38))
        {
            eax = g_10487e4c;
            goto L_10095d29;
        }
        eax = g_10487e4c;
        ecx = g_1035af38;
        edx = t107;
    E_10095d1b:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t108 = (XI_AT(-24) Acter_update_mog_garden_object(0u, (struct o_10096040_1 *)((struct o_10095900_v549 *)esi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t109 = (*out_edx);
        if (((uint8_t)t108) == 0u)
        {
            eax = t108;
            edx = t109;
            goto L_10095d3a;
        }
        eax = t108;
    L_10095d29:;
    E_10095d29:;
        if (((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 1u) != 1u)
        {
            edx = ((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 0xffffff00u) | ((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 1u);
            goto L_10095d49;
        }
        edx = ((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 0xffffff00u) | ((((struct o_10076ff0_v2114 *)esi)->f_130 >> 3u) & 1u);
    L_10095d3a:;
    E_10095d3a:;
        *out_ebx = 0xdfffffffu;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = in_ebp;
        XiAtelBuff_ObjectNew(-16, 0x0u, esi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t110 = (*out_ecx);
        g_10487e4c = (uint32_t)((uint32_t)g_10487e4c + 1u);
        ecx = t110;
    }
L_10095d50:;
E_10095d50:;
    if (((struct o_10095900_v569 *)esi)->f_e8 != 0u)
    {
        esi = ((struct o_10095900_v569 *)esi)->f_e8;
        goto L_10095cc1;
    }
L_10095d5e:;
E_10095d5e:;
    if (((int32_t)((uint32_t)edi + 4u)) < (uintptr_t)(&g_10487020))
    {
        edi = (uint32_t)edi + 4u;
        goto L_10095cb7;
    }
E_10095d6d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10095d49:;
E_10095d49:;
    (XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)esi, edx, (*out_esi), out_edx));
    t111 = (*out_ecx);
    ecx = t111;
    goto L_10095d50;
    return;
}

#undef XiAtelBuff_ObjectNew
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateAllLists(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) Acter_UpdateAllLists(((a0) == 0x1009592au ? 1u : (a0) == 0x10095933u ? 2u : (a0) == 0x1009593eu ? 3u : (a0) == 0x10095949u ? 4u : (a0) == 0x10095957u ? 5u : (a0) == 0x10095961u ? 6u : (a0) == 0x10095971u ? 7u : (a0) == 0x1009597cu ? 8u : (a0) == 0x10095988u ? 9u : (a0) == 0x10095991u ? 10u : (a0) == 0x10095997u ? 11u : (a0) == 0x100959a9u ? 12u : (a0) == 0x100959b3u ? 13u : (a0) == 0x100959cbu ? 14u : (a0) == 0x100959d5u ? 15u : (a0) == 0x100959deu ? 16u : (a0) == 0x100959e6u ? 17u : (a0) == 0x100959feu ? 18u : (a0) == 0x10095a0bu ? 19u : (a0) == 0x10095a18u ? 20u : (a0) == 0x10095a25u ? 21u : (a0) == 0x10095a33u ? 22u : (a0) == 0x10095a38u ? 23u : (a0) == 0x10095a47u ? 24u : (a0) == 0x10095a71u ? 25u : (a0) == 0x10095a77u ? 26u : (a0) == 0x10095a85u ? 27u : (a0) == 0x10095a94u ? 28u : (a0) == 0x10095a9au ? 29u : (a0) == 0x10095aa0u ? 30u : (a0) == 0x10095aadu ? 31u : (a0) == 0x10095abau ? 32u : (a0) == 0x10095ac7u ? 33u : (a0) == 0x10095b01u ? 34u : (a0) == 0x10095b0bu ? 35u : (a0) == 0x10095b16u ? 36u : (a0) == 0x10095b18u ? 37u : (a0) == 0x10095b27u ? 38u : (a0) == 0x10095b39u ? 39u : (a0) == 0x10095b47u ? 40u : (a0) == 0x10095b54u ? 41u : (a0) == 0x10095b73u ? 42u : (a0) == 0x10095b81u ? 43u : (a0) == 0x10095b8au ? 44u : (a0) == 0x10095b9au ? 45u : (a0) == 0x10095bc4u ? 46u : (a0) == 0x10095bccu ? 47u : (a0) == 0x10095bdau ? 48u : (a0) == 0x10095be7u ? 49u : (a0) == 0x10095c04u ? 50u : (a0) == 0x10095c0eu ? 51u : (a0) == 0x10095c1eu ? 52u : (a0) == 0x10095c37u ? 53u : (a0) == 0x10095c44u ? 54u : (a0) == 0x10095c68u ? 55u : (a0) == 0x10095c76u ? 56u : (a0) == 0x10095c87u ? 57u : (a0) == 0x10095c8fu ? 58u : (a0) == 0x10095c96u ? 59u : (a0) == 0x10095ca4u ? 60u : (a0) == 0x10095cb3u ? 61u : (a0) == 0x10095cb7u ? 62u : (a0) == 0x10095cc1u ? 63u : (a0) == 0x10095cd1u ? 64u : (a0) == 0x10095ce9u ? 65u : (a0) == 0x10095cf7u ? 66u : (a0) == 0x10095d1bu ? 67u : (a0) == 0x10095d29u ? 68u : (a0) == 0x10095d3au ? 69u : (a0) == 0x10095d49u ? 70u : (a0) == 0x10095d50u ? 71u : (a0) == 0x10095d5eu ? 72u : (a0) == 0x10095d6du ? 73u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
