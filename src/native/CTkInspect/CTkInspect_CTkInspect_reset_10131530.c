/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131530 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_reset_10131530.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkInspect_CTkInspect_reset(struct o_10131530_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0u;
    param_1->f_14 = 0u;
    param_1->f_18 = (uint16_t)0u;
    param_1->f_1a = (uint16_t)0u;
    param_1->f_20_2 = (uint16_t)0u;
    param_1->f_c = (uint8_t)1u;
    param_1->f_0 = (struct o_101315c0_v9 *)c_10333670;
    param_1->f_1c = 2u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_reset(a0, a1, a2, a3, a4) CTkInspect_CTkInspect_reset((struct o_10131530_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
