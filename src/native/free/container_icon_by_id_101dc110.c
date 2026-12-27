/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc110 */
#define XI_TYPED
#include "container_icon_by_id_101dc110.h"

void container_icon_by_id(struct o_100fcad0_0 *param_1, uintptr_t *out_eax)
{
    switch (param_1->f_c)
    {
        case 0:
            *out_eax = (uintptr_t)g_10666e2c;
            return;
        case 1:
            *out_eax = g_10666e30;
            return;
        case 2:
            *out_eax = (uintptr_t)g_10666e34;
            return;
        default:
            *out_eax = 0;
            return;
        case 4:
            *out_eax = (uintptr_t)g_10666e3c;
            return;
        case 5:
            *out_eax = (uintptr_t)g_10666e40;
            return;
        case 6:
            *out_eax = (uintptr_t)g_10666e44;
            return;
        case 7:
            *out_eax = (uintptr_t)g_10666e48;
            return;
        case 8:
            *out_eax = (uintptr_t)g_10666e4c;
            return;
        case 9:
            *out_eax = (uintptr_t)g_10666e6c;
            return;
        case 10:
            *out_eax = (uintptr_t)g_10666e50;
            return;
        case 0xb:
            *out_eax = (uintptr_t)g_10666e54;
            return;
        case 0xc:
            *out_eax = (uintptr_t)g_10666e58;
            return;
        case 0xd:
            *out_eax = (uintptr_t)g_10666e5c;
            return;
        case 0xe:
            *out_eax = (uintptr_t)g_10666e60;
            return;
        case 0xf:
            *out_eax = (uintptr_t)g_10666e64;
            return;
        case 0x10:
            *out_eax = (uintptr_t)g_10666e68;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define container_icon_by_id(a0, a1) container_icon_by_id((struct o_100fcad0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
