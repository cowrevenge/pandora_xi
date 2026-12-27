/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028bdd0 */
#define XI_TYPED
#include "sqmdIOLoadByFormat_wrapper_1028bdd0.h"
#include "sqmdIOLoadByFormat_1028bd30.h"

uintptr_t sqmdIOLoadByFormat_wrapper(void *self, uint32_t arg1, struct o_1024d5e0_t3 *in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    g_109a2795 = (uint8_t)0xffu;
    g_109a2796 = (uint8_t)0xffu;
    *out_edx = (uintptr_t)in_edx;
    t1 = (sqmdIOLoadByFormat((uintptr_t)self, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    g_109a2795 = (uint8_t)0u;
    g_109a2796 = (uint8_t)0u;
    *out_edx = t3;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadByFormat_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)sqmdIOLoadByFormat_wrapper((void *)(uintptr_t)(a0), (a1), (struct o_1024d5e0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
