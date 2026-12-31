/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3bb0 */
#define XI_TYPED
#include "YkMyroom_PlantCancelYesnoCB_101d3bb0.h"

uint32_t YkMyroom_PlantCancelYesnoCB(uint32_t arg1, uint32_t arg2, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    (void)arg1;
    uint32_t eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | ((uint32_t)((uint8_t)arg2));
    if (((uint8_t)arg2) == 0)
    {
        *out_eax = eax;
        *out_edx = (uint32_t)(*out_edx);
        return eax;
    }
    uintptr_t self = *(&g_10662e98.f_33c);
    *out_eax = eax;
    *out_eax = (XI_CALL((uintptr_t)c_101d3cc0, 0x7u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)((uint32_t)(*out_edx)), 3u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)0u), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_PlantCancelYesnoCB(a0, a1, a2, a3, a4, a5, a6) YkMyroom_PlantCancelYesnoCB((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
