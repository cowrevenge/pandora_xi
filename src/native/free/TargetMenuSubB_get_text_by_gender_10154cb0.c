/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubB_get_text_by_gender_10154cb0.h"
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"

void TargetMenuSubB_get_text_by_gender(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10154ccd;
    }
    t1 = xi_ld32(self + (16));
    t2 = xi_ld32(self + (8));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (TargetMenuSubB_wraps_Assign_cstr(arg1, 0u, t2, t1, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_10154ccd: ;
    t5 = xi_ld32(self + (24));
    t6 = xi_ld32(self + (12));
    *out_eax = eax;
    *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (TargetMenuSubB_wraps_Assign_cstr(arg1, eax, t6, t5, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
}
