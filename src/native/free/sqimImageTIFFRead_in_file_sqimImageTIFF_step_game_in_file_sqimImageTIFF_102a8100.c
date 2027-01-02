/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8100 */
#define XI_TYPED
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF_102a8100.h"
#include "game_in_file_sqimImageTIFF_102a81f0.h"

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
uint32_t sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF(struct o_102a8100_0 *arg1, uint32_t in_edi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t edi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = arg1->f_638;
    t2 = arg1->f_62c;
    {
        l_c.f_0 = (uintptr_t)c_102a83a0;
        t3 = (XI_AT(-24) game_in_file_sqimImageTIFF((struct o_102a81f0_0 *)arg1, (uintptr_t)c_102a8270, (uint32_t)reg_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
    if (((uint8_t)t3) != 0u)
    {
        edi = t1 * (uint32_t)t2;
        goto L_102a812d;
    }
    eax = t3;
    return (uint32_t)eax;
L_102a812d:;
    eax = 0xffu;
L_102a8139:;
    ((struct o_109a2896 *)&g_109a2890.a_0[0].p_6)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
    ((struct o_109a2897 *)&g_109a2890.a_0[0].p_7)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
    ((struct o_109a2894 *)&g_109a2890.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint16_t)1u;
    g_109a2890.a_0[(int32_t)((uint32_t)eax)].f_0 = 0;
    if (((int32_t)(((uint32_t)eax) - 1u)) >= 0)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_102a8139;
    }
    if (arg1->f_0->f_0 != 0u)
    {
        goto L_102a8180;
    }
    eax = (uintptr_t)arg1->f_0;
    if (!(((struct o_1000de20_2 *)eax)->f_1 & 1u))
    {
        goto L_102a8180;
    }
    *out_eax = (uintptr_t)((struct o_1000de20_2 *)eax);
    {
        l_8.f_0 = in_edi;
        t4 = sq_debug_printf(-16, (uintptr_t)(&g_103be4a0), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103be4a0));
    }
    g_109a2870 = (uintptr_t)c_102a8490;
    return (uint32_t)t4 & 0xffffff00u;
L_102a8180:;
    g_109a2880 = 0u;
    g_109a2878 = 0u;
    g_109aa894 = (uint32_t)(edi * 8u);
    *((uint16_t *)((unsigned char *)&g_109aaab0.f_0_4 + 2)) = (uint16_t)0x1feu;
    g_109aaab0.f_0_2 = (uint16_t)9u;
    g_109a2868 = 0x1ffu;
    *(&g_109a2888.f_4) = (uintptr_t)(&g_109a30a0);
    g_109a287c = (struct o_10005130_9 *)(&g_109a2888);
    g_109aaaac = (uintptr_t)(&g_109a3880);
    g_109a2870 = (uintptr_t)c_102a8490;
    return ((edi * 8u) & 0xffffff00u) | ((uint8_t)((edi * 8u) | 0xffu));
}

#undef sq_debug_printf
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF(a0, a1, a2, a3) (XI_SP(a2) sqimImageTIFFRead_in_file_sqimImageTIFF_step_game_in_file_sqimImageTIFF((struct o_102a8100_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
