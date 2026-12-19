/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102600b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ThrottleWait_102600b0.h"

void CBaseVideoRenderer_ThrottleWait(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)xi_ld32(self + (240)) <= 0)
    {
        ecx = xi_ld32(self + (240));
        goto L_102600d3;
    }
    ecx = xi_ld32(self + (240));
    q1 = (int64_t)cow_muls(0x68db8badu, ecx);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 0xcu);
    t3 = t2 + (t2 >> 0x1fu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f8u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3));
    return;
L_102600d3: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f8u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    return;
}
