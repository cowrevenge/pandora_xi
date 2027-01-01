/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028830 */
#define XI_TYPED
#include "YmDataMcb_SysInit_wrapper_10028830.h"

/* not converted yet: YmDataMcb_SysInit */
#ifdef XI_JUDGE32
#include "YmDataMcb_SysInit_10028740.h"
#define YmDataMcb_SysInit(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(YmDataMcb_SysInit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t YmDataMcb_SysInit(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t YmDataMcb_SysInit_wrapper(struct o_100287b0_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    reg_eax = param_2;
    t1 = YmDataMcb_SysInit((uintptr_t)param_1, param_2, (uintptr_t)(&g_104570d4), (uintptr_t)(&g_104570d8));
    eax = t1;
    return eax;
}

#undef YmDataMcb_SysInit

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDataMcb_SysInit_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmDataMcb_SysInit_wrapper((struct o_100287b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
