/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a8e0 */
#define XI_TYPED
#include "CYyMotionQue_ComputeFrameAdvance_1001a8e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KzQue_Kill_1001b590.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t CYyMotionQue_ComputeFrameAdvance(uint32_t pnx_entry, struct o_1001a8e0_1 *self, struct o_1001a8e0_v249 **arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_1001a8e0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    float l_c;
    float l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d14;
    double d15;
    double d21;
    double d24;
    double d25;
    double d26;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d45;
    double d46;
    double d47;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_4_f;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1001a8e0_13 *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10004ed0_0 *t16;
    uintptr_t t17;
    struct o_1001a8e0_13 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10004ed0_0 *t3;
    struct o_1001a8e0_v249 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1001a8e0_v182 *t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_1001a8e0_v249 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    struct o_10004ed0_0 *t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1001a8f5;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a8fc;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a904;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a912;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = *(uint32_t *)&l_8;
            goto E_1001a93b;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = *(uint32_t *)&l_8;
            goto E_1001a942;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = *(uint32_t *)&l_8;
            goto E_1001a94d;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a95b;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_4_f = l_4.f_0;
            goto E_1001a97c;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a98a;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a9a0;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_4_f = l_4.f_0;
            goto E_1001a9ab;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001a9b0;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001a9b7;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a9ce;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a9d5;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a9dd;
        case 18:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a9ed;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001a9f4;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aa0a;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aa11;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aa1f;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aa35;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aa46;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aa55;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001aa69;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001aa7a;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aa85;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aa99;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aaa0;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aaa8;
        case 32:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aab8;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aabf;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aad5;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aadc;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001aaea;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001ab00;
        case 38:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001ab11;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1001ab20;
        case 40:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001ab30;
        case 41:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001ab41;
        case 42:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001ab4c;
        case 43:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = *(uint32_t *)&l_8;
            goto E_1001ab4e;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (self->f_34 == 0)
    {
        eax = (uintptr_t)self->f_34;
        edx = in_edx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1001ab4e;
    }
    eax = (uintptr_t)self->f_34;
E_1001a8f5:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YmResource_fn_10071060((struct o_10071060_0 *)(&self->f_34), (*out_edx), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1001a8fc:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1001ab4e;
    }
E_1001a904:;
    t3 = self->f_34;
    l_18.f_0 = (uintptr_t)t3;
    *out_eax = (uintptr_t)t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t3, &pnx_callee_eax), ((struct o_1001a8e0_v182 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t4;
E_1001a912:;
    t5 = (uint32_t)((int16_t)((struct o_1001a8e0_v184 *)eax)->f_34);
    *(uint32_t *)&l_8 = (uint32_t)t5;
    t6 = *(uint32_t *)&self->f_24;
    *(uint32_t *)&l_8 = (uint32_t)t6;
    l_c = (float)((float)((double)((float)((double)((int32_t)t5)))));
    d7 = (double)self->f_38;
    if ((xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        edx = t6;
        loc_8 = t6;
    }
    else
    {
        edx = t6;
        loc_8 = t6;
    E_1001a93b:;
        t8 = *(uint32_t *)&self->f_38;
        *(uint32_t *)&l_c = (uint32_t)t8;
    }
E_1001a942:;
    if (((int32_t)self->f_2c) < 0)
    {
        eax = self->f_2c;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1001ab4e;
    }
    eax = self->f_2c;
E_1001a94d:;
    t9 = self->f_34;
    l_18.f_0 = (uintptr_t)t9;
    *out_eax = eax;
    *out_ecx = g_1047d128;
    *out_edx = edx;
    t10 = g_1047d128;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t9, &pnx_callee_eax), ((struct o_1001a8e0_13 *)pnx_callee_eax));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = (uintptr_t)t11;
    ecx = t12;
    edx = t13;
E_1001a95b:;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1001a8e0_v205 *)eax)->f_36) * ((double)g_10329a08)) * ((double)self->f_28));
    l_4.f_0 = (float)((float)((double)((float)d14)));
    d15 = (double)l_c;
    if (d15 != ((double)g_10329990))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_4_f = (double)((float)d14);
        goto L_1001a9ab;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_10329990, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_4_f = (double)((float)d14);
