/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021900 */
#define XI_TYPED
#include "Camera_UpdateController_10021900.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Camera_SetPosition_1001e760.h"
#include "Rand_SignedUniformTimes_1006bfd0.h"

/* not converted yet: Camera_SetTargetIfMoved */
#ifdef XI_JUDGE32
#include "Camera_SetTargetIfMoved_1001e780.h"
#ifdef XI_STACK
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t Camera_SetTargetIfMoved(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Camera_SetTargetIfMoved(sp, ...) (Camera_SetTargetIfMoved)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t Camera_UpdateController(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    struct o_10014390_v713 l_c;
    struct o_10014390_v713 l_8;
    struct o_10014390_v713 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    double d10;
    double d11;
    double d16;
    double d2;
    double d20;
    double d24;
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
    double d39;
    double d4;
    double d40;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t38;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10021911;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021939;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1002193f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10021947;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021971;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10021977;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1002197f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1002198e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021993;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100219a0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100219a5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100219a7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100219ad;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100219b2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_10 = l_10;
            goto E_100219c6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_10 = l_10;
            goto E_100219dd;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_10 = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100219f9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021a10;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_10 = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021a12;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021a2b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021a3e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021a40;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021a4d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021a66;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021a68;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021a75;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021a86;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021aab;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021ab5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021ab7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10021ac1;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            loc_10 = l_10;
            goto E_10021ad6;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    t1 = ((struct o_10021900_1 *)self)->f_88;
    if (((uint8_t)t1) == 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_esi;
    }
    else
    {
    E_10021911:;
        d2 = (double)((float)((double)((struct o_10021900_1 *)self)->f_8c));
        l_c.f_0 = (float)((float)d2);
        d3 = (double)((float)((double)((struct o_10021900_1 *)self)->f_90));
        l_8.f_0 = (float)((float)d3);
        d4 = (double)((float)((double)((struct o_10021900_1 *)self)->f_94));
        l_4.f_0 = (float)((float)d4);
        l_1c.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (Camera_SetPosition(self, (uintptr_t)(&l_c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    E_10021939:;
        ((struct o_10021900_1 *)self)->f_88 = (uint8_t)0u;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
E_1002193f:;
    t8 = ((struct o_10021900_1 *)self)->f_89;
    if (((uint8_t)t8) != 0u)
    {
    E_10021947:;
        d9 = (double)((float)((double)((struct o_10021900_1 *)self)->f_98));
        l_c.f_0 = (float)((float)d9);
        d10 = (double)((float)((double)((struct o_10021900_1 *)self)->f_9c));
        l_8.f_0 = (float)((float)d10);
        l_1c.f_0 = (uintptr_t)(&l_c);
        d11 = (double)((float)((double)((struct o_10021900_1 *)self)->f_a0));
        l_4.f_0 = (float)((float)d11);
        *out_eax = eax;
        *out_edx = edx;
        t12 = Camera_SetTargetIfMoved(-32, self, (uintptr_t)(&l_c), reg_edi, (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    E_10021971:;
        ((struct o_10021900_1 *)self)->f_89 = (uint8_t)0u;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
E_10021977:;
    t15 = ((struct o_10021900_1 *)self)->f_8a;
    if (((uint8_t)t15) != 0u)
    {
    E_1002197f:;
        d16 = (double)((struct o_10021900_1 *)self)->f_a4;
        ((struct o_10021900_1 *)self)->f_5c = (float)((float)d16);
        ((struct o_10021900_1 *)self)->f_8a = (uint8_t)0u;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
E_1002198e:;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    eax = t17;
    ecx = t18;
    edx = t19;
    x0 = d20;
E_10021993:;
    if (!(x0 < ((double)g_1032a40c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a40c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100219a7:;
        x0 = (double)g_1032a40c;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a40c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100219a0:;
        *out_ecx = ecx;
        *out_edx = edx;
        t21 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        d24 = xi_fpop(pnx_st, pnx_top);
        eax = t21;
        ecx = t22;
        edx = t23;
        x0 = d24;
    E_100219a5:;
    }
E_100219ad:;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t26 = (*out_ecx);
    t27 = (uint32_t)(*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_100219b2:;
    d28 = (double)((struct o_10021900_1 *)self)->f_7c;
    l_10 = eax;
    if (d28 != ((double)g_103295d8))
    {
        loc_10 = eax;
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100219dd;
    }
    loc_10 = eax;
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100219c6:;
    d29 = (double)((struct o_10021900_1 *)self)->f_80;
    if (d29 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021ad6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
L_100219dd:;
E_100219dd:;
    d30 = (double)((struct o_10021900_1 *)self)->f_7c;
    if ((xi_fsw(d30, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d30, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)loc_10)) * ((double)((struct o_10021900_1 *)self)->f_80));
        goto L_10021a12;
    }
    eax = xi_fsw(d30, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    x0 = xi_fr(pnx_fcw, ((double)((int32_t)loc_10)) * ((double)((struct o_10021900_1 *)self)->f_80));
E_100219f9:;
    d31 = xi_fr(pnx_fcw, ((double)((struct o_10021900_1 *)self)->f_7c) - x0);
    ((struct o_10021900_1 *)self)->f_7c = (float)((float)d31);
    if (!(d31 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021ad6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10021a10:;
L_10021a2b:;
E_10021a2b:;
    d33 = (double)((struct o_10021900_1 *)self)->f_7c;
    if (!(d33 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)((struct o_10021900_1 *)self)->f_7c;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)((struct o_10021900_1 *)self)->f_7c;
    E_10021a3e:;
        x0 = -x0;
    }
E_10021a40:;
    if (!(x0 < ((double)g_1032a1a8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a1a8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021a86;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a1a8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10021a4d:;
    d34 = (double)((struct o_10021900_1 *)self)->f_80;
    if (!(d34 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)((struct o_10021900_1 *)self)->f_80;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)((struct o_10021900_1 *)self)->f_80;
    E_10021a66:;
        x0 = -x0;
    }
E_10021a68:;
    if (!(x0 < ((double)g_1032a1a8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a1a8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10021a86;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a1a8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10021a75:;
    *(uint32_t *)&((struct o_10021900_1 *)self)->f_80 = 0u;
    *(uint32_t *)&((struct o_10021900_1 *)self)->f_7c = 0u;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10021a12:;
E_10021a12:;
    d32 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10021900_1 *)self)->f_7c));
    ((struct o_10021900_1 *)self)->f_7c = (float)((float)d32);
    if ((xi_fsw(d32, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_10021ad6;
    }
    eax = xi_fsw(d32, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    goto L_10021a2b;
L_10021a86:;
E_10021a86:;
    d35 = xi_fr(pnx_fcw, ((double)((struct o_10021900_1 *)self)->f_7c) * ((double)g_1032a408));
    ((struct o_10021900_1 *)self)->f_7c = (float)((float)d35);
    d36 = xi_fr(pnx_fcw, d35 * ((double)g_1032a3bc));
    d37 = (double)g_103295d8;
    ((struct o_10021900_1 *)self)->f_80 = (float)((float)d36);
    if (!(d36 < d37))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, d37, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d36;
    E_10021ab5:;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, d37, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d36;
    E_10021aab:;
        ((struct o_10021900_1 *)self)->f_80 = (float)((float)(-x0));
    }
E_10021ab7:;
    l_1c.f_0 = 0x41200000u;
    t38 = (XI_AT(-32) Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32(0x41200000u), pnx_st, pnx_top, pnx_fcw, out_edx));
    d39 = xi_fpop(pnx_st, pnx_top);
    eax = t38;
    x0 = d39;
E_10021ac1:;
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_1032a378)) + ((double)g_1032961c));
    ((struct o_10021900_1 *)self)->f_84 = (float)((float)d40);
L_10021ad6:;
E_10021ad6:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef Camera_SetTargetIfMoved
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_UpdateController(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) Camera_UpdateController(((a0) == 0x10021911u ? 1u : (a0) == 0x10021939u ? 2u : (a0) == 0x1002193fu ? 3u : (a0) == 0x10021947u ? 4u : (a0) == 0x10021971u ? 5u : (a0) == 0x10021977u ? 6u : (a0) == 0x1002197fu ? 7u : (a0) == 0x1002198eu ? 8u : (a0) == 0x10021993u ? 9u : (a0) == 0x100219a0u ? 10u : (a0) == 0x100219a5u ? 11u : (a0) == 0x100219a7u ? 12u : (a0) == 0x100219adu ? 13u : (a0) == 0x100219b2u ? 14u : (a0) == 0x100219c6u ? 15u : (a0) == 0x100219ddu ? 16u : (a0) == 0x100219f9u ? 17u : (a0) == 0x10021a10u ? 18u : (a0) == 0x10021a12u ? 19u : (a0) == 0x10021a2bu ? 20u : (a0) == 0x10021a3eu ? 21u : (a0) == 0x10021a40u ? 22u : (a0) == 0x10021a4du ? 23u : (a0) == 0x10021a66u ? 24u : (a0) == 0x10021a68u ? 25u : (a0) == 0x10021a75u ? 26u : (a0) == 0x10021a86u ? 27u : (a0) == 0x10021aabu ? 28u : (a0) == 0x10021ab5u ? 29u : (a0) == 0x10021ab7u ? 30u : (a0) == 0x10021ac1u ? 31u : (a0) == 0x10021ad6u ? 32u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
