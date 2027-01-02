/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c1a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Sqgx_ResetPendingList_1029c1a0.h"

void Sqgx_ResetPendingList(uintptr_t *out_eax)
{
    uint32_t eax;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_aec = 0u;
    eax = 0xaf0u;
L_1029c1b4:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)eax) * XI_BY(1, 5))) = 0u;
    if (((int32_t)(eax + 4u)) < 2840)
    {
        eax = eax + 4u;
        goto L_1029c1b4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_ResetPendingList(a0) Sqgx_ResetPendingList((uintptr_t *)(uintptr_t)(a0))
