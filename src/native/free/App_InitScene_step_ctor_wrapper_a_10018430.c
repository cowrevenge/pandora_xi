/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018430 */
#define XI_TYPED
#include "App_InitScene_step_ctor_wrapper_a_10018430.h"
#include "XiFileBase_ctor_wrapper_10018550.h"
#include "XiFileBase_ctor_wrapper_a_10018350.h"

uintptr_t App_InitScene_step_ctor_wrapper_a(struct o_10018430_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    (XiFileBase_ctor_wrapper_a((struct o_10018350_0 *)(&self->a_18[0]), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
    esi = (uintptr_t)(&self->a_184[0]);
    edi = 2u;
L_10018448:;
    *out_edx = edx;
    (XiFileBase_ctor_wrapper((struct o_10018550_0 *)((struct o_10018430_v9 *)esi), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    if (edi != 1u)
    {
        edx = t2;
        esi = (uintptr_t)((((struct o_10018430_v9 *)esi) + (1)));
        edi = edi - 1u;
        goto L_10018448;
    }
    self->f_0 = (uintptr_t)c_10329f8c;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_InitScene_step_ctor_wrapper_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)App_InitScene_step_ctor_wrapper_a((struct o_10018430_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
