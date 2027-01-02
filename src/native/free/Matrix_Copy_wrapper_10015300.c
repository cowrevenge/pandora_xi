/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015300 */
#define XI_TYPED
#include "Matrix_Copy_wrapper_10015300.h"
#include "Matrix_Copy_100279f0.h"

void Matrix_Copy_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = g_104568fc + 0x1d4u;
    *out_eax = g_104568fc;
    *out_edx = in_edx;
    t2 = g_104568fc;
    t3 = Matrix_Copy((struct o_100279f0_0 *)(t2 + 340), (struct o_100279f0_1 *)t1, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Matrix_Copy_wrapper(a0, a1, a2) Matrix_Copy_wrapper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
