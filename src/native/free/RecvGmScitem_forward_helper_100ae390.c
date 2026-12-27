/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae390 */
#define XI_TYPED
#include "RecvGmScitem_forward_helper_100ae390.h"

/* not converted yet: RecvGmScitem_forward_helper_step_GetInstance */
#ifdef XI_JUDGE32
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"
#ifdef XI_STACK
#define RecvGmScitem_forward_helper_step_GetInstance(sp, a0) (RecvGmScitem_forward_helper_step_GetInstance)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define RecvGmScitem_forward_helper_step_GetInstance(sp, a0) (RecvGmScitem_forward_helper_step_GetInstance)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void RecvGmScitem_forward_helper_step_GetInstance(uintptr_t);
#define RecvGmScitem_forward_helper_step_GetInstance(sp, ...) (RecvGmScitem_forward_helper_step_GetInstance)(__VA_ARGS__)
#endif
void RecvGmScitem_forward_helper(uintptr_t param, uintptr_t arg_0x4)
{
    XI_ENTER
    arg_0x4 = param;
    (RecvGmScitem_forward_helper_step_GetInstance(-8, param), 0u);
}

#undef RecvGmScitem_forward_helper_step_GetInstance

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmScitem_forward_helper(a0, a1, a2) (XI_SP(a1) RecvGmScitem_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
