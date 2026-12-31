/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a890 */
#define XI_TYPED
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"
#include "XiAtelBuff_empty_a_1008a8d0.h"

uint32_t XiAtelBuff_empty_a_wrapper(struct o_1008a890_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1->a_0[3] == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->a_0[3];
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->a_0[3];
        if (((uint8_t)eax) == 0x10u)
        {
            if ((uint32_t)arg2 <= 4u)
            {
                eax = 4u;
                edx = in_edx;
                goto L_1008a8bb;
            }
            eax = 4u;
            edx = in_edx;
        L_1008a8ad:;
            t1 = arg1->a_0[(int32_t)eax];
            arg1->a_0[(int32_t)eax] = (uint8_t)((uint8_t)(t1 ^ 0x80u));
            if ((eax + 1u) < (uint32_t)arg2)
            {
                eax = eax + 1u;
                edx = ((uint32_t)edx & 0xffffff00u) | (t1 ^ 0x80u);
                goto L_1008a8ad;
            }
            eax = eax + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | (t1 ^ 0x80u);
        L_1008a8bb:;
            *out_eax = eax;
            t2 = (XiAtelBuff_empty_a(), 0u);
            arg1->a_0[3] = (uint8_t)0u;
            eax = t2;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_empty_a_wrapper(a0, a1, a2, a3, a4, a5) XiAtelBuff_empty_a_wrapper((struct o_1008a890_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))
