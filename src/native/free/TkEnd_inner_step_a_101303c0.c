/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101303c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkEnd_inner_step_a_101303c0.h"
#include "CTkObject_dtor_10126330.h"
#include "TargetMenu_ClearThenSetGlobal_set_global_helper_100e5e30.h"

void TkEnd_inner_step_a(unsigned char *self, uint32_t saved_esi, uint32_t *out_ecx, uint32_t *out_esi)
{
*out_ecx = (uint32_t)(uintptr_t)(self);
    *out_esi = saved_esi;
    (TargetMenu_ClearThenSetGlobal_set_global_helper(0u), 0u);

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_esi = saved_esi;
    (CTkObject_dtor(), 0u);
}
