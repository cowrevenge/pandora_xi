/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101310e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwTextLabel_do_ctor_101310e0.h"
#include "FFwTextLabelSubA_measure_string_width_10131030.h"
#include "FFwTextLabel_ctor_10130fd0.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"

uint32_t FFwTextLabel_do_ctor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    (FFwTextLabel_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-4)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), 0u, &pnx_callee_eax), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    t2 = FFwTextLabelSubA_measure_string_width(arg1, t1, 0u, t1, arg1, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = machine_edx;
    *out_edx = t3;
    t4 = (FFwTextLabel_set_base_vtable(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)))), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return t4;
    return 0u;
}
