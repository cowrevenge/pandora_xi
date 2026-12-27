/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_YmResourceFile_unlink_child_10073c30.h"

void YmResourceFile_YmResourceFile_unlink_child(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t ecx;

    if (arg3 != 0u) goto L_10073c64;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u) goto L_10073c56;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
L_10073c48: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (32)) == arg4) goto L_10073cbf;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        goto L_10073c48;
    }
L_10073c56: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10073c64: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) & 0x7fu) == arg3)
    {
        eax = arg2;
        goto L_10073c98;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u) goto L_10073c56;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
L_10073c75: ;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (36)) & 0x7fu) == arg3) goto L_10073c96;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (44)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (44));
        goto L_10073c75;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10073c96: ;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_10073c98: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u) goto L_10073c56;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_10073ca3: ;
    if (arg4 == 0u) goto L_10073cbf;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (32)) == arg4) goto L_10073cbf;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        goto L_10073ca3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    return;
L_10073cbf: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    return;
}
