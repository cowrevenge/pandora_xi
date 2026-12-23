/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101310e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwTextLabel_do_ctor_101310e0.h"
#include "FFwTextLabelSubA_measure_string_width_10131030.h"
#include "FFwTextLabel_ctor_10130fd0.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"

uint32_t FFwTextLabel_do_ctor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    (FFwTextLabel_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    t2 = FFwTextLabelSubA_measure_string_width(arg1, 0u, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (FFwTextLabel_set_base_vtable(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)))), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
