/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153230 */
#define XI_TYPED
#include "ItoStr_10153230.h"

uint32_t ItoStr(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t esi;
    int64_t q7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)arg3) < 10)
    {
        ecx = 1u;
        edi = 1u;
        goto L_10153252;
    }
    ecx = 1u;
    edi = 1u;
L_10153242:;
    t1 = xi_divs((uint32_t)arg3, ecx * 0xau);
    t2 = xi_mods((uint32_t)arg3, ecx * 0xau);
    if (((int32_t)t1) >= 10)
    {
        ecx = ecx * 0xau;
        edi = edi + 1u;
        goto L_10153242;
    }
    ecx = ecx * 0xau;
    edi = edi + 1u;
L_10153252:;
    if ((uint32_t)arg2 >= (edi + 1u))
    {
        goto L_10153263;
    }
    eax = edi + 1u;
    *out_edx = arg2;
    return 0xffffffffu;
L_10153263:;
    if (((int32_t)edi) <= 0)
    {
        esi = 0u;
    }
    else
    {
        esi = 0u;
    L_1015326b:;
        t3 = xi_divs((uint32_t)arg3, ecx);
        t4 = xi_mods((uint32_t)arg3, ecx);
        t5 = xi_divs(t3, 0xau);
        t6 = xi_mods(t3, 0xau);
        *(uint8_t *)(arg1 + esi) = (uint8_t)((uint8_t)(((uint8_t)t6) + 0x30u));
        q7 = (int64_t)cow_muls(0x66666667u, ecx);
        t8 = (uint32_t)(((int32_t)cow_qhi(q7)) >> 2u);
        t9 = t8 + (t8 >> 0x1fu);
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)edi))
        {
            ecx = t9;
            esi = (uint32_t)esi + 1u;
            goto L_1015326b;
        }
        esi = (uint32_t)esi + 1u;
    }
    *(uint8_t *)(arg1 + esi) = (uint8_t)0u;
    *out_edx = arg1;
    return edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ItoStr(a0, a1, a2, a3) ItoStr((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
