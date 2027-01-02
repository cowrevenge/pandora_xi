/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef990 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginSetChrName_100ef990.h"

void gcLoginSetChrName(uintptr_t param_1, struct o_100be760_v2000 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    eax = (uint32_t)param_1 * 0x23u;
    ecx = (uintptr_t)param_2;
    edx = (uintptr_t)(((unsigned char *)g_104df770 + XI_BY(0x13830, 0x1ea4c) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144)));
L_100ef9b1:;
    t1 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_100ef9b1;
    }
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginSetChrName(a0, a1, a2, a3, a4) gcLoginSetChrName((uintptr_t)(uintptr_t)(a0), (struct o_100be760_v2000 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
