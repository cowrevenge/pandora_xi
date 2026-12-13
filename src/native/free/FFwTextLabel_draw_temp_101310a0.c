/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101310a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwTextLabel_draw_temp_101310a0.h"
#include "FFwTextLabelSubA_draw_string_with_shadow_10131000.h"
#include "FFwTextLabel_ctor_10130fd0.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"

void FFwTextLabel_draw_temp(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (0)));
    (FFwTextLabel_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-4)), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), 0u, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (FFwTextLabelSubA_draw_string_with_shadow(arg1, arg2, arg3, arg4), 0u);
    t2 = in_edx;
    (FFwTextLabel_set_base_vtable(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)))), 0u);
    return;
}
