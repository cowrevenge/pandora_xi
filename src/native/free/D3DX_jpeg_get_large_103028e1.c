/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103028e1 */
#define XI_TYPED
#include "D3DX_jpeg_get_large_103028e1.h"
#include "fn_10312fd6_10312fd6.h"

struct o_10093720_v43 *D3DX_jpeg_get_large(uintptr_t param_1, uintptr_t param_2)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    struct o_10093720_v43 *eax;
    struct o_10093720_v43 *t1;
    t1 = ((struct o_10093720_v43 *)(XI_AT(-8) fn_10312fd6(param_2, &reg_ecx)));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_get_large(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_jpeg_get_large((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
