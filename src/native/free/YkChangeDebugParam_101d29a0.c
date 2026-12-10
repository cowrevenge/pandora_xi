/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d29a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkChangeDebugParam_101d29a0.h"
#include "fn_10312090_10312090.h"

uint32_t YkChangeDebugParam(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
fn_10312090(0x10663190u, param_1, 0x40u, 0u, 0u, &pnx_callee_edx);
    XI_GLOBAL(uint32_t, 0x106631CFu) = (uint8_t)(0u);
;
    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
