/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193a40 */
#define XI_TYPED
#include "menu_windowps_OnKeyDown_step_TestBit64_inner_step_10193a40.h"

void menu_windowps_OnKeyDown_step_TestBit64_inner_step(uintptr_t param_1, uint32_t *param_2, uint32_t param_3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (((int32_t)param_1) >= 32)
    {
        eax = 1u;
        ecx = (uint32_t)param_1 - 0x20u;
        cf = ((uint32_t)param_1 - 0x20u) < (uint32_t)param_1;
        pf = PARITY((uint8_t)((uint32_t)param_1 - 0x20u));
        zf = param_1 == 0x20u;
        sf = ((int32_t)((uint32_t)param_1 - 0x20u)) < 0;
        of = (((uint32_t)param_1 ^ ((uint32_t)param_1 - 0x20u)) & (((uint32_t)param_1 - 0x20u) ^ 0xffffffe0u)) >> 0x1fu;
    }
    else
    {
        eax = 0u;
        ecx = param_1;
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
    }
    t1 = ((~(1u << ((uint32_t)ecx & 0x1fu))) & param_2[(int32_t)eax]) | (param_3 << ((uint32_t)ecx & 0x1fu));
    param_2[(int32_t)eax] = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnKeyDown_step_TestBit64_inner_step(a0, a1, a2, a3, a4) menu_windowps_OnKeyDown_step_TestBit64_inner_step((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
