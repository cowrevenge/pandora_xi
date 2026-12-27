/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a400 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_1025a400.h"
#include "Allocator_Generic_10311bfb.h"
#include "ptr_is_null_10259f40.h"
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

void XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null(struct o_1025a400_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_102591a0_v13 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100a2cd0_2 *t4;
    uint32_t t5;
    t1 = ((struct o_102591a0_v13 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x14u), out_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        ((struct o_102591a0_v13 *)eax)->f_4 = 0u;
        ((struct o_102591a0_v13 *)eax)->f_8 = 2u;
        ((struct o_102591a0_v13 *)eax)->f_c = arg1;
        ((struct o_102591a0_v13 *)eax)->f_10 = 0u;
        ((struct o_102591a0_v13 *)eax)->f_0 = (uintptr_t)c_1033ced4;
        edx = arg1;
    }
    *out_eax = (uintptr_t)((struct o_10018310_3 *)eax);
    *out_edx = edx;
    t3 = (uint32_t)((uint32_t)(ptr_is_null_wrapper_shared_step((struct o_10259ee0_0 *)self, ((struct o_10018310_3 *)eax)), 0u));
    t4 = ((struct o_100a2cd0_2 *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    self->f_0 = 1u;
    (ptr_is_null((uint32_t *)t4, out_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null((struct o_1025a400_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
