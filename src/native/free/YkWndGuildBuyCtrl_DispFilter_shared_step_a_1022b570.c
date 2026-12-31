/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_a_1022b570.h"

uint32_t YkWndGuildBuyCtrl_DispFilter_shared_step_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    if ((uint16_t)arg2 == 0u) goto L_1022b588;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x1022b5a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    return t1;
L_1022b588: ;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t2 = pnx_gcall(0x1022b5d0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    return t2;
}
