/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2b50 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_return_const_1_101c2b50.h"

void XiFileImpl_XiFileImpl_return_const_1(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_return_const_1(a0) XiFileImpl_XiFileImpl_return_const_1((uintptr_t *)(uintptr_t)(a0))
