/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a76c0 */
#define XI_TYPED
#include "game_in_file_sqimImageTIFF_a_102a76c0.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "ntIPtryDHCP_can_position_in_the_file_102a7750.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t game_in_file_sqimImageTIFF_a(void *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)(&g_1036bf68);
    l_14.f_0 = arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) mdlview_printf_to_output(0u, (uintptr_t)self, arg1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102a7705;
    }
    ecx = t2;
    edx = t3;
    l_10.f_0 = 0x1a9u;
    l_14.f_0 = (uintptr_t)(&g_103be434);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103be434);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&g_103be41c);
    {
        l_1c.f_0 = arg1;
        t7 = sq_debug_printf(-36, (uintptr_t)(&g_103be41c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be41c));
    }
    return (uint32_t)t7 & 0xffffff00u;
L_102a7705:;
    g_109a286c = 0u;
    g_109aa89c.f_0 = (uint16_t)0u;
    l_10.f_0 = (uintptr_t)(((void *)((unsigned char *)&l_4.f_0 + 2)));
    l_14.f_0 = 3u;
    l_18.f_0 = 2u;
    l_1c.f_0 = esi;
    *out_eax = (uintptr_t)(((void *)((unsigned char *)&l_4.f_0 + 2)));
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = (uintptr_t)self;
        t8 = (uint32_t)((XI_AT(-32) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)(((void *)((unsigned char *)&l_4.f_0 + 2))), esi, 2u, 3u, in_df, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    l_24.f_0 = 3u;
    l_28.f_0 = 2u;
    l_2c.f_0 = esi;
    *out_ecx = (uintptr_t)(&arg_at_4);
    *out_edx = t9;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = 2u;
        l_14.f_0 = 3u;
        ((XI_AT(-48) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((struct o_10001520_v178 *)(*out_ecx)), &arg_at_4, esi, 2u, 3u, in_df, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    l_30.f_0 = esi;
    *out_edi = arg1;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = 2u;
        (XI_AT(-52) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t11, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_edi = in_edi;
    return ((uint16_t)arg1) == 0x2au;
}

#undef sq_debug_printf
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageTIFF_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a13) game_in_file_sqimImageTIFF_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
