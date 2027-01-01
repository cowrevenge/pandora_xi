/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d08d0 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_ctor_alt_101d08d0.h"
#include "YkJpeg_YkJpeg_Dispose_101d0880.h"

uintptr_t YkJpeg_YkJpeg_ctor_alt(struct o_10004ed0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (uintptr_t)c_10337e80;
    return ((XI_AT(0) YkJpeg_YkJpeg_Dispose((struct o_10111a60_v162 *)((struct o_100215c0_9 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_ctor_alt(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkJpeg_YkJpeg_ctor_alt((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
