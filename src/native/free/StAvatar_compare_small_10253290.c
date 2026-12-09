/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_compare_small_10253290.h"

uint32_t StAvatar_compare_small(uint32_t arg2, uint32_t in_eax, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        goto L_102532ae;
    }
    ecx = arg_0x4;
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        goto L_102532ae;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if ((eax & 8u) == 0u) goto L_102532ae;
    arg_0x4 = (uint32_t)(ecx + 0x18u);
    if (arg2 != 0xffffffffu)
    {
        eax = arg2;
        ecx = arg_0x4;
    }
    else
    {
        ecx = arg_0x4;
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) - 1u;
    }
    xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(eax));
    return eax;
L_102532ae: ;
    return 0xffffffffu;
    return eax;
}
