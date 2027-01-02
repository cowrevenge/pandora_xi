/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4e80 */
#define XI_TYPED
#include "XiModelActor_GetTargetableBBX_100c4e80.h"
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
uint32_t XiModelActor_GetTargetableBBX(uint32_t pnx_entry, struct o_100c4e80_1 *self, struct o_100c4e80_2 *arg1, struct o_100c4e80_3 *arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, struct o_100c4e80_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_n23117 *)(uintptr_t)(xi_my + (-212)))
#define l_c4 (*(struct o_n23118 *)(uintptr_t)(xi_my + (-196)))
#define l_b8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6146 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_10005a40_v6653 l_e0;
    struct o_10005a40_v6653 l_dc;
    struct o_10005a40_v6653 l_d8;
    struct o_n23117 l_d4;
    struct o_n23118 l_c4;
    struct o_10005a40_v6653 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_10005a40_v6653 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6653 l_98;
    struct o_10005a40_v6653 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6653 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6653 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6653 l_48;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double d18;
    double d24;
    double d25;
    double d30;
    double d31;
    double d33;
    double d35;
    double d37;
    double d38;
    double d39;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_d0;
    double loc_e0_f;
    struct o_100c4e80_v121 *t1;
    struct o_10005a40_v7208 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_100c4e80_v121 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t32;
    uintptr_t t34;
    uintptr_t t36;
    uint32_t t40;
    uint32_t t41;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_100c4e80_v121 *t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_e4.f_0;
            loc_e0_f = l_e0.f_0;
            *out_esi = l_e4.f_0;
            goto E_100c4ea2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_e4.f_0;
            loc_e0_f = l_e0.f_0;
            *out_esi = l_e4.f_0;
            goto E_100c4eae;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_d0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_d4.p_4)->f_0;
            goto E_100c5017;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c5033;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c5046;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c5056;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c5086;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c5095;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c509c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50aa;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50ae;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100c50b1;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50b3;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50c3;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50ca;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50da;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50df;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100c50e1;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50e4;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50f3;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c50fa;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c5106;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c510a;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100c510d;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c510f;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c511e;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c5125;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c5133;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c5138;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100c513a;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c513d;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c514e;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100c5153;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100c5156;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100c5163;
        default:
            break;
    }
    l_e4.f_0 = in_esi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-228, (uintptr_t)t1->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    l_e0.f_0 = (float)((float)((double)((float)d4)));
    if (!(d4 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t3;
        loc_e0_f = (double)((float)d4);
        goto L_100c4eae;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t3;
E_100c4ea2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100c4eae:;
E_100c4eae:;
    d5 = xi_fr(pnx_fcw, loc_e0_f * ((double)g_10329a08));
    l_e8.f_0 = in_edi;
    l_dc.f_0 = (float)((float)((double)((float)d5)));
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    t8 = matrix44_set_identity(&l_40);
    *out_edx = (uintptr_t)self->f_0;
    t9 = self->f_0;
    t10 = (struct o_10005a40_v7208 *)XI_CALL_AT(-232, (uintptr_t)t9->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    t12 = t10->f_4;
    l_ec.f_0 = t12;
    *out_eax = t12;
    t13 = (XI_AT(-240) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t12), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    *out_edx = (uintptr_t)self->f_0;
    t14 = self->f_0;
    t15 = XI_CALL_AT(-232, (uintptr_t)t14->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    l_ec.f_0 = t15;
    *out_edx = t16;
    KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)t15);
    t17 = (*out_edx);
    l_ec.f_0 = arg3;
    ((uint32_t)KzObject_fn_10027d10(-240, (uintptr_t)(&l_40), arg3, reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    d18 = -((double)l_dc.f_0);
    l_48.f_0 = (float)((float)((double)((float)d18)));
    l_d8.f_0 = (float)((float)((double)((float)d18)));
    t19 = *(uint32_t *)&l_e0.f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_d4.p_4)->f_0 = t19;
    l_b8.f_0 = (float)((float)((double)((float)d18)));
    t20 = *(uint32_t *)&l_dc.f_0;
    ((struct o_100013c0_t3 *)&l_d4.p_c)->f_0 = t20;
    l_b0.f_0 = (float)((float)((double)((float)d18)));
    l_a0.f_0 = (float)((float)((double)((float)d18)));
    l_98.f_0 = (float)((float)((double)((float)d18)));
    ((struct o_100013c0_t3 *)&l_c4.p_4)->f_0 = t19;
    l_94.f_0 = (float)((float)((double)((float)d18)));
    l_a8.f_0 = t20;
    l_84.f_0 = (float)((float)((double)((float)d18)));
    l_90.f_0 = t19;
    l_78.f_0 = (float)((float)((double)((float)d18)));
    l_80.f_0 = t19;
    l_74.f_0 = (float)((float)((double)((float)d18)));
    l_64.f_0 = (float)((float)((double)((float)d18)));
    l_d4.f_0 = 0u;
    l_c4.f_0 = 0u;
    l_b4.f_0 = 0u;
    l_a4.f_0 = 0u;
    l_88.f_0 = t20;
    l_70.f_0 = (uint32_t)cow_f2bits((double)((float)d18));
    l_68.f_0 = t20;
    l_60.f_0 = (uint32_t)cow_f2bits((double)((float)d18));
    ((struct o_100013c0_t3 *)&l_d4.p_8)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_c4.p_8)->f_0 = 0x3f800000u;
    l_ac.f_0 = 0x3f800000u;
    l_9c.f_0 = 0x3f800000u;
    l_8c.f_0 = 0x3f800000u;
    l_7c.f_0 = 0x3f800000u;
    l_6c.f_0 = 0x3f800000u;
    l_5c.f_0 = 0x3f800000u;
    eax = t20;
    esi = (uintptr_t)(&l_d4);
    edi = 8u;
    loc_d0 = t19;
L_100c5017:;
E_100c5017:;
    l_ec.f_0 = (uintptr_t)(&(((struct o_100c4e80_v166 *)esi) + (-1))->p_c);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&(((struct o_100c4e80_v166 *)esi) + (-1))->p_c);
    t21 = (XI_AT(-240) Mat4_TransformCoordInPlace((void *)(&l_40), (struct o_10026ef0_0 *)(&(((struct o_100c4e80_v166 *)esi) + (-1))->p_c), in_fswx, pnx_st, pnx_top, pnx_fcw));
    t22 = (uintptr_t)((struct o_100c4e80_16 *)(*out_ecx));
    t23 = (*out_edx);
    d24 = (double)((struct o_100c4e80_v166 *)esi)->f_0;
    ((struct o_100c4e80_v166 *)esi)->f_0 = (float)((float)(-d24));
    if (edi != 1u)
    {
        eax = t21;
        esi = (uintptr_t)((((struct o_100c4e80_v166 *)esi) + (1)));
        edi = edi - 1u;
        loc_d0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_d4.p_4)->f_0;
        goto L_100c5017;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_100c5033:;
    d25 = (double)((struct o_10005a40_v6653 *)&l_d4.p_4)->f_0;
    if ((xi_fsw(d25, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
    E_100c5046:;
        *(uint32_t *)&l_d8.f_0 = 0xc7c35000u;
        l_d4.f_0 = 0xc7c35000u;
    }
E_100c5056:;
    l_ec.f_0 = (uintptr_t)(&l_d8);
    l_f0.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_d8);
    *out_edx = edx;
    t26 = fn_10026e90((struct o_10026e90_0 *)arg1, (struct o_10026e90_1 *)(&l_d8), out_edx);
    t27 = (*out_edx);
    l_f4.f_0 = (uintptr_t)(&l_d8);
    l_f8.f_0 = (uintptr_t)arg2;
    t28 = fn_10026e90((struct o_10026e90_0 *)arg2, (struct o_10026e90_1 *)(&l_d8), out_edx);
    eax = t28;
    ecx = (uintptr_t)(&l_c4);
    edx = 7u;
L_100c5086:;
E_100c5086:;
    if (!(((double)arg1->f_0) < ((double)g_10330e9c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, (double)g_10330e9c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c509c:;
        d30 = (double)((float *)ecx)[-1];
        if ((xi_fsw(d30, (double)arg1->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d30, (double)arg1->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100c50ae:;
            x0 = (double)((float *)ecx)[-1];
        }
        else
        {
            eax = xi_fsw(d30, (double)arg1->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100c50aa:;
            x0 = (double)arg1->f_0;
        }
    E_100c50b1:;
        arg1->f_0 = (float)((float)x0);
    }
    else
    {
    E_100c5095:;
        t29 = *(uint32_t *)&((float *)ecx)[-1];
        *(uint32_t *)&arg1->f_0 = (uint32_t)t29;
        eax = t29;
    }
E_100c50b3:;
    d31 = (double)arg1->f_4;
    if (!(d31 < ((double)g_10330e9c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, (double)g_10330e9c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c50ca:;
        d33 = (double)arg1->f_4;
        if ((xi_fsw((double)((float *)ecx)[0], d33, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((float *)ecx)[0], d33, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100c50df:;
            x0 = (double)((float *)ecx)[0];
        }
        else
        {
            eax = xi_fsw((double)((float *)ecx)[0], d33, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100c50da:;
            x0 = (double)arg1->f_4;
        }
    E_100c50e1:;
        arg1->f_4 = (float)((float)x0);
    }
    else
    {
    E_100c50c3:;
        t32 = *(uint32_t *)&((float *)ecx)[0];
        *(uint32_t *)&arg1->f_4 = (uint32_t)t32;
        eax = t32;
    }
E_100c50e4:;
    if (!(((double)arg2->f_0) < ((double)g_10330e9c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, (double)g_10330e9c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c50fa:;
        d35 = (double)((float *)ecx)[-1];
        if (!(d35 < ((double)arg2->f_0)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)arg2->f_0, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c510a:;
            x0 = (double)((float *)ecx)[-1];
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)arg2->f_0, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c5106:;
            x0 = (double)arg2->f_0;
        }
    E_100c510d:;
        arg2->f_0 = (float)((float)x0);
    }
    else
    {
    E_100c50f3:;
        t34 = *(uint32_t *)&((float *)ecx)[-1];
        *(uint32_t *)&arg2->f_0 = (uint32_t)t34;
        eax = t34;
    }
E_100c510f:;
    if (!(((double)arg2->f_0) < ((double)g_10330e9c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, (double)g_10330e9c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c5125:;
        d37 = (double)arg2->f_4;
        if (!(((double)((float *)ecx)[0]) < d37))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float *)ecx)[0], d37, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c5138:;
            x0 = (double)((float *)ecx)[0];
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float *)ecx)[0], d37, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c5133:;
            x0 = (double)arg2->f_4;
        }
    E_100c513a:;
        arg2->f_4 = (float)((float)x0);
    }
    else
    {
    E_100c511e:;
        t36 = *(uint32_t *)&((float *)ecx)[0];
        *(uint32_t *)&arg2->f_4 = (uint32_t)t36;
        eax = t36;
    }
E_100c513d:;
    d38 = (double)((struct o_100c4e80_v263 *)ecx)->f_8;
    d39 = (double)arg1->f_c;
    if ((xi_fsw(d38, d39, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d38, d39, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c5153:;
        x0 = (double)((struct o_100c4e80_v263 *)ecx)->f_8;
    }
    else
    {
        eax = xi_fsw(d38, d39, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c514e:;
        x0 = (double)arg1->f_c;
    }
E_100c5156:;
    arg1->f_c = (float)((float)x0);
    if (((uint32_t)edx) != 1u)
    {
        ecx = (uint32_t)ecx + 0x10u;
        edx = ((uint32_t)edx) - 1u;
        goto L_100c5086;
    }
    edx = ((uint32_t)edx) - 1u;
E_100c5163:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    MathVector_Nop();
    t40 = 0u;
    t41 = (uint32_t)(*out_edx);
    *out_esi = l_e4.f_0;
    *out_edi = l_e8.f_0;
    *out_edx = t41;
    return (t40 & 0xffffff00u) | 1u;
}

#undef KzObject_fn_10027d10
#undef l_40
#undef l_48
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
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
#undef l_f4
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_GetTargetableBBX(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) XiModelActor_GetTargetableBBX(((a0) == 0x100c4ea2u ? 1u : (a0) == 0x100c4eaeu ? 2u : (a0) == 0x100c5017u ? 3u : (a0) == 0x100c5033u ? 4u : (a0) == 0x100c5046u ? 5u : (a0) == 0x100c5056u ? 6u : (a0) == 0x100c5086u ? 7u : (a0) == 0x100c5095u ? 8u : (a0) == 0x100c509cu ? 9u : (a0) == 0x100c50aau ? 10u : (a0) == 0x100c50aeu ? 11u : (a0) == 0x100c50b1u ? 12u : (a0) == 0x100c50b3u ? 13u : (a0) == 0x100c50c3u ? 14u : (a0) == 0x100c50cau ? 15u : (a0) == 0x100c50dau ? 16u : (a0) == 0x100c50dfu ? 17u : (a0) == 0x100c50e1u ? 18u : (a0) == 0x100c50e4u ? 19u : (a0) == 0x100c50f3u ? 20u : (a0) == 0x100c50fau ? 21u : (a0) == 0x100c5106u ? 22u : (a0) == 0x100c510au ? 23u : (a0) == 0x100c510du ? 24u : (a0) == 0x100c510fu ? 25u : (a0) == 0x100c511eu ? 26u : (a0) == 0x100c5125u ? 27u : (a0) == 0x100c5133u ? 28u : (a0) == 0x100c5138u ? 29u : (a0) == 0x100c513au ? 30u : (a0) == 0x100c513du ? 31u : (a0) == 0x100c514eu ? 32u : (a0) == 0x100c5153u ? 33u : (a0) == 0x100c5156u ? 34u : (a0) == 0x100c5163u ? 35u : 0u), (struct o_100c4e80_1 *)(uintptr_t)(a1), (struct o_100c4e80_2 *)(uintptr_t)(a2), (struct o_100c4e80_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_100c4e80_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
