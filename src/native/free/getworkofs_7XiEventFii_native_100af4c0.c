/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af4c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_eventgetcode_100afa90.h"
#include "enDirCli_100dd9d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t getworkofs_7XiEventFii_native(uint32_t pnx_entry, struct o_100af4c0_1 *self, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, struct o_100af4c0_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d11;
    double d12;
    double d14;
    double d17;
    double d19;
    double d26;
    double d27;
    double d29;
    double d31;
    double d33;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t32;
    uintptr_t t34;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af4d9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af4e0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af4e5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af4f9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af506;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af50d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af517;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af51b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af526;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af53a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af541;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af54b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af54f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af55a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af56e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af575;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af57f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af583;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af58e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af5a2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af5ad;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af5be;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af5c4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af5d2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af5d9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af5f4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af60f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af62a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af65a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af663;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af66e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af67c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af687;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af690;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af69b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6a6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6af;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6b6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6c6;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6cd;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6df;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6e5;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6ef;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af6f6;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af708;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af71a;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af72c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af74d;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af758;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af75f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100af76f;
        default:
            break;
    }
    t1 = arg_0x4;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int8_t)(((uint32_t)arg2 + t2) >> 8u)) < 0)
    {
        eax = (uint32_t)arg2 + t2;
        goto L_100af76f;
    }
    eax = (uint32_t)arg2 + t2;
    ecx = t3;
    edx = t4;
E_100af4d9:;
    if (((int32_t)eax) >= 2048)
    {
        goto L_100af506;
    }
E_100af4e0:;
    if (((int32_t)eax) < 80)
    {
        goto L_100af4f9;
    }
E_100af4e5:;
    ErrorReport_NoOpVarargsA();
    *out_esi = in_esi;
    return 0u;
L_100af4f9:;
E_100af4f9:;
    *out_esi = in_esi;
    return *(uint32_t *)&self->f_260->a_0[(int32_t)((uint32_t)eax)];
L_100af506:;
E_100af506:;
    if (((int32_t)eax) >= 4352)
    {
        goto L_100af53a;
    }
E_100af50d:;
    if (((int32_t)((uint32_t)eax - 0x1000u)) >= 96)
    {
        eax = (uint32_t)eax - 0x1000u;
        goto L_100af526;
    }
    eax = (uint32_t)eax - 0x1000u;
E_100af517:;
    if (((int32_t)eax) < 0)
    {
        goto L_100af526;
    }
