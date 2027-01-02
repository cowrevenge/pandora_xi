/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028830 */
#define XI_TYPED
#include "YmDataMcb_SysInit_wrapper_10028830.h"
#include "YmDataMcb_SysInit_10028740.h"

uintptr_t YmDataMcb_SysInit_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    reg_eax = param_2;
    t1 = YmDataMcb_SysInit((struct o_10028740_0 *)param_1, param_2, (struct o_10028740_v4 **)(&g_104570d4), (struct o_10028740_v7 **)(&g_104570d8));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDataMcb_SysInit_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmDataMcb_SysInit_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
