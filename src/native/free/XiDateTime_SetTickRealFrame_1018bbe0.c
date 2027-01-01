/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bbe0 */
#define XI_TYPED
#include "XiDateTime_SetTickRealFrame_1018bbe0.h"

uintptr_t XiDateTime_SetTickRealFrame(struct o_10004ed0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q1;
    int64_t q2;
    if ((uint32_t)arg1 <= 0x6f3c9000u)
    {
        eax = in_eax;
        edx = in_edx;
        esi = arg1;
    }
    else
    {
        q1 = (uint64_t)cow_mulu(0x934a28fbu, (uint32_t)arg1 - 0x6f3c9001u);
        eax = (uint32_t)q1;
        edx = (cow_qhi(q1) >> 0x1eu) + 1u;
        esi = arg1;
    L_1018bc00:;
        if (((uint32_t)edx) != 1u)
        {
            edx = ((uint32_t)edx) - 1u;
            esi = (uint32_t)esi - 0x6f3c9000u;
            goto L_1018bc00;
        }
        edx = ((uint32_t)edx) - 1u;
        esi = (uint32_t)esi - 0x6f3c9000u;
    }
    ebx = 0x18u;
    edi = esi;
L_1018bc10:;
    if (((uint32_t)edi + (uint32_t)esi) <= 0x6f3c9000u)
    {
        esi = (uint32_t)edi + (uint32_t)esi;
    }
    else
    {
        esi = (uint32_t)edi + (uint32_t)esi;
        q2 = (uint64_t)cow_mulu(0x934a28fbu, ((uint32_t)esi) - 0x6f3c9001u);
        eax = (uint32_t)q2;
        edx = (cow_qhi(q2) >> 0x1eu) + 1u;
    L_1018bc2b:;
        if (((uint32_t)edx) != 1u)
        {
            edx = ((uint32_t)edx) - 1u;
            esi = ((uint32_t)esi) - 0x6f3c9000u;
            goto L_1018bc2b;
        }
        edx = ((uint32_t)edx) - 1u;
        esi = ((uint32_t)esi) - 0x6f3c9000u;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        goto L_1018bc10;
    }
    self->f_0 = esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_SetTickRealFrame(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiDateTime_SetTickRealFrame((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
