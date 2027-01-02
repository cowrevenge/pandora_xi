/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8490 */
#define XI_TYPED
#include "XiControlActor_GetDirId_Div8_100a8490.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzObject_fn_10028140_10028140.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t XiControlActor_GetDirId_Div8(uint32_t pnx_entry, struct o_10083b40_1 *self, struct o_10003890_v392 *arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_10083b40_1 *machine_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    float l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10003890_v392 l_50;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d11;
    double d14;
    double d17;
    double d2;
    double d23;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t10;
    struct o_10083b40_v242 *t12;
    struct o_10036c70_v370 *t13;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t44;
    uintptr_t t45;
    struct o_10083b40_v242 *t5;
    struct o_10005a40_v6653 *t6;
    struct o_10083b40_v242 *t8;
    struct o_10020ba0_v534 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_54.f_0;
            *out_esi = l_54.f_0;
            goto E_100a84a9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_54.f_0;
            *out_esi = l_54.f_0;
            goto E_100a84b7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_54.f_0;
            *out_esi = l_54.f_0;
            goto E_100a84c8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_54.f_0;
            *out_esi = l_54.f_0;
            goto E_100a84d6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8537;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8540;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8596;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a85a7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a85be;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a85d1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a85e2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a85f9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a860c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a861d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8634;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8647;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8658;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a866f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8680;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8697;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a86a8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a86bb;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a86d2;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a86e3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a86f6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a870d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a871e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8731;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8748;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100a8755;
        default:
            break;
    }
    d1 = (double)arg_0x4;
    l_54.f_0 = in_esi;
    if ((xi_fsw(d1, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d1, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100a84a9:;
        d2 = xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)g_10329d2c));
        arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d2)));
    }
E_100a84b7:;
    d3 = (double)arg_0x4;
    if (d3 < ((double)g_10329d28))
    {
    E_100a84c8:;
        d4 = xi_fr(pnx_fcw, ((double)arg_0x4) + ((double)g_10329d2c));
        arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d4)));
    }
