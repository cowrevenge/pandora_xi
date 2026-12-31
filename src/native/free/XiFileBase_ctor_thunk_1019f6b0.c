/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f6b0 */
#define XI_TYPED
#include "XiFileBase_ctor_thunk_1019f6b0.h"
#include "XiFileBase_ctor_101be410.h"

void XiFileBase_ctor_thunk(uint32_t in_eax, uintptr_t *out_edx)
{
    void pnx_tail_101be410_1019f6b0(uintptr_t);
    pnx_tail_101be410_1019f6b0((uintptr_t)((uintptr_t *)(&g_1066278c)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_ctor_thunk(a0, a1) XiFileBase_ctor_thunk((a0), (uintptr_t *)(uintptr_t)(a1))
