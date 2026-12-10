/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ba40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndTextBox_sjis_pair_equal_1021ba40.h"

uint32_t FaqWndTextBox_sjis_pair_equal(uint32_t arg2, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x5)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    t2 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (1));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (0))));
    arg_0x5 = (uint32_t)((uint8_t)t2);
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
    {
        eax = t1;
        goto L_1021ba6e;
    }
    eax = t1;
    edx = (in_edx & 0xffffff00u) | t2;
    eax = (eax & 0xffff0000u) | arg_0x4;
    ecx = arg2;
L_1021ba5f: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == (uint16_t)eax) goto L_1021ba71;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) != 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
        ecx = ecx + 2u;
        goto L_1021ba5f;
    }
L_1021ba6e: ;
    eax = eax & 0xffff0000u;
L_1021ba71: ;
    return eax;
    return eax;
}
