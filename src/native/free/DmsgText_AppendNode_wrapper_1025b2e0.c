/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b2e0 */
#define XI_TYPED
#include "DmsgText_AppendNode_wrapper_1025b2e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

void DmsgText_AppendNode_wrapper(struct o_10259210_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    struct o_1025b2e0_v1 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_10003710_v50 *t4;
    uintptr_t t5;
    t1 = ((struct o_1025b2e0_v1 *)Allocator_Generic(XI_ROOM(0x10u), out_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        ((struct o_1025b2e0_v1 *)eax)->f_4 = 0u;
        ((struct o_1025b2e0_v1 *)eax)->f_8 = 5u;
        ((struct o_1025b2e0_v1 *)eax)->f_c = 0u;
        ((struct o_1025b2e0_v1 *)eax)->f_0 = (uintptr_t)c_1033cef0;
    }
    *out_eax = (uintptr_t)((struct o_1001b140_v7 *)eax);
    *out_edx = edx;
    t3 = (uint32_t)((uint32_t)(DmsgText_AppendNode((struct o_10259120_0 *)self, ((struct o_1001b140_v7 *)eax), out_edx), 0u));
    t4 = ((struct o_10003710_v50 *)(*out_ecx));
    t5 = (*out_edx);
    self->f_0 = 1u;
    *out_edx = t5;
    DmsgText_HasNoHead((uint32_t *)t4, out_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendNode_wrapper(a0, a1, a2, a3, a4, a5) DmsgText_AppendNode_wrapper((struct o_10259210_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
