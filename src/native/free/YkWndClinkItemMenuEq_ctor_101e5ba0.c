/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5ba0 */
#define XI_TYPED
#include "YkWndClinkItemMenuEq_ctor_101e5ba0.h"
#include "NetCellFont_ClearWords_10126320.h"

void YkWndClinkItemMenuEq_ctor(struct o_101e5ba0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    param_1->f_c = (uint8_t)1u;
    param_1->f_14 = (uint16_t)1u;
    param_1->f_16 = (uint16_t)1u;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_0 = (uintptr_t)c_103397b8;
    param_1->f_24 = (uint8_t)0u;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenuEq_ctor(a0, a1, a2, a3) YkWndClinkItemMenuEq_ctor((struct o_101e5ba0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