E_100af51b:;
    *out_esi = in_esi;
    return *(uintptr_t *)(r_104887f8 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
L_100af526:;
E_100af526:;
    ErrorReport_NoOpVarargsA();
    *out_esi = in_esi;
    return 0u;
L_100af53a:;
E_100af53a:;
    if (((int32_t)eax) >= 4608)
    {
        goto L_100af56e;
    }
E_100af541:;
    if (((int32_t)((uint32_t)eax - 0x1100u)) >= 64)
    {
        eax = (uint32_t)eax - 0x1100u;
        goto L_100af55a;
    }
    eax = (uint32_t)eax - 0x1100u;
E_100af54b:;
    if (((int32_t)eax) < 0)
    {
        goto L_100af55a;
    }
E_100af54f:;
    *out_esi = in_esi;
    return *(uintptr_t *)(r_10488a00 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
L_100af55a:;
E_100af55a:;
    ErrorReport_NoOpVarargsA();
    *out_esi = in_esi;
    return 0u;
L_100af56e:;
E_100af56e:;
    if (((int32_t)eax) >= 6144)
    {
        goto L_100af5a2;
    }
E_100af575:;
    if (((int32_t)((uint32_t)eax - 0x1700u)) >= 32)
    {
        eax = (uint32_t)eax - 0x1700u;
        goto L_100af58e;
    }
    eax = (uint32_t)eax - 0x1700u;
E_100af57f:;
    if (((int32_t)eax) < 0)
    {
        goto L_100af58e;
    }
E_100af583:;
    *out_esi = in_esi;
    return *(uintptr_t *)(r_10488980 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
L_100af58e:;
E_100af58e:;
    ErrorReport_NoOpVarargsA();
    *out_esi = in_esi;
    return 0u;
L_100af5a2:;
E_100af5a2:;
    if (((int32_t)eax) >= 32640)
    {
        goto L_100af6c6;
    }
E_100af5ad:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        ecx = self->f_2_2;
        edx = g_10480af0.a_0[self->f_2_2];
        goto L_100af5c4;
    }
E_100af5be:;
    *out_esi = in_esi;
    return 0u;
L_100af5c4:;
E_100af5c4:;
    if (((uint32_t)eax - 0x7f00u) > 0xbu)
    {
        goto L_100af6df;
    }
    eax = (uint32_t)eax - 0x7f00u;
E_100af5d2:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100af5d9;
        case 1:
            goto L_100af5f4;
        case 2:
            goto L_100af60f;
        case 3:
            goto L_100af62a;
        case 6:
            goto L_100af65a;
        case 7:
            goto L_100af67c;
        case 8:
            goto L_100af687;
        case 10:
            goto L_100af6af;
        case 11:
            goto L_100af6b6;
        case 4:
            ;
        case 5:
            ;
        case 9:
            goto L_100af6df;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100af5d9:;
E_100af5d9:;
    d19 = xi_fr(pnx_fcw, ((double)self->f_260->a_0[80]) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d19);
    t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    *out_esi = in_esi;
    return t20;
L_100af5f4:;
E_100af5f4:;
    t16 = (uintptr_t)self->f_260;
    d17 = xi_fr(pnx_fcw, ((double)self->f_260->a_0[81]) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d17);
    t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    *out_esi = in_esi;
    return t18;
L_100af60f:;
E_100af60f:;
    d14 = xi_fr(pnx_fcw, ((double)self->f_260->a_0[82]) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    *out_esi = in_esi;
    return t15;
L_100af62a:;
E_100af62a:;
    t6 = self->f_260->f_154;
    t7 = (uintptr_t)self->f_260;
    arg_0x4 = t6;
    *out_ecx = t6;
    *out_edx = t7;
    t8 = enDirCli(t6, 0u, xi_as_f32((uint32_t)t6), pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    *out_esi = in_esi;
    return t13;
L_100af65a:;
E_100af65a:;
    if (((uint32_t)self->f_8 & 0xff000000u) != 0u)
    {
        goto L_100af6df;
    }
E_100af663:;
    if (ecx != (uint32_t)((int16_t)g_10485f7a.f_0_2))
    {
        goto L_100af6df;
    }
L_100af66e:;
E_100af66e:;
    *out_esi = in_esi;
    return (uint8_t)g_10485640.f_0_4;
L_100af67c:;
E_100af67c:;
    *out_esi = in_esi;
    return (uint32_t)((int8_t)((struct o_10084420_v29 *)edx)->f_ef);
L_100af687:;
E_100af687:;
    if (((uint32_t)self->f_8 & 0xff000000u) != 0u)
    {
        goto L_100af6a6;
    }
E_100af690:;
    if (ecx != (uint32_t)((int16_t)g_10485f7a.f_0_2))
    {
        goto L_100af6a6;
    }
L_100af69b:;
E_100af69b:;
    *out_esi = in_esi;
    return *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
L_100af6a6:;
E_100af6a6:;
    *out_esi = in_esi;
    return 1u;
L_100af6af:;
E_100af6af:;
    *out_esi = in_esi;
    return *(uint32_t *)&((struct o_100af4c0_v246 *)edx)->f_78;
L_100af6b6:;
E_100af6b6:;
    *out_esi = in_esi;
    return (((struct o_10062900_v21 *)edx)->f_124 >> 0x19u) & 1u;
L_100af6c6:;
E_100af6c6:;
    if (((int32_t)eax) >= 32767)
    {
        goto L_100af6df;
    }
E_100af6cd:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        goto L_100af6e5;
    }
L_100af6df:;
E_100af6df:;
    *out_esi = in_esi;
    return 0u;
L_100af6e5:;
E_100af6e5:;
    if (((uint32_t)eax - 0x7f80u) > 0xbu)
    {
        goto L_100af6df;
    }
    eax = (uint32_t)eax - 0x7f80u;
E_100af6ef:;
    switch ((uint32_t)eax)
    {
        case 6:
            goto L_100af66e;
        case 8:
            goto L_100af69b;
        case 4:
            ;
        case 5:
            ;
        case 9:
            goto L_100af6df;
        case 0:
            goto L_100af6f6;
        case 1:
            goto L_100af708;
        case 2:
            goto L_100af71a;
        case 3:
            goto L_100af72c;
        case 7:
            goto L_100af74d;
        case 10:
            goto L_100af758;
        case 11:
            goto L_100af75f;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100af6f6:;
E_100af6f6:;
    d33 = xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)ecx)->f_4) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d33);
    t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    *out_esi = in_esi;
    return t34;
