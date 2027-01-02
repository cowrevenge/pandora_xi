/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cfc10 */
#define XI_TYPED
#include "CXiSkeletonActor_Slot244_Unknown_100cfc10.h"
#include "KzObject_GetPos_10027cf0.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
uint32_t CXiSkeletonActor_Slot244_Unknown(uint32_t pnx_entry, struct o_100cfc10_v146 **self, struct o_100c4e80_2 *arg1, struct o_100c4e80_3 *arg2, uintptr_t arg3, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, struct o_10003710_v59 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-212)))
#define l_c4 (*(struct o_n23125 *)(uintptr_t)(xi_my + (-196)))
#define l_b8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-88)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6146 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_10005a40_v6653 l_d8;
    struct o_1003e0d0_5 l_d4;
    struct o_n23125 l_c4;
    struct o_10005a40_v6653 l_b8;
    struct o_10005a40_v6653 l_b4;
    struct o_10005a40_v6653 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_10005a40_v6653 l_a8;
    struct o_10005a40_v6653 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6653 l_98;
    struct o_10005a40_v6653 l_94;
    struct o_10005a40_v6653 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6653 l_88;
    struct o_10005a40_v6653 l_84;
    struct o_10005a40_v6653 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_10005a40_v6653 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10003890_v407 l_58;
    struct o_10005a40_v6653 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double d19;
    double d20;
    double d21;
    double d25;
    double d26;
    double d31;
    double d32;
    double d34;
    double d36;
    double d38;
    double d39;
    double d40;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_8_f;
    double loc_d0_f;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_100cfc10_v146 *t14;
    struct o_100031f0_4 *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t2;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t37;
    struct o_100cfc10_v146 *t4;
    uint32_t t41;
    uint32_t t42;
    struct o_10005a40_v7208 *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100cfc10_v146 *t9;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    double x5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_dc.f_0;
            *out_esi = l_dc.f_0;
            goto E_100cfc86;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_dc.f_0;
            *out_esi = l_dc.f_0;
            goto E_100cfc9e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_dc.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            *out_esi = l_dc.f_0;
            goto E_100cfcc7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_dc.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            *out_esi = l_dc.f_0;
            goto E_100cfcdb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_dc.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            *out_esi = l_dc.f_0;
            goto E_100cfcec;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_dc.f_0;
            loc_8_f = l_8.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            *out_esi = l_dc.f_0;
            goto E_100cfd00;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            loc_d0_f = ((struct o_10005a40_v6653 *)&l_d4.p_4)->f_0;
            loc_8_f = l_8.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_100cfdd9;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100cfdf5;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100cfe08;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100cfe18;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe48;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe57;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe5e;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe6c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe70;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100cfe73;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe75;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe85;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe8c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfe9c;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfea1;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100cfea3;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfea6;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfeb5;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfebc;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfec8;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfecc;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100cfecf;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfed1;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfee0;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfee7;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfef5;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfefa;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100cfefc;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cfeff;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cff10;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100cff15;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100cff18;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100cff25;
        default:
            break;
    }
    l_dc.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_58), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    matrix44_set_identity(&l_58);
    t3 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)(*self);
    *out_edx = t3;
    t4 = *self;
    t5 = (struct o_10005a40_v7208 *)XI_CALL_AT(-220, (uintptr_t)t4->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t6 = (uint32_t)(*out_edx);
    t7 = t5->f_4;
    l_e0.f_0 = t7;
    t8 = (XI_AT(-228) matrix44_rotate_y((void *)(&l_58), xi_as_f32((uint32_t)t7), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    *out_edx = (uintptr_t)(*self);
    t9 = *self;
    t10 = XI_CALL_AT(-220, (uintptr_t)t9->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    l_e0.f_0 = t10;
    *out_edx = t11;
    KzObject_GetPos((struct o_10027cf0_0 *)(&l_58), (struct o_10027cf0_1 *)t10);
    t12 = (*out_edx);
    l_e0.f_0 = arg3;
    *out_eax = arg3;
    t13 = ((uint32_t)KzObject_fn_10027d10(-228, (uintptr_t)(&l_58), arg3, reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_e0.f_0 = 0u;
    *out_edx = (uintptr_t)(*self);
    t14 = *self;
    t15 = (struct o_100031f0_4 *)XI_CALL_AT(-220, (uintptr_t)t14->f_3c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t16 = (*out_edx);
    if (t15 != 0)
    {
        eax = (uintptr_t)t15;
        edx = t16;
        goto L_100cfc9e;
    }
    eax = (uintptr_t)t15;
    edx = t16;
E_100cfc86:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t17 = 0u;
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t18;
    return t17 & 0xffffff00u;
L_100cfc9e:;
E_100cfc9e:;
    d19 = (double)((float)((double)((struct o_100cfc10_v179 *)eax)->f_10));
    l_8.f_0 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, ((double)((struct o_100cfc10_v179 *)eax)->f_0) - ((double)((struct o_100cfc10_v179 *)eax)->f_4));
    if (d20 != ((double)g_103295d8))
    {
        loc_8_f = d19;
        x5 = (double)((struct o_100cfc10_v179 *)eax)->f_14;
        x4 = (double)((struct o_100cfc10_v179 *)eax)->f_10;
        x3 = (double)((struct o_100cfc10_v179 *)eax)->f_c;
        x2 = (double)((struct o_100cfc10_v179 *)eax)->f_8;
        x1 = (double)((struct o_100cfc10_v179 *)eax)->f_4;
        x0 = (double)((struct o_100cfc10_v179 *)eax)->f_0;
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d20, (double)g_103295d8, (*pnx_top), 6u, (uint32_t)in_fswx));
    }
    else
    {
        loc_8_f = d19;
        x5 = (double)((struct o_100cfc10_v179 *)eax)->f_14;
        x4 = (double)((struct o_100cfc10_v179 *)eax)->f_10;
        x3 = (double)((struct o_100cfc10_v179 *)eax)->f_c;
        x2 = (double)((struct o_100cfc10_v179 *)eax)->f_8;
        x1 = (double)((struct o_100cfc10_v179 *)eax)->f_4;
        x0 = (double)((struct o_100cfc10_v179 *)eax)->f_0;
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d20, (double)g_103295d8, (*pnx_top), 6u, (uint32_t)in_fswx));
    E_100cfcc7:;
        x1 = xi_fr(pnx_fcw, x1 + ((double)g_1032961c));
        x0 = xi_fr(pnx_fcw, x0 - ((double)g_1032961c));
    }
E_100cfcdb:;
    d21 = xi_fr(pnx_fcw, x2 - x0);
    if (d21 == ((double)g_103295d8))
    {
    E_100cfcec:;
        x3 = xi_fr(pnx_fcw, x3 + ((double)g_1032961c));
        x2 = xi_fr(pnx_fcw, x2 - ((double)g_1032961c));
    }
E_100cfd00:;
    l_e0.f_0 = in_edi;
    l_d8.f_0 = (float)((float)((double)((float)x2)));
    l_60.f_0 = (uint32_t)cow_f2bits(loc_8_f);
    ((struct o_100013c0_t3 *)&l_d4.p_8)->f_0 = 0x3f800000u;
    l_d4.f_0 = (float)((float)((double)((float)x1)));
    ((struct o_100013c0_t3 *)&l_c4.p_8)->f_0 = 0x3f800000u;
    l_ac.f_0 = 0x3f800000u;
    ((struct o_10005a40_v6653 *)&l_d4.p_4)->f_0 = (float)((float)((double)((float)x5)));
    l_9c.f_0 = 0x3f800000u;
    l_8c.f_0 = 0x3f800000u;
    ((struct o_10005a40_v6653 *)&l_d4.p_c)->f_0 = (float)((float)((double)((float)x3)));
    l_7c.f_0 = 0x3f800000u;
    l_6c.f_0 = 0x3f800000u;
    l_c4.a_0[0] = (float)((float)((double)((float)x1)));
    l_5c.f_0 = 0x3f800000u;
    ((struct o_10005a40_v6653 *)&l_c4.p_4)->f_0 = (float)((float)((double)((float)x5)));
    l_b8.f_0 = (float)((float)((double)((float)x2)));
    l_b4.f_0 = (float)((float)((double)((float)x1)));
    l_b0.f_0 = (float)((float)((double)((float)x4)));
    l_a8.f_0 = (float)((float)((double)((float)x3)));
    l_a4.f_0 = (float)((float)((double)((float)x1)));
    l_a0.f_0 = (float)((float)((double)((float)x4)));
    l_98.f_0 = (float)((float)((double)((float)x2)));
    l_94.f_0 = (float)((float)((double)((float)x0)));
    l_90.f_0 = (float)((float)((double)((float)x5)));
    l_88.f_0 = (float)((float)((double)((float)x3)));
    l_84.f_0 = (float)((float)((double)((float)x0)));
    l_80.f_0 = (float)((float)((double)((float)x5)));
    l_78.f_0 = (float)((float)((double)((float)x2)));
    l_74.f_0 = (float)((float)((double)((float)x0)));
    l_70.f_0 = (float)((float)((double)((float)x4)));
    l_68.f_0 = (float)((float)((double)((float)x3)));
    l_64.f_0 = (float)((float)((double)((float)x0)));
    eax = cow_f2bits(loc_8_f);
    esi = (uintptr_t)(&l_d4);
    edi = 8u;
    loc_d0_f = (double)((float)x5);
L_100cfdd9:;
E_100cfdd9:;
    l_e4.f_0 = (uintptr_t)(&(((struct o_100cfc10_v199 *)esi) + (-1))->p_c);
    *out_eax = eax;
    *out_edx = edx;
    t22 = (XI_AT(-232) Mat4_TransformCoordInPlace((void *)(&l_58), (struct o_10026ef0_0 *)(&(((struct o_100cfc10_v199 *)esi) + (-1))->p_c), in_fswx, pnx_st, pnx_top, pnx_fcw));
    t23 = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
    t24 = (*out_edx);
    d25 = (double)((struct o_100cfc10_v199 *)esi)->f_0;
    ((struct o_100cfc10_v199 *)esi)->f_0 = (float)((float)(-d25));
    if (edi != 1u)
    {
        eax = t22;
        edx = t24;
        esi = (uintptr_t)((((struct o_100cfc10_v199 *)esi) + (1)));
        edi = edi - 1u;
        loc_d0_f = (double)((struct o_10005a40_v6653 *)&l_d4.p_4)->f_0;
        goto L_100cfdd9;
    }
    eax = t22;
    ecx = t23;
E_100cfdf5:;
    d26 = (double)((struct o_10005a40_v6653 *)&l_d4.p_4)->f_0;
    if ((xi_fsw(d26, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d26, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d26, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cfe08:;
        *(uint32_t *)&l_d8.f_0 = 0xc7c35000u;
        *(uint32_t *)&l_d4.f_0 = 0xc7c35000u;
    }
E_100cfe18:;
    l_e4.f_0 = (uintptr_t)(&l_d8);
    l_e8.f_0 = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_d8);
    fn_10026e90((struct o_10026e90_0 *)arg1, (struct o_10026e90_1 *)(&l_d8), out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    l_ec.f_0 = (uintptr_t)(&l_d8);
    l_f0.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)(&l_d8);
    t29 = fn_10026e90((struct o_10026e90_0 *)arg2, (struct o_10026e90_1 *)(&l_d8), out_edx);
    eax = t29;
    ecx = (uintptr_t)(&l_c4);
    edx = 7u;
L_100cfe48:;
E_100cfe48:;
    if (!(((double)arg1->f_0) < ((double)g_10330e9c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, (double)g_10330e9c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cfe5e:;
        d31 = (double)((float *)ecx)[-1];
        if ((xi_fsw(d31, (double)arg1->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d31, (double)arg1->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100cfe70:;
            x0 = (double)((float *)ecx)[-1];
        }
        else
        {
            eax = xi_fsw(d31, (double)arg1->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100cfe6c:;
            x0 = (double)arg1->f_0;
        }
    E_100cfe73:;
        arg1->f_0 = (float)((float)x0);
    }
    else
    {
    E_100cfe57:;
        t30 = *(uint32_t *)&((float *)ecx)[-1];
        *(uint32_t *)&arg1->f_0 = (uint32_t)t30;
        eax = t30;
    }
E_100cfe75:;
    d32 = (double)arg1->f_4;
    if (!(d32 < ((double)g_10330e9c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10330e9c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cfe8c:;
        d34 = (double)arg1->f_4;
        if ((xi_fsw((double)((float *)ecx)[0], d34, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((float *)ecx)[0], d34, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100cfea1:;
            x0 = (double)((float *)ecx)[0];
        }
        else
        {
            eax = xi_fsw((double)((float *)ecx)[0], d34, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100cfe9c:;
            x0 = (double)arg1->f_4;
        }
    E_100cfea3:;
        arg1->f_4 = (float)((float)x0);
    }
    else
    {
    E_100cfe85:;
        t33 = *(uint32_t *)&((float *)ecx)[0];
        *(uint32_t *)&arg1->f_4 = (uint32_t)t33;
        eax = t33;
    }
E_100cfea6:;
    if (!(((double)arg2->f_0) < ((double)g_10330e9c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, (double)g_10330e9c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cfebc:;
        d36 = (double)((float *)ecx)[-1];
        if (!(d36 < ((double)arg2->f_0)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)arg2->f_0, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100cfecc:;
            x0 = (double)((float *)ecx)[-1];
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)arg2->f_0, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100cfec8:;
            x0 = (double)arg2->f_0;
        }
    E_100cfecf:;
        arg2->f_0 = (float)((float)x0);
    }
    else
    {
    E_100cfeb5:;
        t35 = *(uint32_t *)&((float *)ecx)[-1];
        *(uint32_t *)&arg2->f_0 = (uint32_t)t35;
        eax = t35;
    }
E_100cfed1:;
    if (!(((double)arg2->f_0) < ((double)g_10330e9c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, (double)g_10330e9c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cfee7:;
        d38 = (double)arg2->f_4;
        if (!(((double)((float *)ecx)[0]) < d38))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float *)ecx)[0], d38, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100cfefa:;
            x0 = (double)((float *)ecx)[0];
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float *)ecx)[0], d38, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100cfef5:;
            x0 = (double)arg2->f_4;
        }
    E_100cfefc:;
        arg2->f_4 = (float)((float)x0);
    }
    else
    {
    E_100cfee0:;
        t37 = *(uint32_t *)&((float *)ecx)[0];
        *(uint32_t *)&arg2->f_4 = (uint32_t)t37;
        eax = t37;
    }
E_100cfeff:;
    d39 = (double)((struct o_100c4e80_v263 *)ecx)->f_8;
    d40 = (double)arg1->f_c;
    if ((xi_fsw(d39, d40, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d39, d40, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cff15:;
        x0 = (double)((struct o_100c4e80_v263 *)ecx)->f_8;
    }
    else
    {
        eax = xi_fsw(d39, d40, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cff10:;
        x0 = (double)arg1->f_c;
    }
E_100cff18:;
    arg1->f_c = (float)((float)x0);
    if (((uint32_t)edx) != 1u)
    {
        ecx = (uint32_t)ecx + 0x10u;
        edx = ((uint32_t)edx) - 1u;
        goto L_100cfe48;
    }
    edx = ((uint32_t)edx) - 1u;
E_100cff25:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    MathVector_Nop();
    t41 = 0u;
    t42 = (uint32_t)(*out_edx);
    *out_esi = l_dc.f_0;
    *out_edi = l_e0.f_0;
    *out_edx = t42;
    return (t41 & 0xffffff00u) | 1u;
}

#undef KzObject_fn_10027d10
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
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
#undef l_c4
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_Slot244_Unknown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) CXiSkeletonActor_Slot244_Unknown(((a0) == 0x100cfc86u ? 1u : (a0) == 0x100cfc9eu ? 2u : (a0) == 0x100cfcc7u ? 3u : (a0) == 0x100cfcdbu ? 4u : (a0) == 0x100cfcecu ? 5u : (a0) == 0x100cfd00u ? 6u : (a0) == 0x100cfdd9u ? 7u : (a0) == 0x100cfdf5u ? 8u : (a0) == 0x100cfe08u ? 9u : (a0) == 0x100cfe18u ? 10u : (a0) == 0x100cfe48u ? 11u : (a0) == 0x100cfe57u ? 12u : (a0) == 0x100cfe5eu ? 13u : (a0) == 0x100cfe6cu ? 14u : (a0) == 0x100cfe70u ? 15u : (a0) == 0x100cfe73u ? 16u : (a0) == 0x100cfe75u ? 17u : (a0) == 0x100cfe85u ? 18u : (a0) == 0x100cfe8cu ? 19u : (a0) == 0x100cfe9cu ? 20u : (a0) == 0x100cfea1u ? 21u : (a0) == 0x100cfea3u ? 22u : (a0) == 0x100cfea6u ? 23u : (a0) == 0x100cfeb5u ? 24u : (a0) == 0x100cfebcu ? 25u : (a0) == 0x100cfec8u ? 26u : (a0) == 0x100cfeccu ? 27u : (a0) == 0x100cfecfu ? 28u : (a0) == 0x100cfed1u ? 29u : (a0) == 0x100cfee0u ? 30u : (a0) == 0x100cfee7u ? 31u : (a0) == 0x100cfef5u ? 32u : (a0) == 0x100cfefau ? 33u : (a0) == 0x100cfefcu ? 34u : (a0) == 0x100cfeffu ? 35u : (a0) == 0x100cff10u ? 36u : (a0) == 0x100cff15u ? 37u : (a0) == 0x100cff18u ? 38u : (a0) == 0x100cff25u ? 39u : 0u), (struct o_100cfc10_v146 **)(uintptr_t)(a1), (struct o_100c4e80_2 *)(uintptr_t)(a2), (struct o_100c4e80_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10003710_v59 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
