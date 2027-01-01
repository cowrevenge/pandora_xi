/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10322da7 */
#define XI_TYPED
#include "TranslateName_10322da7.h"

void TranslateName(void *self, struct o_101c3a90_v606 *arg1, uint32_t *arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uint32_t arg_0x8)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((int32_t)arg_0x8) < 0)
    {
        goto L_10322dfa;
    }
    eax = 1u;
    ecx = (uintptr_t)self;
    ebx = 0u;
L_10322db7:;
    if (eax == 0)
    {
        goto L_10322dfa;
    }
    t1 = (ebx + arg_0x8) - ((uint32_t)(((int32_t)(ebx + arg_0x8)) >> 0x1fu));
    t2 = arg1->a_0[(int32_t)((uint32_t)(((int32_t)t1) >> 1u))].f_0;
    t3 = *arg3;
    t4 = XI_CALL_AT(-8, (uintptr_t)c_10314060, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)((uint32_t)(((int32_t)(ebx + arg_0x8)) >> 0x1fu)), 4u, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)in_edi, (uintptr_t)in_esi);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t2;
        esi = (uint32_t)(((int32_t)t1) >> 1u);
        sf = ((int32_t)t4) < 0;
        if (!sf)
        {
            ebx = esi + 1u;
        }
        else
        {
            arg_0x8 = esi - 1u;
        }
    }
    else
    {
        eax = t4;
        edi = (uintptr_t)(&arg1->a_0[(int32_t)((uint32_t)(((int32_t)t1) >> 1u))]);
        *arg3 = (uint32_t)((uint32_t)edi + 4u);
        ecx = (uintptr_t)arg3;
    }
    if (((int32_t)ebx) <= ((int32_t)arg_0x8))
    {
        goto L_10322db7;
    }
L_10322dfa:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TranslateName(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) TranslateName((void *)(uintptr_t)(a0), (struct o_101c3a90_v606 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7)))
