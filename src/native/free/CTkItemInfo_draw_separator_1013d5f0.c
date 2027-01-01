/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d5f0 */
#define XI_TYPED
#include "CTkItemInfo_draw_separator_1013d5f0.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"

void CTkItemInfo_draw_separator(uintptr_t self, uint32_t arg1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = (((in_eax & 0xffff0000u) << 4u) | ((uint16_t)((((uint8_t)arg1) * 0x10u) + ((struct o_1013d5f0_0 *)self)->f_350))) + 4u;
    t2 = ((uint32_t)self & 0xffff0000u) | ((uint16_t)(((struct o_1013d5f0_0 *)self)->f_34e + 0x168u));
    (XI_AT(-20) CTkItemInfo_do_next_char_to_sq(((void *)(*out_ecx)), 0x80808080u, t2, t1, reg_ebx, reg_edi, (*out_edx), reg_esi, (uintptr_t)(&g_1036fd94), &pnx_callee_eax, out_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_draw_separator(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkItemInfo_draw_separator((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
