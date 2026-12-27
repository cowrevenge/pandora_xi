/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dbb8e */
#define XI_TYPED
#include "D3DX_d3dx_jpeg_skip_input_data_102dbb8e.h"

void D3DX_d3dx_jpeg_skip_input_data(struct o_102dbb8e_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    struct o_100f9220_1 *piVar1;
    piVar1 = param_1->f_14;
    piVar1->f_0 = (uint32_t)(piVar1->f_0 + param_2);
    piVar1->f_4 = (uint32_t)(piVar1->f_4 - param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_d3dx_jpeg_skip_input_data(a0, a1, a2, a3) D3DX_d3dx_jpeg_skip_input_data((struct o_102dbb8e_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
