/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneFlgClear_100fc2b0.h"
#include "gcZoneFlgOrSet_100fc180.h"

uint32_t gcZoneFlgClear(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc2bc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_100fc2bc: ;
    t1 = arg_0x4;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (246620));
    arg_0x4 = (uint32_t)(0u);
    t3 = t2 & ~t1;
    xi_st32(XI_PTR(unsigned char *, eax) + (246620), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t3;
    return gcZoneFlgOrSet(~t1, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    return eax;
}
