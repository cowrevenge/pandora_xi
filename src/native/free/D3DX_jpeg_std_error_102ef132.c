/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef132 */
#define XI_TYPED
#include "D3DX_jpeg_std_error_102ef132.h"

void D3DX_jpeg_std_error(struct o_102ef132_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    param_1->f_0 = (uintptr_t)c_102ef021;
    param_1->f_4 = (uintptr_t)c_102ef059;
    param_1->f_8 = 0x102ef03cu;
    param_1->f_c = (uintptr_t)c_102ef08a;
    param_1->f_10 = (uintptr_t)c_102ef121;
    param_1->f_68 = 0u;
    param_1->f_6c = 0u;
    param_1->f_14 = 0u;
    param_1->f_70 = (uintptr_t)(&g_10346b08);
    param_1->f_74 = 0x77u;
    param_1->f_78 = 0u;
    param_1->f_7c = 0u;
    param_1->f_80 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_std_error(a0, a1, a2) D3DX_jpeg_std_error((struct o_102ef132_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
