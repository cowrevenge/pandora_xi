/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d5f0 */
#define XI_TYPED
#include "CTkItemInfo_draw_separator_1013d5f0.h"

/* not converted yet: CTkItemInfo_do_next_char_to_sq */
#ifdef XI_JUDGE32
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"
#define CTkItemInfo_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(CTkItemInfo_do_next_char_to_sq)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
extern uintptr_t CTkItemInfo_do_next_char_to_sq(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void CTkItemInfo_draw_separator(uintptr_t self, uint32_t arg1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    t1 = (((in_eax & 0xffff0000u) << 4u) | ((uint16_t)((((uint8_t)arg1) * 0x10u) + ((struct o_1013d5f0_0 *)self)->f_350))) + 4u;
    t2 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((uint16_t)(((struct o_1013d5f0_0 *)self)->f_34e + 0x168u))));
    ((uint32_t)CTkItemInfo_do_next_char_to_sq((uintptr_t)((void *)(*out_ecx)), t2, t1, (uintptr_t)(&g_1036fd94), 0x80808080u, 0u, (uint32_t)(*out_edx), 0u, (uintptr_t)(&g_1036fd94), &pnx_callee_eax, out_ecx, out_edx, t1, (uintptr_t)(&g_1036fd94), (uintptr_t)(&g_1036fd94), t2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_draw_separator(a0, a1, a2, a3, a4, a5) CTkItemInfo_draw_separator((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
