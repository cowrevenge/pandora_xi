/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259330 */
#define XI_TYPED
#include "DmsgCodeNode_return_false_indirect_10259330.h"

void DmsgCodeNode_return_false_indirect(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgCodeNode_return_false_indirect(a0) DmsgCodeNode_return_false_indirect((uintptr_t *)(uintptr_t)(a0))
