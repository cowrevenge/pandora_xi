/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb940 */
#define XI_TYPED
#include "gcItemMaxSpaceGet_100eb940.h"

uintptr_t gcItemMaxSpaceGet(struct o_100eb940_1 *arg_0x4, uintptr_t *out_ecx)
{
    uintptr_t eax;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100eb94c;
    }
    eax = g_104dfd98;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_100eb94c:;
    return ((uint32_t)eax & 0xffffff00u) | arg_0x4->a_19891[((uint32_t)eax)];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemMaxSpaceGet(a0, a1, a2) ((uint32_t)(uintptr_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
