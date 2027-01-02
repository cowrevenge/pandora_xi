/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017b310 */
#define XI_TYPED
#include "ZoneMap_do_FindSubArea_1017b310.h"
#include "VCalibrate2_fn_10181aa0_10181aa0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10188e00_10188e00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t ZoneMap_do_FindSubArea(uint32_t pnx_entry, struct o_1017b310_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_1017b310_6 *machine_edi, struct o_1017b310_1 *machine_esi, struct o_1017b310_9 *arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_n23196 *)(uintptr_t)(xi_my + (-56)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_n23196 l_38;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)(uintptr_t)arg_0x4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    int64_t q11;
    int64_t q13;
    int64_t q15;
    int64_t q3;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_1017b310_9 *t2;
    uint32_t t20;
    struct o_1003b4e0_4 *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1017b35b;
        case 2:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b3b7;
        case 3:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b3de;
        case 4:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b3e3;
        case 5:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b3e5;
        case 6:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b3eb;
        case 7:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b416;
        case 8:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b41c;
        case 9:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b423;
        case 10:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b430;
        case 11:
            eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1017b437;
        default:
            break;
    }
E_1017b310:;
    l_3c.f_0 = in_ebx;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    t1 = self->f_3942c;
    t2 = arg_0x4;
    t2->f_0 = t1;
    q3 = (uint64_t)cow_mulu(0x673e9167u, self->f_39438);
    t4 = cow_qhi(q3) >> 0x14u;
    t2->f_4 = t4;
    t5 = self->f_37508;
    t2->f_8 = t5;
    t6 = self->f_3944c;
    t2->f_c = t6;
    t7 = self->f_39448;
    t2->f_10 = t7;
    *out_edx = t6;
    d8 = (double)self->f_39420;
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    edi = (uintptr_t)t2;
E_1017b35b:;
    ((struct o_1017b310_v75 *)edi)->f_14 = eax;
    q11 = (uint64_t)cow_mulu(0x673e9167u, self->f_3943c);
    t12 = cow_qhi(q11) >> 0x14u;
    ((struct o_1017b310_v75 *)edi)->f_18 = t12;
    q13 = (uint64_t)cow_mulu(0x673e9167u, self->f_39440);
    t14 = cow_qhi(q13) >> 0x14u;
    ((struct o_1017b310_v75 *)edi)->f_1c = t14;
    q15 = (uint64_t)cow_mulu(0x673e9167u, self->f_39444);
    l_48.f_0 = (uintptr_t)(&l_38);
    t16 = cow_qhi(q15) >> 0x14u;
    ((struct o_1017b310_v75 *)edi)->f_20 = t16;
    self->f_39438 = 0u;
    self->f_3943c = 0u;
    self->f_39440 = 0u;
    self->f_39444 = 0u;
    VCalibrate2_fn_10181aa0((uintptr_t)self, (struct o_10181aa0_1 *)(&l_38));
E_1017b3b7:;
    t17 = self->f_37520;
    ((struct o_1017b310_v83 *)edi)->f_28 = t17;
    ((struct o_1017b310_v83 *)edi)->f_24 = g_1065c4c8;
    ((struct o_1017b310_v83 *)edi)->f_2c = g_10631f14;
    eax = (uintptr_t)(&self->a_d4[0]);
    ecx = 0u;
    edx = 2u;
L_1017b3de:;
E_1017b3de:;
    if (((uint32_t *)eax)[-29] != 0u)
    {
    E_1017b3e3:;
        ecx = (uint32_t)ecx + (uint32_t)((struct o_10010d20_v859 *)eax)->f_0;
    }
E_1017b3e5:;
    if (edx != 1u)
    {
        eax = (uint32_t)eax + 0x78u;
        edx = (uint32_t)edx - 1u;
        goto L_1017b3de;
    }
E_1017b3eb:;
    ((struct o_1017b310_v93 *)edi)->f_30 = ecx;
    t18 = self->f_38d4c;
    ((struct o_1017b310_v93 *)edi)->f_34 = t18;
    t19 = self->f_38d50;
    ((struct o_1017b310_v93 *)edi)->f_38 = t19;
    t20 = self->f_38d54;
    ((struct o_1017b310_v93 *)edi)->f_3c = t20;
    ((struct o_1017b310_v93 *)edi)->f_40 = 0u;
    if (self->f_3753c != 0u)
    {
        eax = self->f_3753c;
        ecx = t20;
        edx = t18;
    E_1017b416:;
        l_48.f_0 = eax;
        *out_eax = eax;
        t21 = (XiZone_FindSubArea(eax, out_eax, out_ecx, out_edx), ((struct o_1003b4e0_4 *)(*out_eax)));
        eax = (uintptr_t)t21;
    E_1017b41c:;
        if (eax != 0)
        {
        E_1017b423:;
            l_48.f_0 = 0u;
            l_4c.f_0 = (uintptr_t)(&arg_at_4);
            ((XI_AT(-80) XiZone_fn_10188e00(0u, (uint32_t *)((void *)eax), 0u, 0u, in_fswx, (struct o_10002760_0 *)in_esi, (uintptr_t)(&arg_at_4), 0u, 0u, 0u, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        E_1017b430:;
            t22 = (uintptr_t)arg_0x4;
            ((struct o_1017b310_v121 *)edi)->f_40 = t22;
        }
    }
E_1017b437:;
    t23 = self->f_3949c;
    ((struct o_1017b310_v123 *)edi)->f_44 = t23;
    t24 = self->f_37528;
    ((struct o_1017b310_v123 *)edi)->f_48 = t24;
    t25 = self->f_37529;
    ((struct o_1017b310_v123 *)edi)->f_4c = t25;
    t26 = self->f_3752a;
    ((struct o_1017b310_v123 *)edi)->f_50 = t26;
    t27 = self->f_3752b;
    ((struct o_1017b310_v123 *)edi)->f_54 = t27;
    ((struct o_1017b310_v123 *)edi)->f_58 = g_10631f30;
    ((struct o_1017b310_v123 *)edi)->f_5c = g_10631f2c;
    t28 = g_10631f28;
    ((struct o_1017b310_v123 *)edi)->f_60 = t28;
    t29 = self->f_39430;
    ((struct o_1017b310_v123 *)edi)->f_64 = t29;
    t30 = self->f_37524;
    ((struct o_1017b310_v123 *)edi)->f_68 = t30;
    *out_ebx = l_3c.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_edx = t28;
    return t29;
}

#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_do_FindSubArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a8) ZoneMap_do_FindSubArea(((a0) == 0x1017b35bu ? 1u : (a0) == 0x1017b3b7u ? 2u : (a0) == 0x1017b3deu ? 3u : (a0) == 0x1017b3e3u ? 4u : (a0) == 0x1017b3e5u ? 5u : (a0) == 0x1017b3ebu ? 6u : (a0) == 0x1017b416u ? 7u : (a0) == 0x1017b41cu ? 8u : (a0) == 0x1017b423u ? 9u : (a0) == 0x1017b430u ? 10u : (a0) == 0x1017b437u ? 11u : 0u), (struct o_1017b310_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1017b310_6 *)(uintptr_t)(a6), (struct o_1017b310_1 *)(uintptr_t)(a7), (struct o_1017b310_9 *)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
