/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025eeb0 */
#define XI_TYPED
#include "CBaseRenderer_ScheduleSample_1025eeb0.h"

uint32_t CBaseRenderer_ScheduleSample(uint32_t pnx_entry, struct o_1025eeb0_1 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, struct o_1025eeb0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_1006bba0_0 l_10;
    struct o_10003710_t3 l_8;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_1025eebe;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_1025eec5;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1025eedb;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1025eee4;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1025eee6;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1025eefc;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    if (arg1 != 0)
    {
        goto L_1025eec5;
    }
E_1025eebe:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    return (uint32_t)arg1;
L_1025eec5:;
E_1025eec5:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = arg1;
    *out_eax = arg1;
    t1 = XI_CALL_AT(-20, (uintptr_t)self->f_0->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)(&l_10), (uintptr_t)(&l_8));
    t2 = (uint32_t)(*out_ecx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        ecx = t2;
        zf = t1 == 0;
        goto L_1025eee4;
    }
E_1025eedb:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_14.f_0;
    *out_edi = (uint32_t)in_edi;
    return 0u;
L_1025eee4:;
E_1025eee4:;
    if (!zf)
    {
        goto L_1025eefc;
    }
E_1025eee6:;
    t3 = self->f_54;
    l_18.f_0 = t3;
    XI_CALL_AT(-20, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_14.f_0;
    *out_edi = (uint32_t)in_edi;
    return 1u;
L_1025eefc:;
E_1025eefc:;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&self->p_68);
    t4 = self->f_54;
    l_24.f_0 = t4;
    t5 = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
    l_28.f_0 = t5;
    t6 = l_10.f_0;
    l_2c.f_0 = t6;
    t7 = self->f_24;
    l_30.f_0 = t7;
    t8 = self->f_20;
    l_34.f_0 = t8;
    t9 = (uintptr_t)self->f_18;
    l_38.f_0 = t9;
    *out_eax = t9;
    t10 = XI_CALL_AT(-28, (uintptr_t)(*self->f_18)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 7u, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)(&self->p_68));
    *out_ebx = in_ebx;
    *out_esi = l_14.f_0;
    *out_edi = in_edi;
    return ((int32_t)t10) >= 0;
}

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
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_ScheduleSample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CBaseRenderer_ScheduleSample(((a0) == 0x1025eebeu ? 1u : (a0) == 0x1025eec5u ? 2u : (a0) == 0x1025eedbu ? 3u : (a0) == 0x1025eee4u ? 4u : (a0) == 0x1025eee6u ? 5u : (a0) == 0x1025eefcu ? 6u : 0u), (struct o_1025eeb0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_1025eeb0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
