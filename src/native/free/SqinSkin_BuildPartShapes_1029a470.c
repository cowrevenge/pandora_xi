/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a470 */
#define XI_TYPED
#include "SqinSkin_BuildPartShapes_1029a470.h"
#include "M4fInverse_1027f100.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqdfShape_Create_102aeeb0.h"
#include "SqskSkeleton_Release_1027c9f0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqTimerNow_102750b0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sq_vec3_copy_10274670.h"

void SqinSkin_BuildPartShapes(uint32_t pnx_entry, void *self, struct o_1029a470_2 *arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c8 (*(uint32_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uint32_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_1029a470_v646 **)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t **)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-64)))
#else
    uint32_t l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    uint32_t l_9c;
    struct o_1029a470_v646 *l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6146 l_8c;
    uint32_t *l_88;
    uintptr_t l_84;
    struct x_YmMcb l_80;
    struct o_1024f920_v109 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_94;
    uintptr_t loc_98;
    uint32_t loc_9c;
    uintptr_t loc_a0;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    void *t20;
    struct o_10001520_v178 *t21;
    uintptr_t t22;
    struct o_1029a470_v590 *t23;
    struct o_1029a470_v588 *t24;
    uintptr_t t25;
    uintptr_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1026e110_v1 *t30;
    void *t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    void *t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    void *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    struct o_1024f920_v109 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    void *t54;
    uintptr_t t55;
    uintptr_t t56;
    void *t57;
    uintptr_t t58;
    void *t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    void *t63;
    uintptr_t t64;
    void *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    void *t8;
    uintptr_t t80;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_a0.f_0;
            *out_edi = l_a0.f_0;
            goto E_1029a486;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a48d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a4a4;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_94 = l_94.f_0;
            goto E_1029a4b4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a4ba;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_94 = l_94.f_0;
            goto E_1029a4bd;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a4ca;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a4d9;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a4e1;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_9c = l_9c;
            goto E_1029a501;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a51a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a54e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a571;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a57d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_98 = (uintptr_t)l_98;
            goto E_1029a581;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a59d;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_98 = (uintptr_t)l_98;
            goto E_1029a5b0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a5bc;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a5d2;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a5d7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a5ec;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a604;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a609;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a61e;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a631;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a639;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a64e;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a655;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a66c;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a67c;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a686;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_9c = l_9c;
            goto E_1029a69f;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_9c = l_9c;
            goto E_1029a6a9;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_9c = l_9c;
            goto E_1029a6b0;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a6c0;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_9c = l_9c;
            goto E_1029a6cd;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029a6e8;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_a0 = l_a0.f_0;
            goto E_1029a6fe;
        default:
            break;
    }
    l_a0.f_0 = in_edi;
    if (arg1 == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        loc_a0 = in_edi;
    }
    else
    {
    E_1029a486:;
        l_a4.f_0 = in_ebx;
        l_a8.f_0 = in_esi;
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (XI_AT(-172) sqTimerNow(0u, self, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1029a48d:;
        l_ac.f_0 = 0x216u;
        l_b0.f_0 = (uintptr_t)(&g_103bc310);
        l_b4.f_0 = 0x40u;
        l_b8.f_0 = 1u;
        l_8c.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_a8.f_0 = l_a8.f_0;
            l_a4.f_0 = l_a4.f_0;
            l_a0.f_0 = l_a0.f_0;
            l_9c = l_9c;
            l_98 = l_98;
            pnx_callee_eax = (*out_eax);
            t4 = (uint32_t)(XI_AT(-188) sqMemPoolAlloc(0u, 0x216u, 1u, 0x40u, (uintptr_t)(&g_103bc310), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = ((void *)(*out_ecx));
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
    E_1029a4a4:;
        l_94.f_0 = eax;
        if (arg1->f_1c == 0)
        {
            ebx = eax;
            loc_94 = eax;
            eax = arg1->f_1c;
        }
        else
        {
            ebx = eax;
            loc_94 = eax;
            eax = arg1->f_1c;
        E_1029a4b4:;
            l_ac.f_0 = (uintptr_t)((struct o_1029a470_v505 *)eax);
            *out_eax = (uintptr_t)((struct o_1029a470_v505 *)eax);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t7 = (XI_AT(-176) SqskSkeleton_Release((uintptr_t)((struct o_1029a470_v505 *)eax), (uintptr_t)((struct o_1029a470_v505 *)eax), (uintptr_t)((void *)(*out_ecx)), (*out_edx)));
            t8 = ((void *)(*out_ecx));
            t9 = (*out_edx);
            eax = t7;
            ecx = (uintptr_t)t8;
            edx = t9;
        E_1029a4ba:;
            loc_94 = l_94.f_0;
        }
    E_1029a4bd:;
        l_ac.f_0 = in_ebp;
        t10 = arg1->f_3c;
        l_84 = t10;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (XI_AT(-176) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
        esi = t10;
    E_1029a4ca:;
        t13 = ((struct o_1029a470_v832 *)arg1->f_24)->f_14;
        l_b0.f_0 = t13;
        l_b4.f_0 = ebx;
        *out_eax = arg1->f_24;
        *out_ecx = t13;
        *out_edx = edx;
        t14 = arg1->f_24;
        t15 = (XI_AT(-184) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t13, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t16 = ((void *)(*out_ecx));
        t17 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t16;
        edx = t17;
        ebp = eax;
        eax = t15;
    E_1029a4d9:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (XI_AT(-176) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    E_1029a4e1:;
        l_9c = 0u;
        t20 = (void *)XI_NARROW(((uint32_t)eax + (uint32_t)g_109a2830) - (uint32_t)ebp);
        g_109a2830 = (uintptr_t)t20;
        if (((int32_t)esi) <= 0)
        {
            ecx = (uintptr_t)t20;
            goto L_1029a69f;
        }
        loc_9c = 0u;
    L_1029a501:;
    E_1029a501:;
        t21 = arg1->f_38[(int32_t)loc_9c]->f_30;
        l_88 = (uint32_t *)t21;
        *out_eax = loc_9c;
        t22 = arg1->f_38[(int32_t)loc_9c]->f_50;
        t23 = arg1->f_38[(int32_t)loc_9c];
        t24 = ((struct o_1029a470_v588 *)(XI_AT(-176) SqdfShape_Create(((void *)(*out_ecx)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx)));
        eax = (uintptr_t)t24;
        ebp = t22;
        esi = (uintptr_t)t23;
    E_1029a51a:;
        ((struct o_1029a470_v591 *)esi)->f_54 = (uintptr_t)((struct o_1029a470_v592 *)eax);
        ((struct o_1029a470_v592 *)eax)->f_14 = ebx;
        t25 = ((struct o_1029a470_v832 *)arg1->f_24)->f_28;
        ((struct o_1029a470_v653 *)((struct o_1029a470_v591 *)esi)->f_54)->f_28 = t25;
        t26 = ((struct o_1029a470_v832 *)arg1->f_24)->f_18;
        ((struct o_1029a470_v653 *)((struct o_1029a470_v591 *)esi)->f_54)->f_18 = t26;
        t27 = ((struct o_1029a470_v832 *)arg1->f_24)->f_20;
        ((struct o_1029a470_v653 *)((struct o_1029a470_v591 *)esi)->f_54)->f_20 = (uintptr_t)t27;
        if (((struct o_1029a470_v653 *)((struct o_1029a470_v591 *)esi)->f_54)->f_20 == 0)
        {
            ecx = (uintptr_t)t27;
            edx = ((struct o_1029a470_v591 *)esi)->f_54;
        }
        else
        {
        E_1029a54e:;
            l_b0.f_0 = 0x22eu;
            l_b4.f_0 = (uintptr_t)(&g_103bc310);
            l_b8.f_0 = (uint32_t)((uint32_t)ebp * 0xcu);
            l_bc.f_0 = 1u;
            t28 = (uintptr_t)((struct o_1029a470_v832 *)arg1->f_24)->f_20;
            l_90.f_0 = t28;
            *out_eax = arg1->f_24;
            *out_ecx = t28;
            *out_edx = (uint32_t)ebp * 0xcu;
            t29 = arg1->f_24;
            {
                l_ac.f_0 = l_ac.f_0;
                l_a8.f_0 = l_a8.f_0;
                l_a4.f_0 = l_a4.f_0;
                l_a0.f_0 = l_a0.f_0;
                l_9c = l_9c;
                pnx_callee_eax = (*out_eax);
                t30 = ((struct o_1026e110_v1 *)(XI_AT(-192) sqMemPoolAlloc(0u, 0x22eu, 1u, (uint32_t)ebp * 0xcu, (uintptr_t)(&g_103bc310), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            }
            t31 = ((void *)(*out_ecx));
            t32 = (uint32_t)(*out_edx);
            eax = (uintptr_t)t30;
            ecx = (uintptr_t)t31;
            edx = t32;
        E_1029a571:;
            ((struct o_1029a470_v634 *)esi)->f_40 = eax;
            if (((int32_t)ebp) > 0)
            {
            E_1029a57d:;
                l_98 = (struct o_1029a470_v646 *)((struct o_1026e110_v1 *)eax);
                ebx = 0u;
                loc_98 = (uintptr_t)((struct o_1026e110_v1 *)eax);
            L_1029a581:;
            E_1029a581:;
                t33 = (uint32_t)l_90.f_0 + (l_88[(int32_t)((uint32_t)ebx)] * 0xcu);
                l_b0.f_0 = t33;
                l_b4.f_0 = (uintptr_t)((struct o_1026e110_v1 *)loc_98);
                *out_edx = l_90.f_0;
                t34 = l_90.f_0;
                sq_vec3_copy((struct o_10274670_0 *)((struct o_1026e110_v1 *)loc_98), (struct o_1010b4a0_v134 *)t33);
                t35 = (*out_edx);
                edx = t35;
            E_1029a59d:;
                t36 = (uintptr_t)((l_98 + (1)));
                l_98 = (struct o_1029a470_v646 *)t36;
                if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)ebp))
                {
                    ebx = (uint32_t)ebx + 1u;
                    loc_98 = t36;
                    goto L_1029a581;
                }
                ecx = t36;
            }
        }
    E_1029a5b0:;
        t37 = ((struct o_1029a470_v591 *)esi)->f_54;
        ((struct o_1029a470_v653 *)t37)->f_34 = (uint32_t)(((struct o_1029a470_v653 *)t37)->f_34 & 0xfffffffau);
        *out_eax = t37;
        {
            pnx_callee_eax = (*out_eax);
            t38 = (XI_AT(-176) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
    E_1029a5bc:;
        t40 = ((struct o_1029a470_v665 *)esi)->f_9c + 0x24u;
        l_b0.f_0 = t40;
        l_b4.f_0 = (uintptr_t)(&l_80);
        *out_eax = (uintptr_t)(&l_80);
        *out_ecx = ecx;
        *out_edx = t40;
        t41 = (XI_AT(-184) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)(&l_80), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t40, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t42 = ((void *)(*out_ecx));
        t43 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t42;
        edx = t43;
        ebx = eax;
        eax = t41;
    E_1029a5d2:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t44 = (XI_AT(-184) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
    E_1029a5d7:;
        t46 = (void *)XI_NARROW(((uint32_t)eax + (uint32_t)g_109a2830) - (uint32_t)ebx);
        g_109a2830 = (uintptr_t)t46;
        *out_eax = (uint32_t)eax - (uint32_t)ebx;
        {
            pnx_callee_eax = (*out_eax);
            t47 = (XI_AT(-184) sqTimerNow(0u, t46, edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        eax = t47;
    E_1029a5ec:;
        t48 = ((struct o_1029a470_v832 *)arg1->f_24)->f_14;
        l_b8.f_0 = t48;
        l_bc.f_0 = (uintptr_t)(&l_80);
        l_c0.f_0 = (uintptr_t)(&l_40);
        *out_eax = (uintptr_t)(&l_80);
        *out_ecx = (uintptr_t)(&l_40);
        *out_edx = t48;
        t49 = SqMat44_Multiply((struct o_10027e90_1 *)(&l_40), (struct o_10027e90_1 *)(&l_80), (struct o_10027e90_1 *)t48, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t50 = ((struct o_1024f920_v109 *)(*out_ecx));
        t51 = (*out_edx);
        ecx = (uintptr_t)t50;
        edx = t51;
        ebx = eax;
        eax = t49;
    E_1029a604:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t52 = (XI_AT(-196) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
    E_1029a609:;
        t54 = (void *)XI_NARROW(((uint32_t)eax + (uint32_t)g_109a2834) - (uint32_t)ebx);
        g_109a2834 = (uintptr_t)t54;
        *out_eax = (uint32_t)eax - (uint32_t)ebx;
        t55 = g_109a2834;
        {
            pnx_callee_eax = (*out_eax);
            t56 = (XI_AT(-196) sqTimerNow(0u, t54, edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t57 = ((void *)(*out_ecx));
        eax = t56;
        ecx = (uintptr_t)t57;
        cf = in_cf;
        pf = in_pf;
        af = in_af;
        zf = in_zf;
        sf = in_sf;
        of = in_of;
    E_1029a61e:;
        l_c4.f_0 = (uintptr_t)(&l_40);
        l_c8 = (uint32_t)((uint32_t)esi + 0x5cu);
        *out_cf = cf;
        *out_pf = pf;
        *out_af = af;
        *out_zf = zf;
        *out_sf = sf;
        *out_of = of;
        *out_eax = (uint32_t)esi + 0x5cu;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = (uintptr_t)(&l_40);
        t58 = sq_matrix44_copy((uint32_t)esi + 0x5cu, (uintptr_t)(&l_40), in_df);
        t59 = ((void *)(*out_ecx));
        t60 = (*out_edx);
        ecx = (uintptr_t)t59;
        edx = t60;
        ebx = eax;
        eax = t58;
    E_1029a631:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t61 = (XI_AT(-176) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t62 = (*out_edx);
        eax = t61;
        edx = t62;
    E_1029a639:;
        t63 = (void *)XI_NARROW(((uint32_t)eax + (uint32_t)g_109a2838) - (uint32_t)ebx);
        g_109a2838 = (uintptr_t)t63;
        *out_eax = (uint32_t)eax - (uint32_t)ebx;
        {
            pnx_callee_eax = (*out_eax);
            t64 = (XI_AT(-176) sqTimerNow(0u, t63, edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t65 = ((void *)(*out_ecx));
        t66 = (*out_edx);
        eax = t64;
        ecx = (uintptr_t)t65;
        edx = t66;
    E_1029a64e:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t67 = (XI_AT(-176) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t68 = (*out_ecx);
        ecx = t68;
        ebx = eax;
        eax = t67;
    E_1029a655:;
        t69 = ((uint32_t)eax + g_109a283c) - (uint32_t)ebx;
        g_109a283c = t69;
        if (((struct o_1029a470_v804 *)esi)->f_3c == 0u)
        {
            edx = t69;
        }
        else
        {
            eax = ((struct o_1029a470_v804 *)esi)->f_3c;
            edx = t69;
        E_1029a66c:;
            l_b0.f_0 = 0x249u;
            l_b4.f_0 = (uintptr_t)(&g_103bc310);
            l_b8.f_0 = eax;
            *out_edx = edx;
            (XI_AT(-188) sqMemFree(eax, (uintptr_t)(&g_103bc310), 0x249u, in_df, &pnx_callee_eax, out_ecx, out_edx));
            t70 = (uint32_t)(*out_edx);
            edx = t70;
        E_1029a67c:;
            ((struct o_1029a470_v804 *)esi)->f_3c = 0u;
        }
    E_1029a686:;
        t71 = l_9c + 1u;
        t72 = l_9c;
        l_9c = t71;
        if (((int32_t)(t72 + 1u)) < ((int32_t)l_84))
        {
            ebx = l_94.f_0;
            loc_9c = t71;
            goto L_1029a501;
        }
        ecx = l_84;
        ebx = l_94.f_0;
    L_1029a69f:;
    E_1029a69f:;
        if ((((struct o_1029a470_v832 *)arg1->f_24)->f_34_1 & 4u) == 0u)
        {
            ebp = l_ac.f_0;
        }
        else
        {
            eax = arg1->f_24;
            ebp = l_ac.f_0;
        E_1029a6a9:;
            if (((struct o_1029a470_v823 *)eax)->f_14 != 0)
            {
                eax = ((struct o_1029a470_v823 *)eax)->f_14;
            E_1029a6b0:;
                l_ac.f_0 = 0x250u;
                l_b0.f_0 = (uintptr_t)(&g_103bc310);
                l_b4.f_0 = eax;
                (XI_AT(-184) sqMemFree(eax, (uintptr_t)(&g_103bc310), 0x250u, in_df, &pnx_callee_eax, out_ecx, out_edx));
            E_1029a6c0:;
                t73 = arg1->f_24;
                ((struct o_1029a470_v832 *)t73)->f_14 = 0u;
                ecx = t73;
            }
        }
    E_1029a6cd:;
        t74 = arg1->f_24;
        ((struct o_1029a470_v832 *)t74)->f_14 = ebx;
        t75 = ((struct o_1029a470_v832 *)arg1->f_24)->f_34_4 | 4u;
        t76 = arg1->f_24;
        ((struct o_1029a470_v832 *)t76)->f_34_4 = t75;
        arg1->f_44 = (uint8_t)0xffu;
        *out_eax = t76;
        {
            pnx_callee_eax = (*out_eax);
            t77 = (XI_AT(-172) sqTimerNow(0u, ((void *)ecx), t74, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        }
        eax = t77;
    E_1029a6e8:;
        t78 = ((uint32_t)eax + g_109a2844) - (uint32_t)l_8c.f_0;
        t79 = l_a4.f_0;
        t80 = l_a8.f_0;
        g_109a2844 = t78;
        ebx = t79;
        esi = t80;
        loc_a0 = l_a0.f_0;
    }
E_1029a6fe:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_a0;
    *out_ebp = ebp;
    return;
}

#undef l_40
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_BuildPartShapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) (XI_SP(a19) SqinSkin_BuildPartShapes(((a0) == 0x1029a486u ? 1u : (a0) == 0x1029a48du ? 2u : (a0) == 0x1029a4a4u ? 3u : (a0) == 0x1029a4b4u ? 4u : (a0) == 0x1029a4bau ? 5u : (a0) == 0x1029a4bdu ? 6u : (a0) == 0x1029a4cau ? 7u : (a0) == 0x1029a4d9u ? 8u : (a0) == 0x1029a4e1u ? 9u : (a0) == 0x1029a501u ? 10u : (a0) == 0x1029a51au ? 11u : (a0) == 0x1029a54eu ? 12u : (a0) == 0x1029a571u ? 13u : (a0) == 0x1029a57du ? 14u : (a0) == 0x1029a581u ? 15u : (a0) == 0x1029a59du ? 16u : (a0) == 0x1029a5b0u ? 17u : (a0) == 0x1029a5bcu ? 18u : (a0) == 0x1029a5d2u ? 19u : (a0) == 0x1029a5d7u ? 20u : (a0) == 0x1029a5ecu ? 21u : (a0) == 0x1029a604u ? 22u : (a0) == 0x1029a609u ? 23u : (a0) == 0x1029a61eu ? 24u : (a0) == 0x1029a631u ? 25u : (a0) == 0x1029a639u ? 26u : (a0) == 0x1029a64eu ? 27u : (a0) == 0x1029a655u ? 28u : (a0) == 0x1029a66cu ? 29u : (a0) == 0x1029a67cu ? 30u : (a0) == 0x1029a686u ? 31u : (a0) == 0x1029a69fu ? 32u : (a0) == 0x1029a6a9u ? 33u : (a0) == 0x1029a6b0u ? 34u : (a0) == 0x1029a6c0u ? 35u : (a0) == 0x1029a6cdu ? 36u : (a0) == 0x1029a6e8u ? 37u : (a0) == 0x1029a6feu ? 38u : 0u), (void *)(uintptr_t)(a1), (struct o_1029a470_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32)))
