/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000e0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DebugHandler1_1000e0a0.h"

void DebugHandler1(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    edi = (XI_GLOBAL(uint32_t, 0x10329370u));
L_1000e0aa: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) - 9u > 0x17u) goto L_1000e0cd;
    eax = xi_ld32(self + (0));
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) - 9u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1000e0d0u + xi_ld8(XI_PTR(unsigned char *, 0x1000e0d8u + ecx)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1000e0c6u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1000e0d8u + ecx)); goto L_1000e0c6;
    case 0x1000e0cdu: goto L_1000e0cd;
    default: XI_TRAP(0x1000e0bfu, "switch");
    }
    return;
L_1000e0c6: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    xi_st32(self + (0), (uint32_t)(t2));
    goto L_1000e0aa;
L_1000e0cd: ;
    return;
}
