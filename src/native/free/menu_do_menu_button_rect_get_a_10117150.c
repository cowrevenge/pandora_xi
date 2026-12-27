/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117150 */
#define XI_TYPED
#include "menu_do_menu_button_rect_get_a_10117150.h"

/* not converted yet: menu_button_rect_get */
#ifdef XI_JUDGE32
#include "menu_button_rect_get_10117020.h"
#define menu_button_rect_get(a0, a2, a3) (menu_button_rect_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void menu_button_rect_get(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YmMenuShape_ExtraDraw */
#ifdef XI_JUDGE32
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#define YmMenuShape_ExtraDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) (YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32))
#else
extern void YmMenuShape_ExtraDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t menu_do_menu_button_rect_get_a(struct o_101170f0_0 *self, uintptr_t arg4, struct o_10117150_2 *arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, struct o_10117150_2 *in_esi, uint32_t in_fswx)
{
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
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
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    l_c = (uintptr_t)in_esi;
    l_10 = (uintptr_t)(&l_8);
    l_8.f_0 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_2) = (uint16_t)0u;
    *((uint16_t *)&l_8.p_4) = (uint16_t)0u;
    *((uint16_t *)&l_8.p_6) = (uint16_t)0u;
    (menu_button_rect_get((uintptr_t)self, (uintptr_t)(&l_8), &pnx_callee_edx), 0u);
    l_10 = 0u;
    l_14 = 0u;
    l_18 = 0u;
    l_1c = 0x80808080u;
    l_20 = arg4;
    l_24 = arg3;
    t1 = arg2 + ((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_2))));
    l_28 = t1;
    t2 = arg1 + ((uint32_t)((int16_t)l_8.f_0));
    l_2c = t2;
    (YmMenuShape_ExtraDraw(0x0u, (uintptr_t)arg5, t2, t1, arg3, arg4, 0x80808080u, 0u, 0u, 0u, in_ebx, in_edi, in_edx, (uintptr_t)in_esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, arg3, arg4, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_menu_button_rect_get_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) menu_do_menu_button_rect_get_a((struct o_101170f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10117150_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10117150_2 *)(uintptr_t)(a10), (a11))
