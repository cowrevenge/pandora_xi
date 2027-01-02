/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262450 */
#define XI_TYPED
#include "CEnumMediaTypes_Reset_10262450.h"

uint32_t CEnumMediaTypes_Reset(uint32_t pnx_entry, struct o_10262450_1 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t edx;
    struct o_100083d0_v160 **t1;
    struct o_100083d0_v160 *t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10262464;
        default:
            break;
    }
    t1 = arg1->f_8;
    arg1->f_4 = 0u;
    *out_eax = (uintptr_t)(*t1);
    *out_edx = in_edx;
    t2 = *t1;
    t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 0u);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_10262464:;
    arg1->f_c = eax;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumMediaTypes_Reset(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CEnumMediaTypes_Reset(((a0) == 0x10262464u ? 1u : 0u), (struct o_10262450_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
