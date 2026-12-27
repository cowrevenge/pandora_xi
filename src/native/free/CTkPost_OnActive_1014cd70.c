/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014cd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_OnActive_1014cd70.h"

void CTkPost_OnActive(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if ((uint8_t)arg1 == 0u) goto L_1014cd8d;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (uint8_t)arg1 - 1u;
        goto L_1014cd96;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t1) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (116)) | 1u));
    return;
L_1014cd8d: ;
    t2 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t2) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t2) + (116)) & 0xfeu));
    eax = t2;
L_1014cd96: ;
    return;
}
