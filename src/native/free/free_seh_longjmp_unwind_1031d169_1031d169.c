/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031d169.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_seh_longjmp_unwind_1031d169_1031d169.h"
#include "free_local_unwind2_103165ea_103165ea.h"

uint32_t free_seh_longjmp_unwind_1031d169(uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_eax = t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = free_local_unwind2_103165ea(t2, t1, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_ebp = in_ebp;
    *out_edx = t4;
    return t3;
    return 0u;
}