L_100af708:;
E_100af708:;
    d31 = xi_fr(pnx_fcw, ((double)((struct o_10036c70_v370 *)ecx)->f_8) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d31);
    t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    *out_esi = in_esi;
    return t32;
L_100af71a:;
E_100af71a:;
    d29 = xi_fr(pnx_fcw, ((double)((struct o_1002b6e0_3 *)ecx)->f_c) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d29);
    t30 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    *out_esi = in_esi;
    return t30;
L_100af72c:;
E_100af72c:;
    t22 = ((struct o_10064230_v99 *)ecx)->f_10;
    *out_ecx = (uintptr_t)((struct o_10064230_v99 *)ecx);
    *out_edx = t22;
    t23 = enDirCli(eax, 0u, xi_as_f32(t22), pnx_st, pnx_top, pnx_fcw);
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    d26 = xi_fpop(pnx_st, pnx_top);
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
    xi_fpush(pnx_st, pnx_top, d27);
    t28 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    *out_esi = in_esi;
    return t28;
L_100af74d:;
E_100af74d:;
    *out_esi = in_esi;
    return (uint32_t)((int8_t)((struct o_10084420_v29 *)ecx)->f_ef);
L_100af758:;
E_100af758:;
    *out_esi = in_esi;
    return *(uint32_t *)&((struct o_100af4c0_v246 *)ecx)->f_78;
L_100af75f:;
E_100af75f:;
    *out_esi = in_esi;
    return (((struct o_10062900_v21 *)ecx)->f_124 >> 0x19u) & 1u;
L_100af76f:;
E_100af76f:;
    *out_esi = in_esi;
    return *(uint32_t *)&self->f_1c[(int32_t)((uint32_t)eax & 0x7fffu)];
}

#undef free_ftol_10311c6c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define getworkofs_7XiEventFii_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a6) getworkofs_7XiEventFii_native(((a0) == 0x100af4d9u ? 1u : (a0) == 0x100af4e0u ? 2u : (a0) == 0x100af4e5u ? 3u : (a0) == 0x100af4f9u ? 4u : (a0) == 0x100af506u ? 5u : (a0) == 0x100af50du ? 6u : (a0) == 0x100af517u ? 7u : (a0) == 0x100af51bu ? 8u : (a0) == 0x100af526u ? 9u : (a0) == 0x100af53au ? 10u : (a0) == 0x100af541u ? 11u : (a0) == 0x100af54bu ? 12u : (a0) == 0x100af54fu ? 13u : (a0) == 0x100af55au ? 14u : (a0) == 0x100af56eu ? 15u : (a0) == 0x100af575u ? 16u : (a0) == 0x100af57fu ? 17u : (a0) == 0x100af583u ? 18u : (a0) == 0x100af58eu ? 19u : (a0) == 0x100af5a2u ? 20u : (a0) == 0x100af5adu ? 21u : (a0) == 0x100af5beu ? 22u : (a0) == 0x100af5c4u ? 23u : (a0) == 0x100af5d2u ? 24u : (a0) == 0x100af5d9u ? 25u : (a0) == 0x100af5f4u ? 26u : (a0) == 0x100af60fu ? 27u : (a0) == 0x100af62au ? 28u : (a0) == 0x100af65au ? 29u : (a0) == 0x100af663u ? 30u : (a0) == 0x100af66eu ? 31u : (a0) == 0x100af67cu ? 32u : (a0) == 0x100af687u ? 33u : (a0) == 0x100af690u ? 34u : (a0) == 0x100af69bu ? 35u : (a0) == 0x100af6a6u ? 36u : (a0) == 0x100af6afu ? 37u : (a0) == 0x100af6b6u ? 38u : (a0) == 0x100af6c6u ? 39u : (a0) == 0x100af6cdu ? 40u : (a0) == 0x100af6dfu ? 41u : (a0) == 0x100af6e5u ? 42u : (a0) == 0x100af6efu ? 43u : (a0) == 0x100af6f6u ? 44u : (a0) == 0x100af708u ? 45u : (a0) == 0x100af71au ? 46u : (a0) == 0x100af72cu ? 47u : (a0) == 0x100af74du ? 48u : (a0) == 0x100af758u ? 49u : (a0) == 0x100af75fu ? 50u : (a0) == 0x100af76fu ? 51u : 0u), (struct o_100af4c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100af4c0_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
