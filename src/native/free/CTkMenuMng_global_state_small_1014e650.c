/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_global_state_small_1014e650.h"

void CTkMenuMng_global_state_small(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if ((uint8_t)arg1 == 0u) goto L_1014e66d;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (uint8_t)arg1 - 1u;
        goto L_1014e676;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t1) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (116)) | 1u));
    return;
L_1014e66d: ;
    t2 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t2) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t2) + (116)) & 0xfeu));
    eax = t2;
L_1014e676: ;
    return;
}
