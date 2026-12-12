/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101564b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_get_second_form_raw_101564b0.h"

void TargetMenuSubF_get_second_form_raw(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (4)) != 0u) goto L_101564bc;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return;
L_101564bc: ;
    t1 = xi_ld32(self + (32));
    t2 = xi_ld32(self + (36));
    t3 = xi_ld32(self + (48));
    t4 = xi_ld32(self + (44));
    t5 = xi_ld32(self + (40));
    *out_eax = t5;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101557c0u)(t5, t4, t3, arg1, arg2, arg3, arg4, t2, t1);
    t7 = machine_edx;
    *out_edx = t7;
    return;
}