E_100a84d6:;
    *(uint32_t *)&l_58 = (uint32_t)in_edi;
    *out_eax = (uintptr_t)self->f_0;
    t5 = self->f_0;
    t6 = (struct o_10005a40_v6653 *)XI_CALL_AT(-88, (uintptr_t)t5->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    d7 = xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)t6->f_0));
    l_50.f_0 = (float)((float)((double)((float)d7)));
    *out_edx = (uintptr_t)self->f_0;
    t8 = self->f_0;
    t9 = (struct o_10020ba0_v534 *)XI_CALL_AT(-88, (uintptr_t)t8->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t10 = (*out_edx);
    d11 = xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)t9->f_4));
    ((struct o_10005a40_v6653 *)&l_50.f_4)->f_0 = (float)((float)((double)((float)d11)));
    *out_eax = (uintptr_t)self->f_0;
    t12 = self->f_0;
    t13 = (struct o_10036c70_v370 *)XI_CALL_AT(-88, (uintptr_t)t12->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    d14 = xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)t13->f_8));
    l_5c.f_0 = (uintptr_t)(&l_50);
    l_60.f_0 = (uintptr_t)(&l_50);
    ((struct o_10005a40_v6653 *)&l_50.f_8)->f_0 = (float)((float)((double)((float)d14)));
    *out_edx = (uintptr_t)(&l_50);
    t15 = sceVu0InnerProduct(&l_50, &l_50, pnx_st, pnx_top, pnx_fcw);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    if (!(xi_fr(pnx_fcw, sqrt(d17)) < ((double)g_1032a3e0)))
    {
        eax = ((uint32_t)t15 & 0xffff0000u) | ((uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(d17)), (double)g_1032a3e0, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t16;
        goto L_100a8540;
    }
E_100a8537:;
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 0u;
L_100a8540:;
E_100a8540:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = matrix44_set_identity(&l_40);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *(uint32_t *)&l_58 = (uint32_t)t21;
    d23 = (double)((float)(-((double)arg_0x4)));
    l_58 = (float)((float)d23);
    *out_edx = t22;
    (XI_AT(-92) matrix44_rotate_y((void *)(&l_40), xi_as_f32(cow_f2bits(d23)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t24 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = t24;
    t25 = (uint32_t)(XI_AT(-92) KzObject_fn_10028140((void *)(&l_40), (uintptr_t)(&l_50), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)((struct o_10005a40_v6653 *)&l_50.f_8)->f_0, (double)l_50.f_0)) * ((double)g_1032dfc4));
    arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d28)));
    if ((xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        ecx = t26;
        edx = t27;
        goto L_100a85be;
    }
    eax = xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    ecx = t26;
    edx = t27;
E_100a8596:;
    d29 = (double)arg_0x4;
    if (!(d29 < ((double)g_1032d6bc)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_1032d6bc, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a85be;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_1032d6bc, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a85a7:;
    MathVector_Nop();
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 7u;
L_100a85be:;
E_100a85be:;
    d30 = (double)arg_0x4;
    if ((xi_fsw(d30, (double)g_1032d6bc, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d30, (double)g_1032d6bc, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100a85f9;
    }
    eax = xi_fsw(d30, (double)g_1032d6bc, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_100a85d1:;
    d31 = (double)arg_0x4;
    if (!(d31 < ((double)g_1032dfc0)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, (double)g_1032dfc0, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a85f9;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, (double)g_1032dfc0, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a85e2:;
    MathVector_Nop();
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 6u;
L_100a85f9:;
E_100a85f9:;
    d32 = (double)arg_0x4;
    if ((xi_fsw(d32, (double)g_1032dfc0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d32, (double)g_1032dfc0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100a8634;
    }
    eax = xi_fsw(d32, (double)g_1032dfc0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_100a860c:;
    d33 = (double)arg_0x4;
    if (!(d33 < ((double)g_1032dfbc)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, (double)g_1032dfbc, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a8634;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, (double)g_1032dfbc, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a861d:;
    MathVector_Nop();
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 5u;
L_100a8634:;
E_100a8634:;
    d34 = (double)arg_0x4;
    if ((xi_fsw(d34, (double)g_1032dfbc, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d34, (double)g_1032dfbc, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100a866f;
    }
    eax = xi_fsw(d34, (double)g_1032dfbc, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_100a8647:;
    d35 = (double)arg_0x4;
    if (!(d35 < ((double)g_1032dfb8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)g_1032dfb8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a866f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)g_1032dfb8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a8658:;
    MathVector_Nop();
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 4u;
L_100a866f:;
E_100a866f:;
    d36 = (double)arg_0x4;
    if (!(d36 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a8697;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a8680:;
    d37 = (double)arg_0x4;
    if ((xi_fsw(d37, (double)g_1032dfb4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d37, (double)g_1032dfb4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100a8755;
    }
    eax = xi_fsw(d37, (double)g_1032dfb4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
L_100a8697:;
E_100a8697:;
    d38 = (double)arg_0x4;
    if (!(d38 < ((double)g_1032dfb4)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d38, (double)g_1032dfb4, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a86d2;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d38, (double)g_1032dfb4, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a86a8:;
    d39 = (double)arg_0x4;
    if ((xi_fsw(d39, (double)g_1032dfb0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d39, (double)g_1032dfb0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100a86d2;
    }
    eax = xi_fsw(d39, (double)g_1032dfb0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_100a86bb:;
    MathVector_Nop();
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 1u;
L_100a86d2:;
E_100a86d2:;
    d40 = (double)arg_0x4;
    if (!(d40 < ((double)g_1032dfb0)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d40, (double)g_1032dfb0, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a870d;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d40, (double)g_1032dfb0, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a86e3:;
    d41 = (double)arg_0x4;
    if ((xi_fsw(d41, (double)g_1032dfac, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d41, (double)g_1032dfac, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100a870d;
    }
    eax = xi_fsw(d41, (double)g_1032dfac, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_100a86f6:;
    MathVector_Nop();
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 2u;
L_100a870d:;
E_100a870d:;
    d42 = (double)arg_0x4;
    if (!(d42 < ((double)g_1032dfac)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_1032dfac, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a8748;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_1032dfac, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a871e:;
    d43 = (double)arg_0x4;
    if ((xi_fsw(d43, (double)g_1032dfa8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d43, (double)g_1032dfa8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100a8748;
    }
    eax = xi_fsw(d43, (double)g_1032dfa8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_100a8731:;
    MathVector_Nop();
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 3u;
L_100a8748:;
E_100a8748:;
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)(&g_1035bcfc);
    *out_eax = eax;
    *out_edx = edx;
    ErrorReport_NoOpVarargsB();
    t44 = 0u;
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_100a8755:;
E_100a8755:;
    MathVector_Nop();
    *out_esi = l_54.f_0;
    *out_edi = in_edi;
    return 0u;
}

#undef l_40
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_GetDirId_Div8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a8) XiControlActor_GetDirId_Div8(((a0) == 0x100a84a9u ? 1u : (a0) == 0x100a84b7u ? 2u : (a0) == 0x100a84c8u ? 3u : (a0) == 0x100a84d6u ? 4u : (a0) == 0x100a8537u ? 5u : (a0) == 0x100a8540u ? 6u : (a0) == 0x100a8596u ? 7u : (a0) == 0x100a85a7u ? 8u : (a0) == 0x100a85beu ? 9u : (a0) == 0x100a85d1u ? 10u : (a0) == 0x100a85e2u ? 11u : (a0) == 0x100a85f9u ? 12u : (a0) == 0x100a860cu ? 13u : (a0) == 0x100a861du ? 14u : (a0) == 0x100a8634u ? 15u : (a0) == 0x100a8647u ? 16u : (a0) == 0x100a8658u ? 17u : (a0) == 0x100a866fu ? 18u : (a0) == 0x100a8680u ? 19u : (a0) == 0x100a8697u ? 20u : (a0) == 0x100a86a8u ? 21u : (a0) == 0x100a86bbu ? 22u : (a0) == 0x100a86d2u ? 23u : (a0) == 0x100a86e3u ? 24u : (a0) == 0x100a86f6u ? 25u : (a0) == 0x100a870du ? 26u : (a0) == 0x100a871eu ? 27u : (a0) == 0x100a8731u ? 28u : (a0) == 0x100a8748u ? 29u : (a0) == 0x100a8755u ? 30u : 0u), (struct o_10083b40_1 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10083b40_1 *)(uintptr_t)(a7), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
