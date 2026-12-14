/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive_101eb840.h"

uint32_t YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive(struct YkWndFriendMenuMess *self, uint32_t param, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = (in_eax & 0xFFFFFF00u) | (uint8_t)param;

    if ((uint8_t)param != 0u)
    {
        self->field_0x5a = (uint8_t)(0u);
;
    }

    *out_edx = in_edx;
    return eax;
    return eax;
}
