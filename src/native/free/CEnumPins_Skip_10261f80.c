/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261f80 */
#define XI_TYPED
#include "CEnumPins_Skip_10261f80.h"

uint32_t CEnumPins_Skip(uint32_t pnx_entry, struct o_10261f80_1 *arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uint32_t edx;
    struct o_10028cd0_v255 *t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261f92;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261f9b;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261fab;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261fb4;
        default:
            break;
    }
E_10261f80:;
    *out_eax = (uintptr_t)(*arg1->f_c);
    *out_edx = in_edx;
    t1 = *arg1->f_c;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1->f_c);
    t3 = (uint32_t)(*out_edx);
    if (t2 == arg1->f_10)
    {
        goto L_10261f9b;
    }
    edx = t3;
E_10261f92:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x80040203u;
L_10261f9b:;
E_10261f9b:;
    if (arg2 <= (arg1->f_8 - arg1->f_4))
    {
        eax = arg1->f_4;
        edx = arg1->f_8 - arg1->f_4;
        goto L_10261fb4;
    }
    edx = arg1->f_8 - arg1->f_4;
E_10261fab:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_10261fb4:;
E_10261fb4:;
    arg1->f_4 = (uint32_t)(arg2 + eax);
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_Skip(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CEnumPins_Skip(((a0) == 0x10261f92u ? 1u : (a0) == 0x10261f9bu ? 2u : (a0) == 0x10261fabu ? 3u : (a0) == 0x10261fb4u ? 4u : 0u), (struct o_10261f80_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
