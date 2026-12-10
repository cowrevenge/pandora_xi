/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013cb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_count_page_rows_1013cb30.h"

uint32_t CTkItemInfo_count_page_rows(unsigned char *self)
{
uint32_t eax;
    uint32_t ecx;

    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld8(self + (896)) * 0xcu + 0x383u);
L_1013cb44: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0xffu) goto L_1013cb55;
    if ((int32_t)(eax + 1u) < 12)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_1013cb44;
    }
    eax = 0xcu;
L_1013cb55: ;
    return eax;
    return eax;
}
