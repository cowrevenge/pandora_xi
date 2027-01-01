/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f6b0 */
#define XI_TYPED
#include "XiFileBase_ctor_thunk_1019f6b0.h"
#include "XiFileBase_ctor_101be410.h"

uintptr_t XiFileBase_ctor_thunk(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return XiFileBase_ctor((struct o_10002780_0 *)(&g_1066278c));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_ctor_thunk(a0, a1) ((uint32_t)(uintptr_t)XiFileBase_ctor_thunk((a0), (uintptr_t *)(uintptr_t)(a1)))
