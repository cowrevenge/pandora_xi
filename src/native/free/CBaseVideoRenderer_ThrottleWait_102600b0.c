/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102600b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ThrottleWait_102600b0.h"

void CBaseVideoRenderer_ThrottleWait(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f8u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3));
    return;
L_102600d3: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f8u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    return;
}