E_1001a97c:;
    t16 = self->f_34;
    l_18.f_0 = (uintptr_t)t16;
    *out_eax = eax;
    *out_ecx = g_1047d128;
    *out_edx = (uintptr_t)t16;
    t17 = g_1047d128;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t16, &pnx_callee_eax), ((struct o_1001a8e0_13 *)pnx_callee_eax));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = (uintptr_t)t18;
    ecx = t19;
    edx = t20;
E_1001a98a:;
    d21 = xi_fr(pnx_fcw, ((double)((struct o_1001a8e0_v205 *)eax)->f_36) * ((double)g_10329a08));
    if (d21 != ((double)g_10329a08))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329a08, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_4_f = (double)l_4.f_0;
        goto L_1001a9ab;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329a08, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1001a9a0:;
    x0 = xi_fr(pnx_fcw, ((double)self->f_24) + ((double)g_1032961c));
L_1001a9b7:;
E_1001a9b7:;
    self->f_24 = (float)((float)x0);
    d25 = (double)self->f_24;
    d26 = (double)l_c;
    if ((xi_fsw(d25, d26, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d25, d26, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_1001aa85;
    }
E_1001a9ce:;
    if (((int32_t)self->f_2c) <= 0)
    {
        eax = self->f_2c;
        goto L_1001aa35;
    }
    eax = self->f_2c;
E_1001a9d5:;
    self->f_2c = (uint32_t)((uint32_t)eax - 1u);
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1001aa35;
    }
E_1001a9dd:;
    self->f_2c = 0xffffffffu;
    if (((int32_t)arg2) < 3)
    {
        goto L_1001aa0a;
    }
E_1001a9ed:;
    *out_eax = arg2;
    *out_edx = edx;
    t27 = KzQue_Kill((struct o_1001b590_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_1001a9f4:;
    t29 = *(uint32_t *)&l_8;
    *(uint32_t *)&self->f_28 = 0u;
    *(uint32_t *)&self->f_24 = (uint32_t)t29;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_1001a9ab:;
E_1001a9ab:;
    *out_edx = edx;
    t22 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    eax = t22;
    edx = t23;
    x0 = d24;
E_1001a9b0:;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)l_4.f_0)) + ((double)self->f_24));
    goto L_1001a9b7;
