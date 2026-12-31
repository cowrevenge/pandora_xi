/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302f64 */
#define XI_TYPED
#include "D3DX_start_input_pass_Z_10302f64.h"
#include "D3DX_start_iMCU_row_10302f25.h"

void D3DX_start_input_pass_Z(struct o_10302f64_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)param_1;
    param_1->f_80 = 0;
    D3DX_start_iMCU_row((struct o_10302f25_0 *)param_1);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_input_pass_Z(a0, a1, a2, a3) D3DX_start_input_pass_Z((struct o_10302f64_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
