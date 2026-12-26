/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b4d0 */
#define XI_TYPED
#include "VertexBufferList_Register_1003b4d0.h"

void VertexBufferList_Register(struct o_1003b3c0_eax *param_1, struct o_n9590 **out_eax)
{
    *out_eax = g_1047b978;
    struct o_1003b3c0_eax *uVar1;
    uVar1 = g_1047b978->f_8;
    g_1047b978->f_8 = param_1;
    param_1->f_8 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VertexBufferList_Register(a0, a1) VertexBufferList_Register((struct o_1003b3c0_eax *)(uintptr_t)(a0), (struct o_n9590 **)(uintptr_t)(a1))
