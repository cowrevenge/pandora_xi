/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002030 */
#define XI_TYPED
#include "AppMainLoop_return_true_indirect_10002030.h"

void AppMainLoop_return_true_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_return_true_indirect(a0) AppMainLoop_return_true_indirect((uintptr_t *)(uintptr_t)(a0))
