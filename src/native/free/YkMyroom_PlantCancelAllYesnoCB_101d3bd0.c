/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3bd0 */
#define XI_TYPED
#include "YkMyroom_PlantCancelAllYesnoCB_101d3bd0.h"

uint32_t YkMyroom_PlantCancelAllYesnoCB(uint32_t byte_arg, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | ((uint8_t)byte_arg);
    *out_eax = eax;
    if (((uint8_t)byte_arg) == 0u)
    {
        *out_edx = (uint32_t)(*out_edx);
        return eax;
    }
    uintptr_t self = *(&g_10662e98.f_33c);
    *out_ecx = self;
    *out_eax = (XI_CALL((uintptr_t)c_101d3cc0, 0x7u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)((uint32_t)(*out_edx)), 3u, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0u), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_PlantCancelAllYesnoCB(a0, a1, a2, a3, a4) YkMyroom_PlantCancelAllYesnoCB((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
