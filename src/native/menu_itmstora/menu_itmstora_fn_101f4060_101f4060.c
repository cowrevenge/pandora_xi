/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4060 */
#define XI_TYPED
#include "menu_itmstora_fn_101f4060_101f4060.h"

void menu_itmstora_fn_101f4060(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 0:
            *out_eax = 1;
            return;
        case 1:
            *out_eax = 2;
            return;
        case 2:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (4 & 0xffffu));
            return;
        default:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0x11 & 0xffffu));
            return;
        case 4:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (5 & 0xffffu));
            return;
        case 5:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (6 & 0xffffu));
            return;
        case 6:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (7 & 0xffffu));
            return;
        case 7:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (8 & 0xffffu));
            return;
        case 8:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (9 & 0xffffu));
            return;
        case 9:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (3 & 0xffffu));
            return;
        case 10:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (10 & 0xffffu));
            return;
        case 0xb:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0xb & 0xffffu));
            return;
        case 0xc:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0xc & 0xffffu));
            return;
        case 0xd:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0xd & 0xffffu));
            return;
        case 0xe:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0xe & 0xffffu));
            return;
        case 0xf:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0xf & 0xffffu));
            return;
        case 0x10:
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0x10 & 0xffffu));
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itmstora_fn_101f4060(a0, a1) menu_itmstora_fn_101f4060((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
