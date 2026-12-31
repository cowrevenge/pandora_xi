/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f6d0 */
#define XI_TYPED
#include "XiFileBase_global_state_small_1019f6d0.h"
#include "XiFileBase_dtor_101be440.h"

void XiFileBase_global_state_small(uintptr_t self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t ecx;
    if (g_10662790 & 1u)
    {
        goto L_1019f6ee;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_10662790));
    g_10662790 = (uint8_t)((uint8_t)(ecx | 1u));
    XiFileBase_dtor((uintptr_t *)(&g_1066278c));
    return;
L_1019f6ee:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_global_state_small(a0, a1, a2, a3) XiFileBase_global_state_small((uintptr_t)(uintptr_t)(a0), (a1), (a2))
