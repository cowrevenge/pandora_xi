/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_wraps_InitArea_10186d30.h"
#include "XiZone_FindSubArea_wrapper_10186cb0.h"

void XiZone_wraps_InitArea(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10186c60u)(arg1, arg2);
        t2 = machine_edx;
        t3 = (XiZone_FindSubArea_wrapper(arg2, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        eax = t3;
    }
    return;
}
