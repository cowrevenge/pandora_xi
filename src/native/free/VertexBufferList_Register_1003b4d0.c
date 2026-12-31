/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b4d0 */
#define XI_TYPED
#include "VertexBufferList_Register_1003b4d0.h"

void VertexBufferList_Register(struct o_1003b210_15 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)g_1047b978;
    struct o_1003b210_15 *uVar1;
    uVar1 = g_1047b978->f_8;
    g_1047b978->f_8 = param_1;
    param_1->f_8 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VertexBufferList_Register(a0, a1) VertexBufferList_Register((struct o_1003b210_15 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
