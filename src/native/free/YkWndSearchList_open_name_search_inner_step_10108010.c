/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_open_name_search_inner_step_10108010.h"

uint32_t YkWndSearchList_open_name_search_inner_step(uint32_t arg1)
{
uint32_t eax;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x1000000u) != 0u) goto L_1010802a;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax | 0x1000000u));
    return 1u;
L_1010802a: ;
    return 0u;
    return eax;
}
