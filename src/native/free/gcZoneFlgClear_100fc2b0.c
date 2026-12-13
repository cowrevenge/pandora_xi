/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneFlgClear_100fc2b0.h"
#include "gcZoneFlgOrSet_100fc180.h"

uint32_t gcZoneFlgClear(uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    return gcZoneFlgOrSet(~t1, eax, ~t1, t3, (uint32_t *)(uintptr_t)(out_edx));
    return eax;
}
