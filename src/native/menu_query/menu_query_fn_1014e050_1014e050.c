/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014e050_1014e050.h"

void menu_query_fn_1014e050(uint32_t arg1, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    ;

    edi = arg1;
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
}
