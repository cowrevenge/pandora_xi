/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_message_request_open_shared_step_100f2550.h"

uint32_t pol_message_request_open_shared_step(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (32)) != 0u)
    {
        ecx = xi_ld32(self + (32));
        goto L_100f2561;
    }
    return 0x10u;
L_100f2561: ;
    xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
    if (xi_ld16(self + (8)) == 0u)
    {
        xi_st16(self + (8), (uint16_t)(1u));
    }
    t1 = (arg1 & 0xffff0000u) | xi_ld16(self + (8));
    *out_eax = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f3430u)((uint32_t)(uintptr_t)(self), t1, arg1, arg2, arg3, arg4, arg5));
    return t2;
    return 0u;
}
