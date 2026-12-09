/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom_CTkMyRoom_OnActive_10145210.h"

void CTkMyRoom_CTkMyRoom_OnActive(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if ((uint8_t)arg1 == 0u) goto L_1014522d;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (uint8_t)arg1 - 1u;
        goto L_10145236;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t1) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (116)) | 1u));
    return;
L_1014522d: ;
    t2 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t2) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t2) + (116)) & 0xfeu));
    eax = t2;
L_10145236: ;
    return;
}
