/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4cb0 */
#define XI_TYPED
#include "XiFileImpl_return_const_1_wrapper_101c4cb0.h"
#include "XiFileImpl_XiFileImpl_return_const_1_101c2b50.h"

uint32_t XiFileImpl_return_const_1_wrapper(struct o_1000f790_v127 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t new_ecx = self->f_4;
    return (XiFileImpl_XiFileImpl_return_const_1(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_return_const_1_wrapper(a0) XiFileImpl_return_const_1_wrapper((struct o_1000f790_v127 *)(uintptr_t)(a0))
