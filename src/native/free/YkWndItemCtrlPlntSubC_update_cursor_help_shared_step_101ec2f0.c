/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"

void YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(unsigned char *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st16(self + (28), (uint16_t)(0xffffu));
    xi_st16(self + (30), (uint16_t)(0xffffu));
    xi_st16(self + (44), (uint16_t)(arg_0x4));
    if (xi_ld32(self + (8)) == 0u) goto L_101ec31f;
    eax = xi_ld32(self + (8));
    t1 = xi_ld32(self + (0));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t1;
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (40))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1)); return;
    return;
L_101ec31f: ;
    return;
}
