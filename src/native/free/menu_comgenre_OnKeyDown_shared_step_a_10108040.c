/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_comgenre_OnKeyDown_shared_step_a_10108040.h"

uint32_t menu_comgenre_OnKeyDown_shared_step_a(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x20000u) != 0u) goto L_10108061;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax | 0x20000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (92), (uint32_t)(arg2));
    return 1u;
L_10108061: ;
    return 0u;
    return eax;
}
