/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fda60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_a_100fda60.h"

uint32_t YkWndListItem_DrawColor_inner_step_a_shared_step_a(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;

    if ((uint8_t)arg2 == 0u) goto L_100fda81;
    if ((uint8_t)arg2 == 1u) goto L_100fda7d;
    if ((uint8_t)arg2 != 2u)
    {
        eax = arg1;
        goto L_100fda84;
    }
    return arg1 + 0x32u;
L_100fda7d: ;
    return arg1 + 0x1eu;
L_100fda81: ;
    eax = arg1 + 0xau;
L_100fda84: ;
    return eax;
    return eax;
}
