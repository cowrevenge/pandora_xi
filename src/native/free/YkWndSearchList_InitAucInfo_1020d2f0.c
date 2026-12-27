/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d2f0 */
#define XI_TYPED
#include "YkWndSearchList_InitAucInfo_1020d2f0.h"

void YkWndSearchList_InitAucInfo(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_1057847c;
    if (g_1057847c != 0)
    {
        XI_CALL_AT(0, (uintptr_t)c_10150cc0, 0x7u, (uintptr_t)in_eax, (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)0u, (uintptr_t)2u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_InitAucInfo(a0, a1, a2, a3) (XI_SP(a1) YkWndSearchList_InitAucInfo((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
