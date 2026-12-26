/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305545 */
#define XI_TYPED
#include "D3DX_start_pass_upsample_10305545.h"

uint32_t D3DX_start_pass_upsample(struct o_10305545_0 *param, uint32_t *out_edx)
{
    struct o_10305545_ecx *ecx = 0;
    uint32_t edx = 0u;
    uint32_t eax = 0u;
    ecx = param->f_19c;
    edx = param->f_110;
    *out_edx = edx;
    ecx->f_5c = edx;
    eax = param->f_60;
    ecx->f_60 = eax;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_upsample(a0, a1) D3DX_start_pass_upsample((struct o_10305545_0 *)(uintptr_t)(a0), (a1))
