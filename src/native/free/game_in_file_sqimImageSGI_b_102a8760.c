/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8760 */
#define XI_TYPED
#include "game_in_file_sqimImageSGI_b_102a8760.h"
#include "fclose_do_mdlview_printf_to_output_102a8890.h"
#include "game_in_file_sqimImageSGI_a_102a8960.h"
#include "game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI_102a8bb0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqimImageSGIDestroy_102a8b50.h"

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
uint32_t game_in_file_sqimImageSGI_b(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_102a8760_v99 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_102a8760_v99 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_38.f_0 = (uintptr_t)(&l_28);
    l_3c.f_0 = arg2;
    t1 = (XI_AT(-64) fclose_do_mdlview_printf_to_output(self, arg2, (struct o_102a8890_2 *)(&l_28), 0u, 0u, in_df, (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (t1 != 0)
    {
        goto L_102a8797;
    }
    ((struct o_10298cb0_v80 *)arg1)->f_1c = 0u;
    ((struct o_10298cb0_v80 *)arg1)->f_20 = 0u;
    ((struct o_10298cb0_v80 *)arg1)->f_24 = 0u;
    ((struct o_10298cb0_v80 *)arg1)->f_28 = 0u;
    return (uint32_t)arg1 & 0xffffff00u;
L_102a8797:;
    l_38.f_0 = 0x15eu;
    l_3c.f_0 = (uintptr_t)(&g_103be560);
    t2 = (((uint16_t)(*((uint32_t *)((unsigned char *)&l_28.f_8 + 2)))) * ((uint16_t)(*(&l_28.f_8)))) * ((uint16_t)(*((uint32_t *)&l_28.p_6)));
    l_40.f_0 = t2;
    l_44.f_0 = 1u;
    *out_ecx = (uint16_t)(*(&l_28.f_8));
    *out_edx = (uint16_t)(*((uint32_t *)&l_28.p_6));
    t3 = *(&l_28.f_8);
    t4 = *((uint32_t *)&l_28.p_6);
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        l_2c.f_0 = in_ebx;
        l_28.f_0 = l_28.f_0;
        ((struct o_100013c0_t3 *)&l_28.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_28.p_4)->f_0;
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-72) sqMemPoolAlloc(0u, 0x15eu, 1u, t2, (uintptr_t)(&g_103be560), in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    ((struct o_10298cb0_v80 *)arg1)->f_28 = t5;
    if (t5 != 0)
    {
        ecx = t6;
        edx = t7;
        goto L_102a8806;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    l_38.f_0 = 0x160u;
    l_3c.f_0 = (uintptr_t)(&g_103be560);
    l_40.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_3c.f_0 = (uintptr_t)(&g_103be560);
        t8 = sq_debug_printf(-68, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&g_103be550);
    {
        l_40.f_0 = (uintptr_t)(&g_103b379c);
        t11 = sq_debug_printf(-72, (uintptr_t)(&g_103be550), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be550));
    }
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return (uint32_t)t11 & 0xffffff00u;
L_102a8806:;
    l_38.f_0 = (uintptr_t)(&l_28);
    l_3c.f_0 = arg2;
    *out_edx = edx;
    {
        l_3c.f_0 = arg2;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        t12 = (XI_AT(-64) game_in_file_sqimImageSGI_a(((void *)(*out_ecx)), (struct o_102a8960_1 *)(&l_28), in_df, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t13 = (uint32_t)(*out_edx);
    if (t12 != 0)
    {
        goto L_102a883a;
    }
    edx = t13;
    l_38.f_0 = 0x167u;
    l_3c.f_0 = (uintptr_t)(&g_103be560);
    t14 = ((struct o_10298cb0_v80 *)arg1)->f_28;
    l_40.f_0 = t14;
    t15 = (uint32_t)(XI_AT(-68) sqMemFree(t14, (uintptr_t)(&g_103be560), 0x167u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    ((struct o_10298cb0_v80 *)arg1)->f_28 = 0u;
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return t15 & 0xffffff00u;
L_102a883a:;
    t16 = (uint16_t)(*((uint32_t *)&l_28.p_6));
    t17 = *(&l_28.f_8);
    t18 = *((uint32_t *)((unsigned char *)&l_28.f_8 + 2));
    ((struct o_10298cb0_v80 *)arg1)->f_1c = t16;
    l_38.f_0 = arg1;
    l_3c.f_0 = (uintptr_t)(&l_28);
    ((struct o_10298cb0_v80 *)arg1)->f_20 = (uint32_t)((uint16_t)t17);
    ((struct o_10298cb0_v80 *)arg1)->f_24 = (uint32_t)((uint16_t)t18);
    *out_ecx = (uint16_t)t18;
    *out_edx = (uintptr_t)(&l_28);
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        (XI_AT(-64) game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI((struct o_102a8bb0_0 *)(&l_28), arg1, reg_ebp, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
    }
    t19 = (uintptr_t)((void *)(*out_ecx));
    t20 = (*out_edx);
    l_40.f_0 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    {
        l_3c.f_0 = (uintptr_t)(&l_28);
        l_38.f_0 = arg1;
        t21 = (XI_AT(-68) sqimImageSGIDestroy(((void *)(*out_ecx)), (struct o_102a8b50_1 *)(&l_28), out_ecx, out_edx));
    }
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return (t21 & 0xffffff00u) | ((uint8_t)(t21 | 0xffu));
}

#undef sq_debug_printf
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageSGI_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) game_in_file_sqimImageSGI_b((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
