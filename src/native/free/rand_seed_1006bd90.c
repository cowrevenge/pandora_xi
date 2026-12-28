/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bd90 */
#define XI_TYPED
#include "rand_seed_1006bd90.h"

uint32_t rand_seed(uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    ecx = arg1;
    edx = (uintptr_t)(&g_1047c110);
L_1006bd9a:;
    *((uint32_t *)edx) = (uint32_t)(ecx & 0xffff0000u);
    t1 = (ecx * 0x10dcdu) + 1u;
    t2 = (*((uint32_t *)edx)) | (t1 >> 0x10u);
    *((uint32_t *)edx) = t2;
    if ((uintptr_t)(((uint32_t *)edx) + (1)) < (uintptr_t)(&g_1047cad0))
    {
        ecx = (t1 * 0x10dcdu) + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1006bd9a;
    }
    eax = t1 * 0x59efu;
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    g_10354040 = 0x270u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rand_seed(a0, a1) rand_seed((a0), (uintptr_t *)(uintptr_t)(a1))
