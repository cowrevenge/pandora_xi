/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a400 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_1025a400.h"
#include "Allocator_Generic_10311bfb.h"
#include "ptr_is_null_10259f40.h"
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

void XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null(struct o_102591a0_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_102591a0_v15 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1018a760_0 *t4;
    uintptr_t t5;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_102591a0_v15 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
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
        ((struct o_102591a0_v15 *)eax)->f_4 = 0u;
        ((struct o_102591a0_v15 *)eax)->f_8 = 2u;
        ((struct o_102591a0_v15 *)eax)->f_c = arg1;
        ((struct o_102591a0_v15 *)eax)->f_10 = 0u;
        ((struct o_102591a0_v15 *)eax)->f_0 = (uintptr_t)c_1033ced4;
        edx = arg1;
    }
    *out_eax = (uintptr_t)((struct o_100141c0_0 *)eax);
    *out_edx = edx;
    t3 = ptr_is_null_wrapper_shared_step((struct o_10259120_0 *)self, ((struct o_100141c0_0 *)eax));
    t4 = ((struct o_1018a760_0 *)(*out_ecx));
    t5 = (*out_edx);
    self->f_0 = 1u;
    {
        pnx_callee_eax = (*out_eax);
        (ptr_is_null((uint32_t *)t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null((struct o_102591a0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
