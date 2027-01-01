/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100287d0 */
#define XI_TYPED
#include "YmDataMcb_SysInit_wrapper_c_100287d0.h"

/* not converted yet: YmDataMcb_SysInit */
#ifdef XI_JUDGE32
#include "YmDataMcb_SysInit_10028740.h"
#define YmDataMcb_SysInit(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(YmDataMcb_SysInit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t YmDataMcb_SysInit(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void YmDataMcb_SysInit_wrapper_c(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YmDataMcb_SysInit((uintptr_t)((struct o_100287b0_0 *)(*out_ecx)), in_eax, (uintptr_t)(&g_104570bc), (uintptr_t)(&g_104570c0)), 0u);
    return;
}

#undef YmDataMcb_SysInit

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDataMcb_SysInit_wrapper_c(a0, a1, a2, a3, a4) YmDataMcb_SysInit_wrapper_c((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
