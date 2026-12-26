/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZonePlayTimeGet_100fc770.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t gcZonePlayTimeGet(uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u) goto L_100fc77c;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_100fc77c: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = pnx_callee_eax;
    t2 = t1 + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (185980)) - xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (185984));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    return (arg1 & 0xffffff00u) | 1u;
    return eax;
}
