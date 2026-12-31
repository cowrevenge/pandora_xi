/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca4e0 */
#define XI_TYPED
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"
#include "font_char_advance_width_101ca390.h"

/* not converted yet: menu_cnqframe_fn_1011ce80 */
#ifdef XI_JUDGE32
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"
#ifdef XI_STACK
#define menu_cnqframe_fn_1011ce80(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(menu_cnqframe_fn_1011ce80)((struct menu_cnqframe *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define menu_cnqframe_fn_1011ce80(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(menu_cnqframe_fn_1011ce80)((struct menu_cnqframe *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t menu_cnqframe_fn_1011ce80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_cnqframe_fn_1011ce80(sp, ...) (menu_cnqframe_fn_1011ce80)(__VA_ARGS__)
#endif
uintptr_t menu_cnqframe_fn_101ca4e0(uintptr_t self, uintptr_t in_edx, uintptr_t in_esi, struct o_1011d1b0_v88 *arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_1011ce80_v2 **)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_1011ce80_v2 *a_4;
    a_4 = (struct o_1011ce80_v2 *)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg_0x4 != 0)
    {
        eax = (uintptr_t)arg_0x4;
        goto L_101ca4e9;
    }
    eax = (uintptr_t)arg_0x4;
    return eax;
L_101ca4e9:;
    arg_0x4 = ((struct o_1011d1b0_v88 *)eax);
    l_4 = in_esi;
    if (((struct o_1011d1b0_v88 *)eax)->a_0[0].f_0 == 0u)
    {
        esi = 0u;
        goto L_101ca514;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1011d1b0_v88 *)eax)->a_0[0].f_0;
    edx = in_edx;
    esi = 0u;
L_101ca4f6:;
    l_8 = (uintptr_t)(&a_4);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t1 = menu_cnqframe_fn_1011ce80(-12, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&a_4), (uintptr_t)((struct o_1011d1b0_v88 *)eax), edx, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_c = t1;
    *out_edx = t3;
    t4 = (XI_AT(-16) font_char_advance_width(t1));
    t5 = (*out_edx);
    if (((struct o_1011d1b0_v88 *)a_4)->a_0[0].f_0 != 0u)
    {
        ecx = (uintptr_t)a_4;
        edx = t5;
        esi = esi + (uint32_t)t4;
        goto L_101ca4f6;
    }
    esi = esi + (uint32_t)t4;
L_101ca514:;
    return esi;
    return eax;
}

#undef menu_cnqframe_fn_1011ce80
#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_101ca4e0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_cnqframe_fn_101ca4e0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1011d1b0_v88 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
