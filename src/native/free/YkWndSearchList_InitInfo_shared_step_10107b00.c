/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_InitInfo_shared_step_10107b00.h"

uint32_t YkWndSearchList_InitInfo_shared_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 2u) != 0u) goto L_10107b30;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 2u;
    xi_st8(XI_PTR(unsigned char *, arg1) + (78), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (78)) | 2u));
    t1 = (eax & 0xffffff00u) | (uint8_t)(eax | 2u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    xi_st16(XI_PTR(unsigned char *, arg1) + (34), (uint16_t)((uint16_t)arg2));
    xi_st16(XI_PTR(unsigned char *, arg1) + (36), (uint16_t)((uint16_t)arg2));
    xi_st16(XI_PTR(unsigned char *, arg1) + (38), (uint16_t)(0xffffu));
    return 1u;
L_10107b30: ;
    return 0u;
    return eax;
}
