/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101303c0 */
#define XI_TYPED
#include "TkEnd_inner_step_a_101303c0.h"
#include "CTkObject_dtor_10126330.h"

/* not converted yet: TargetMenu_ClearThenSetGlobal_set_global_helper */
#ifdef XI_JUDGE32
#include "TargetMenu_ClearThenSetGlobal_set_global_helper_100e5e30.h"
#define TargetMenu_ClearThenSetGlobal_set_global_helper(a0) (TargetMenu_ClearThenSetGlobal_set_global_helper)((uint32_t)(uintptr_t)(a0))
#else
extern void TargetMenu_ClearThenSetGlobal_set_global_helper(uintptr_t);
#endif
void TkEnd_inner_step_a(void *self, uintptr_t saved_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    *out_ecx = (uintptr_t)self;
    *out_esi = saved_esi;
    (TargetMenu_ClearThenSetGlobal_set_global_helper(0u), 0u);
    *out_ecx = (uintptr_t)self;
    *out_esi = saved_esi;
    (CTkObject_dtor(), 0u);
}

#undef TargetMenu_ClearThenSetGlobal_set_global_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkEnd_inner_step_a(a0, a1, a2, a3) TkEnd_inner_step_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