L_1001aa0a:;
E_1001aa0a:;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
    }
    else
    {
    E_1001aa11:;
        l_18.f_0 = 1u;
        *out_eax = (uintptr_t)(*arg1);
        *out_edx = edx;
        t30 = *arg1;
        t31 = XI_CALL_AT(-20, (uintptr_t)t30->f_1fc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_1001aa1f:;
    t33 = *(uint32_t *)&l_8;
    *(uint32_t *)&self->f_28 = 0u;
    *(uint32_t *)&self->f_24 = (uint32_t)t33;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_1001aa35:;
E_1001aa35:;
    d34 = (double)l_c;
    if (!(d34 <= ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1001aa55;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1001aa46:;
    *(uint32_t *)&self->f_24 = 0u;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_1001aa55:;
E_1001aa55:;
    d35 = (double)self->f_24;
    d36 = (double)l_c;
    if ((xi_fsw(d35, d36, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d35, d36, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
        x0 = d35;
        goto L_1001ab4c;
    }
    eax = xi_fsw(d35, d36, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
    x0 = d35;
L_1001aa69:;
E_1001aa69:;
    d37 = xi_fr(pnx_fcw, x0 - ((double)l_c));
    d38 = (double)l_c;
    if ((xi_fsw(d37, d38, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d37, d38, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
        x0 = d37;
        goto L_1001aa69;
    }
    eax = xi_fsw(d37, d38, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
    x0 = d37;
E_1001aa7a:;
    self->f_24 = (float)((float)x0);
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_1001aa85:;
E_1001aa85:;
    d39 = (double)self->f_24;
    if (!(d39 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d39, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1001ab4e;
    }
E_1001aa99:;
    if (((int32_t)self->f_2c) <= 0)
    {
        eax = self->f_2c;
        goto L_1001ab00;
    }
    eax = self->f_2c;
E_1001aaa0:;
    self->f_2c = (uint32_t)((uint32_t)eax - 1u);
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1001ab00;
    }
E_1001aaa8:;
    self->f_2c = 0xffffffffu;
    if (((int32_t)arg2) < 3)
    {
        goto L_1001aad5;
    }
E_1001aab8:;
    *out_edx = edx;
    KzQue_Kill((struct o_1001b590_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t40 = (*out_edx);
    edx = t40;
E_1001aabf:;
    t41 = *(uint32_t *)&l_8;
    *(uint32_t *)&self->f_28 = 0u;
    *(uint32_t *)&self->f_24 = (uint32_t)t41;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return t41;
L_1001aad5:;
E_1001aad5:;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
    E_1001aadc:;
        l_18.f_0 = 1u;
        *out_edx = (uintptr_t)(*arg1);
        t42 = *arg1;
        XI_CALL_AT(-20, (uintptr_t)t42->f_1fc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t43 = (*out_edx);
        edx = t43;
    }
E_1001aaea:;
    t44 = *(uint32_t *)&l_8;
    *(uint32_t *)&self->f_28 = 0u;
    *(uint32_t *)&self->f_24 = (uint32_t)t44;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return t44;
L_1001ab00:;
E_1001ab00:;
    d45 = (double)l_c;
    if (!(d45 <= ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d45, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1001ab20;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d45, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1001ab11:;
    *(uint32_t *)&self->f_24 = 0x3f800000u;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_1001ab20:;
E_1001ab20:;
    d46 = (double)self->f_24;
    if (!(d46 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d46, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d46;
        goto L_1001ab4c;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d46, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    x0 = d46;
L_1001ab30:;
E_1001ab30:;
    d47 = xi_fr(pnx_fcw, x0 + ((double)l_c));
    if (d47 < ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d47, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d47;
        goto L_1001ab30;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d47, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    x0 = d47;
E_1001ab41:;
    self->f_24 = (float)((float)x0);
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_1001ab4c:;
E_1001ab4c:;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_1001ab4e:;
E_1001ab4e:;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_ComputeFrameAdvance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) CYyMotionQue_ComputeFrameAdvance(((a0) == 0x1001a8f5u ? 1u : (a0) == 0x1001a8fcu ? 2u : (a0) == 0x1001a904u ? 3u : (a0) == 0x1001a912u ? 4u : (a0) == 0x1001a93bu ? 5u : (a0) == 0x1001a942u ? 6u : (a0) == 0x1001a94du ? 7u : (a0) == 0x1001a95bu ? 8u : (a0) == 0x1001a97cu ? 9u : (a0) == 0x1001a98au ? 10u : (a0) == 0x1001a9a0u ? 11u : (a0) == 0x1001a9abu ? 12u : (a0) == 0x1001a9b0u ? 13u : (a0) == 0x1001a9b7u ? 14u : (a0) == 0x1001a9ceu ? 15u : (a0) == 0x1001a9d5u ? 16u : (a0) == 0x1001a9ddu ? 17u : (a0) == 0x1001a9edu ? 18u : (a0) == 0x1001a9f4u ? 19u : (a0) == 0x1001aa0au ? 20u : (a0) == 0x1001aa11u ? 21u : (a0) == 0x1001aa1fu ? 22u : (a0) == 0x1001aa35u ? 23u : (a0) == 0x1001aa46u ? 24u : (a0) == 0x1001aa55u ? 25u : (a0) == 0x1001aa69u ? 26u : (a0) == 0x1001aa7au ? 27u : (a0) == 0x1001aa85u ? 28u : (a0) == 0x1001aa99u ? 29u : (a0) == 0x1001aaa0u ? 30u : (a0) == 0x1001aaa8u ? 31u : (a0) == 0x1001aab8u ? 32u : (a0) == 0x1001aabfu ? 33u : (a0) == 0x1001aad5u ? 34u : (a0) == 0x1001aadcu ? 35u : (a0) == 0x1001aaeau ? 36u : (a0) == 0x1001ab00u ? 37u : (a0) == 0x1001ab11u ? 38u : (a0) == 0x1001ab20u ? 39u : (a0) == 0x1001ab30u ? 40u : (a0) == 0x1001ab41u ? 41u : (a0) == 0x1001ab4cu ? 42u : (a0) == 0x1001ab4eu ? 43u : 0u), (struct o_1001a8e0_1 *)(uintptr_t)(a1), (struct o_1001a8e0_v249 **)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_1001a8e0_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
