/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099680 */
#define XI_TYPED
#include "send_0x114_map_markers_wrapper_10099680.h"
#include "send_0x114_map_markers_100fd5b0.h"

uintptr_t send_0x114_map_markers_wrapper(void)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = (send_0x114_map_markers(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_10099698;
    }
    eax = t1;
    t2 = g_10485824.f_0_1;
    g_10485824.f_0_1 = (uint8_t)(t2 & 0xf7u);
    return (eax & 0xffffff00u) | 1u;
L_10099698:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x114_map_markers_wrapper() ((uint32_t)(uintptr_t)send_0x114_map_markers_wrapper())
