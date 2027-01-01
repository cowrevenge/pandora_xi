/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe90 */
#define XI_TYPED
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

void YkMyroom_fn_101cbe90(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = YkMyroom_fn_101cbdf0(0x21u, in_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101cbeaf;
    }
    *out_edx = edx;
    t4 = (uint32_t)YkMyroom_fn_101cbdf0(7u, eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_101cbeaf;
    }
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
L_101cbeaf:;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101cbe90(a0, a1, a2) YkMyroom_fn_101cbe90((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
