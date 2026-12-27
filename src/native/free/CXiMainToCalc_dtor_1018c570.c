/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c570 */
#define XI_TYPED
#include "CXiMainToCalc_dtor_1018c570.h"
#include "CXiMainToCalc_SetResult_1018c550.h"

uintptr_t CXiMainToCalc_dtor(uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((int32_t)arg1) <= 0)
    {
        ebp = 0u;
    }
    else
    {
        eax = in_eax;
        edx = arg1;
        ebx = in_ebx;
        ebp = 0u;
        edi = 0u;
    L_1018c580:;
        t1 = *((uint8_t *)g_10662684);
        *((uint8_t *)g_10662684) = (uint8_t)((uint8_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)t1))) >> 1u)));
        t2 = g_10662688 + 1u;
        t3 = g_10662688;
        g_10662688 = t2;
        if ((t3 + 1u) != 8u)
        {
            eax = t2;
            ebx = (t1 & 1u) << (edi & 0x1fu);
            ebp = ebp | ((t1 & 1u) << (edi & 0x1fu));
        }
        else
        {
            eax = t2;
            ecx = edi;
            ebx = (t1 & 1u) << (edi & 0x1fu);
            ebp = ebp | ((t1 & 1u) << (edi & 0x1fu));
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t4 = (CXiMainToCalc_SetResult(), 0u);
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)edx))
        {
            edi = edi + 1u;
            goto L_1018c580;
        }
    }
    return ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMainToCalc_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CXiMainToCalc_dtor((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
