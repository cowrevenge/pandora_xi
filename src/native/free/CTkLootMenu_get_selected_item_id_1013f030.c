/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenu_get_selected_item_id_1013f030.h"

uint32_t CTkLootMenu_get_selected_item_id(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;

    if (xi_ld16(self + (350)) >= xi_ld16(self + (348)))
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (350));
        goto L_1013f054;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(self + (350));
    if ((uint16_t)eax == 0xffffu) goto L_1013f054;
    return ((uint16_t)eax << 5u & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 0x20u + 0x1cu));
L_1013f054: ;
    return eax & 0xffff0000u;
    return eax;
}
