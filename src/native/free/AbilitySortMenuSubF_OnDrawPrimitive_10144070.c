/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144070 */
#define XI_TYPED
#include "AbilitySortMenuSubF_OnDrawPrimitive_10144070.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
#endif
/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, ...) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, ...) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void AbilitySortMenuSubF_OnDrawPrimitive(struct o_10144070_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(struct o_101a16e0_v5 *)(uintptr_t)(xi_my + (-14)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(uint8_t *)(uintptr_t)(xi_my + (-8)))
#define l_7 (*(uint32_t *)(uintptr_t)(xi_my + (-7)))
#define l_3 (*(uint16_t *)(uintptr_t)(xi_my + (-3)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint16_t l_10;
    struct o_101a16e0_v5 l_e;
    uint16_t l_a;
    uint8_t l_8;
    uint32_t l_7;
    uint16_t l_3;
    uint8_t l_1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t loc_24;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14 = in_esi;
    t1 = self->f_14;
    l_10 = (uint16_t)0u;
    l_e.f_0_2 = (uint16_t)0u;
    ((struct o_101a16e0_v5 *)((unsigned char *)&l_e.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_a = (uint16_t)0u;
    t2 = g_103d3c84.a_0[0].f_0;
    l_7 = 0u;
    l_8 = (uint8_t)((uint8_t)t2);
    l_18 = (uint32_t)((uint32_t)((int8_t)t1));
    l_3 = (uint16_t)0u;
    l_1c = (uintptr_t)(&g_10352ff0);
    l_20 = (uintptr_t)(&l_8);
    l_1 = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)((int8_t)t1);
    t3 = ((uint32_t)fn_10312031(28, 0x0u, (*out_ecx), (uintptr_t)(&l_8), (uintptr_t)(&g_10352ff0), in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), (uintptr_t)(&g_10352ff0)));
    t4 = (*out_edx);
    l_18 = 1u;
    l_1c = 1u;
    l_20 = 1u;
    l_24 = (uintptr_t)(&l_10);
    (CTkMenuCtrlData_GetButtonLocate(-32, self->f_8, (uintptr_t)(&l_10), 1u, 1u, 1u, in_ebx, in_edi, (*out_edx), out_edx), 0u);
    l_18 = 0x3f800000u;
    l_1c = 0x3f800000u;
    l_20 = 1u;
    if (self->f_18 != 1u)
    {
        eax = l_e.f_0_4;
        ecx = ((struct o_101a16e0_v5 *)((unsigned char *)&l_e.f_0_4 + 2))->f_0_4 - 2u;
        l_24 = 0x80808080u;
        loc_24 = 0x80808080u;
    }
    else
    {
        eax = l_e.f_0_4;
        ecx = ((struct o_101a16e0_v5 *)((unsigned char *)&l_e.f_0_4 + 2))->f_0_4 - 2u;
        l_24 = 0x80a06040u;
        loc_24 = 0x80a06040u;
    }
    l_28 = (uintptr_t)(&l_8);
    l_2c = (uint32_t)(eax + 2u);
    l_30 = (uintptr_t)((void *)ecx);
    draw_string_right(-52, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)((void *)ecx), eax + 2u, (uintptr_t)(&l_8), loc_24, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)((void *)ecx), eax + 2u, loc_24, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((void *)ecx), eax + 2u, eax + 2u, loc_24, 0u, (uintptr_t)((void *)ecx), 0x3f800000u);
    t5 = (*out_ecx);
    t6 = (uint32_t)((int8_t)self->f_15);
    l_18 = t6;
    l_1c = (uintptr_t)(&g_10352ff0);
    l_20 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t6;
    t7 = ((uint32_t)fn_10312031(-44, 0x0u, (*out_ecx), (uintptr_t)(&l_8), (uintptr_t)(&g_10352ff0), in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), (uintptr_t)(&g_10352ff0)));
    t8 = (*out_edx);
    l_18 = 1u;
    l_1c = 1u;
    l_20 = 2u;
    l_24 = (uintptr_t)(&l_10);
    (CTkMenuCtrlData_GetButtonLocate(-32, self->f_8, (uintptr_t)(&l_10), 2u, 1u, 1u, in_ebx, in_edi, (*out_edx), out_edx), 0u);
    l_14 = 0x3f800000u;
    l_18 = 0x3f800000u;
    l_1c = 1u;
    if (self->f_18 != 2u)
    {
        eax = l_e.f_0_4;
        ecx = ((struct o_101a16e0_v5 *)((unsigned char *)&l_e.f_0_4 + 2))->f_0_4 - 2u;
        goto L_10144170;
    }
    eax = l_e.f_0_4;
    ecx = ((struct o_101a16e0_v5 *)((unsigned char *)&l_e.f_0_4 + 2))->f_0_4 - 2u;
    l_20 = 0x80a06040u;
    l_24 = (uintptr_t)(&l_8);
    l_28 = (uint32_t)(eax + 2u);
    l_2c = ecx;
    *out_eax = eax + 2u;
    *out_edx = (uintptr_t)(&l_8);
    t9 = draw_string_right(-52, 0x0u, ecx, ecx, eax + 2u, (uintptr_t)(&l_8), 0x80a06040u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, ecx, eax + 2u, 0x80a06040u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, ecx, eax + 2u, eax + 2u, 0x80a06040u, 0u, ecx, 0x3f800000u);
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_10144170:;
    l_20 = 0x80808080u;
    l_24 = (uintptr_t)(&l_8);
    l_28 = (uint32_t)(eax + 2u);
    l_2c = ecx;
    *out_eax = eax + 2u;
    *out_edx = (uintptr_t)(&l_8);
    t11 = draw_string_right(-48, 0x0u, ecx, ecx, eax + 2u, (uintptr_t)(&l_8), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, ecx, eax + 2u, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, ecx, eax + 2u, eax + 2u, 0x80808080u, 0u, ecx, 0x3f800000u);
    t12 = (*out_edx);
    *out_edx = t12;
    return;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef draw_string_right
#undef fn_10312031
#undef l_1
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_3
#undef l_30
#undef l_7
#undef l_8
#undef l_a
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) AbilitySortMenuSubF_OnDrawPrimitive((struct o_10144070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
