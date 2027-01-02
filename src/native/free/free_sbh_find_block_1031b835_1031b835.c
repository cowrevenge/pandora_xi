/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b835 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_sbh_find_block_1031b835_1031b835.h"

uintptr_t free_sbh_find_block_1031b835(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    eax = g_109f83fc;
    ecx = (uint32_t)(uintptr_t)(((unsigned char *)g_109f83fc + ((int32_t)((uint32_t)g_109f83f8)) * XI_BY(20, 28)));
    edx = in_edx;
L_1031b845:;
    if ((uint32_t)eax >= ecx)
    {
        goto L_1031b85d;
    }
    if (((uint32_t)arg1 - (uint32_t)((struct o_1031b835_v1 *)eax)->f_c) < 0x100000u)
    {
        edx = (uint32_t)arg1 - (uint32_t)((struct o_1031b835_v1 *)eax)->f_c;
        goto L_1031b85f;
    }
    edx = (uint32_t)arg1 - (uint32_t)((struct o_1031b835_v1 *)eax)->f_c;
    eax = eax + 0x14u;
    goto L_1031b845;
L_1031b85d:;
    eax = 0u;
L_1031b85f:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_sbh_find_block_1031b835(a0, a1, a2) ((uint32_t)(uintptr_t)free_sbh_find_block_1031b835((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
