/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f379c */
#define XI_TYPED
#include "D3DXEncodeDXT1_102f379c.h"

uintptr_t D3DXEncodeDXT1(uint32_t arg0, uint32_t pre_eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t param_1 = 0u;
    uint32_t param_2 = 0u;
    *out_eax = pre_eax;
    uintptr_t eax = XI_CALL_AT(0, (uintptr_t)c_102f2c9b, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg0, (uintptr_t)1u);
    if (((int32_t)eax) >= 0)
    {
        eax = 0u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXEncodeDXT1(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) D3DXEncodeDXT1((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
