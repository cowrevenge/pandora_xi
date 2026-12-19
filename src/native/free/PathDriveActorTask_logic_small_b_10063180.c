/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_logic_small_b_10063180.h"
#include "YmFreeMem_prefixed_10028700.h"

void PathDriveActorTask_logic_small_b(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    xi_st32(self + (0), (uint32_t)(0x1032c080u));
    if (t1 != 0u)
    {
        eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, eax), (*out_edx), eax), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, t4), (*out_edx), t4), 0u);
    }
    return;
}
