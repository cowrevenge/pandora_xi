/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_TryCreateDeviceForMode_inner_step_10003460.h"

uint32_t Gfx_TryCreateDeviceForMode_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (4));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (40))))((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))), t1, 0u, 1u, arg1, 2u, 1u, arg3);
    if ((int32_t)t2 >= 0) goto L_1000348c;
    eax = t2;
    return eax & 0xffffff00u;
L_1000348c: ;
    t3 = xi_ld32(self + (4));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (48))))(arg2, t3, 0u, 1u, arg1, arg2, arg3);
    return (t4 & 0xffffff00u) | (int32_t)t4 >= 0;
    return eax;
}
