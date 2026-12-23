/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_logic_small_b_10063180.h"
#include "YmFreeMem_prefixed_10028700.h"

void PathDriveActorTask_logic_small_b(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(0x1032c080u));
    if (t1 != 0u)
    {
        eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, eax), (*out_edx), (pnx_esp - 0x8u), eax), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = xi_ld32(self + (8));
        pnx_esp = pnx_sp0_src - 0x4u;
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, t4), (*out_edx), (pnx_esp - 0x8u), t4), 0u);
    }
    return;
}
