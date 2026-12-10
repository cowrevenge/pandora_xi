/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvProc_copy_block_routine_100f9510.h"

uint32_t RecvProc_copy_block_routine(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;

    if ((uint16_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) < 0x900u)
    {
        eax = (uint16_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100f952b;
    }
    eax = (uint16_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    return eax & 0xffffff00u;
L_100f952b: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (241300)) < eax)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (241300), (uint32_t)(eax + 1u));
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    esi = arg3 + 4u;
    edi = arg1 + (uint16_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) * 0x18u + 0x2d694u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = (uint16_t)t1 * 3u;
    return (t1 & 0xff00u) | 1u;
    return eax;
}
