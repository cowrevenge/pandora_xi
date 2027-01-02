/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b340 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_step_AppendNode_a_1025b340.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

void XiAtelMess_MesDecode_step_ctor_step_AppendNode_a(struct o_102591a0_1 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1025b340_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1018a760_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_1025b340_v3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        ((struct o_1025b340_v3 *)eax)->f_4 = 0u;
        ((struct o_1025b340_v3 *)eax)->f_c = 0u;
        ((struct o_1025b340_v3 *)eax)->f_8 = 6u;
        ((struct o_1025b340_v3 *)eax)->f_10 = arg1;
        ((struct o_1025b340_v3 *)eax)->f_0 = (uintptr_t)c_1033cef4;
    }
    *out_eax = (uintptr_t)((struct o_100141c0_0 *)eax);
    *out_edx = edx;
    t3 = DmsgText_AppendNode((struct o_10259120_0 *)self, ((struct o_100141c0_0 *)eax), out_edx);
    t4 = ((struct o_1018a760_0 *)(*out_ecx));
    t5 = (*out_edx);
    self->f_0 = 1u;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        (DmsgText_HasNoHead((uint32_t *)t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_step_AppendNode_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiAtelMess_MesDecode_step_ctor_step_AppendNode_a((struct o_102591a0_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
