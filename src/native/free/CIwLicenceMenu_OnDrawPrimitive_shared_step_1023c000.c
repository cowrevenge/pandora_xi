/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"

void CIwLicenceMenu_OnDrawPrimitive_shared_step(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t t1;
;
    if (arg1 != 0u)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
        xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)((t1 >> 0x10u) + 0xffe4u)));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
        (CIwHnListNew_OnDrawPrimitive_shared_step(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    }
    return;
}
