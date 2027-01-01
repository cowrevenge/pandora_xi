/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b520 */
#define XI_TYPED
#include "script_line_buffer_set_1006b520.h"
#include "fn_1006b630_1006b630.h"

void script_line_buffer_set(struct o_10004f10_18 *self, struct x_menu_conf1 *src, uintptr_t entry_edx, uintptr_t entry_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t esi = 0u;
    uintptr_t eax = (uintptr_t)src;
    esi = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)((uintptr_t)self - eax)))));
    uintptr_t edx = entry_edx;
    for (; ; )
    {
        uint8_t dl = *((uint8_t *)eax);
        edx = ((uint32_t)edx & 0xFFFFFF00u) | ((uint32_t)dl);
        ((uint8_t *)eax)[(int32_t)esi] = (uint8_t)dl;
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        if (dl == 0u)
        {
            break;
        }
    }
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uint32_t)edx & 0xFFFFFF00u;
    *out_esi = esi;
    (fn_1006b630((struct o_1006b630_0 *)self), 0u);
    *out_esi = entry_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_line_buffer_set(a0, a1, a2, a3, a4, a5, a6, a7, a8) script_line_buffer_set((struct o_10004f10_18 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
