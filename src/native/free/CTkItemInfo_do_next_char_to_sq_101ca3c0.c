/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca3c0 */
#define XI_TYPED
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"
#include "font_char_advance_width_101ca390.h"
#include "mojishadow_10129f00.h"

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
uint32_t CTkItemInfo_do_next_char_to_sq(void *self, uintptr_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_c (*(struct o_1011ce80_v2 **)(uintptr_t)(xi_my + (12)))
#else
    uintptr_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_1011ce80_v2 *a_c;
    a_c = (struct o_1011ce80_v2 *)arg_0xc;
#endif
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4 = in_ebx;
    t1 = arg_0xc;
    arg_0xc = t1;
    l_8 = in_esi;
    l_c = in_edi;
    if (((struct o_1011d1b0_v88 *)t1)->a_0[0].f_0 == 0u)
    {
        ebx = t1;
        esi = 0u;
        goto L_101ca3f1;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = t1;
    esi = 0u;
L_101ca3d3:;
    l_10 = (uintptr_t)(&a_c);
    *out_eax = (uintptr_t)(&a_c);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t2 = menu_cnqframe_fn_1011ce80(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&a_c), 0u, edx, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    l_14 = t2;
    *out_edx = t4;
    t5 = (XI_AT(-24) font_char_advance_width(t2));
    t6 = (*out_edx);
    if (((struct o_1011d1b0_v88 *)arg_0xc)->a_0[0].f_0 != 0u)
    {
        ecx = arg_0xc;
        edx = t6;
        esi = esi + (uint32_t)t5;
        goto L_101ca3d3;
    }
    esi = esi + (uint32_t)t5;
L_101ca3f1:;
    l_10 = arg4;
    l_14 = 0u;
    l_18 = ebx;
    l_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    t7 = ((uint32_t)((int16_t)arg1)) - esi;
    l_20 = t7;
    ((XI_AT(-36) mojishadow(t7, (uint32_t)((int16_t)arg2), ebx, 0u, arg4, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    return esi + ((uint32_t)((int16_t)arg1));
    return 0u;
}

#undef menu_cnqframe_fn_1011ce80
#undef a_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) CTkItemInfo_do_next_char_to_sq((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
