/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ClearRecordIfAskedOrFull_10223c00.h"

void MenuPanels_ClearRecordIfAskedOrFull(uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    if (arg1 != 0u) goto L_10223c19;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5984)) < 0x700u)
    {
        eax = arg1;
        goto L_10223c22;
    }
L_10223c19: ;
    edi = arg2;
    eax = 0u;
    ecx = 0x5d9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
L_10223c22: ;
    return;
}
