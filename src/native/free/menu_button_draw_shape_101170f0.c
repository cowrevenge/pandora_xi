/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101170f0 */
#define XI_TYPED
#include "menu_button_draw_shape_101170f0.h"

/* not converted yet: menu_button_rect_get */
#ifdef XI_JUDGE32
#include "menu_button_rect_get_10117020.h"
#define menu_button_rect_get(a0, a2, a3) (menu_button_rect_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void menu_button_rect_get(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#define YmMenuShape_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
extern void YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t menu_button_draw_shape(struct o_101170f0_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, void *in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax)
{
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_n5353 l_8;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_c = in_esi;
    l_10 = (uintptr_t)(&l_8);
    l_8.f_0 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_2) = (uint16_t)0u;
    *((uint16_t *)&l_8.p_4) = (uint16_t)0u;
    *((uint16_t *)&l_8.p_6) = (uint16_t)0u;
    *out_eax = (uintptr_t)(&l_8);
    t1 = (uint32_t)((uint32_t)(menu_button_rect_get((uintptr_t)self, (uintptr_t)(&l_8), &pnx_callee_edx), 0u));
    l_10 = 0u;
    l_14 = 0u;
    l_18 = 0x80808080u;
    t2 = (uint32_t)arg2 + ((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_2))));
    l_1c = t2;
    t3 = arg1 + ((uint32_t)((int16_t)l_8.f_0));
    l_20 = t3;
    (YmMenuShape_Draw(0x0u, arg3, t3, t2, 0x80808080u, 0u, 0u, in_ebx, (uintptr_t)in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, (uintptr_t)in_edi, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_draw_shape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) menu_button_draw_shape((struct o_101170f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11))
