/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fe50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_get_sell_slot_value_inner_step_1020fe50.h"

uint32_t YkWndShop_get_sell_slot_value_inner_step(unsigned char *self, uint32_t needle, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t addr = 0u;
const uint16_t want = (uint16_t)needle;

    /* mov dx, word ptr [esp + 4]: low 16 bits of edx are replaced, high 16 bits preserved. */
    *out_edx = (in_edx & 0xFFFF0000u) | (uint32_t)want;

    uint32_t eax = 0u;

    for (;;)
    {
        /* cmp word ptr [ecx + eax*2], dx */
    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(eax * 2u))));
        if (xi_ld16(XI_PTR(unsigned char *, addr) + (0)) == want)
        {
            return eax;
        }

        /* inc eax */
        eax = (uint32_t)(eax + 1u);

        /* cmp eax, 0x51 / jl: signed comparison */
        if ((int32_t)eax >= 0x51)
        {
            break;
        }
    }

    /* or eax, 0xffffffff */
    return 0xFFFFFFFFu;
    return eax;
}
