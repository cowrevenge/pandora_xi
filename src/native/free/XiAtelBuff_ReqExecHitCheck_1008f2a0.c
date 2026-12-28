/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008f2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"

uint32_t XiAtelBuff_ReqExecHitCheck(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if ((xi_ld32(self + (288)) >> 8u & 2u) == 0u) goto L_1008f2d8;
    if ((uint32_t)(int8_t)xi_ld8(self + (238)) > 8u) goto L_1008f2d8;
    eax = (uint32_t)(int8_t)xi_ld8(self + (238));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1008f2dcu + xi_ld8(XI_PTR(unsigned char *, 0x1008f2e4u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1008f2c6u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1008f2e4u + eax)); goto L_1008f2c6;
    case 0x1008f2d8u: goto L_1008f2d8;
    default: XI_TRAP(0x1008f2bfu, "switch");
    }
    return (uint32_t)(eax);
L_1008f2c6: ;
    if (xi_ld32(self + (160)) == 0u) goto L_1008f2d8;
    ecx = xi_ld32(self + (160));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (384))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx)));
    return 0u;
L_1008f2d8: ;
    return (uint32_t)(eax);
}
