/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae390 */
#define XI_TYPED
#include "RecvGmScitem_forward_helper_100ae390.h"

/* not converted yet: RecvGmScitem_forward_helper_step_GetInstance */
#ifdef XI_JUDGE32
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"
#define RecvGmScitem_forward_helper_step_GetInstance(a0) (RecvGmScitem_forward_helper_step_GetInstance)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void RecvGmScitem_forward_helper_step_GetInstance(uintptr_t);
#endif
void RecvGmScitem_forward_helper(uint32_t param, uint32_t arg_0x4)
{
    arg_0x4 = param;
    (RecvGmScitem_forward_helper_step_GetInstance(param), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmScitem_forward_helper(a0, a1, a2) RecvGmScitem_forward_helper((a0), (a2))
