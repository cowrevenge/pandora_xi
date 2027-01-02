/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102be297 */
#define XI_TYPED
#include "png_set_background_102be297.h"
#include "fn_103169e0_103169e0.h"
#include "png_warning_102bca0a.h"

uintptr_t png_set_background(uint32_t arg4, struct o_102be297_1 *arg1, struct o_101c8fd0_v36 *arg2, uint32_t arg3, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, double arg_0x14, uintptr_t *out_eax, uintptr_t *out_edx, uint32_t arg_0x18)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d4;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg3 != 0u)
    {
        arg1->f_70_1 = (uint8_t)(arg1->f_70_1 | 0x80u);
        *out_edx = in_edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            fn_103169e0(0u, (uintptr_t)(&arg1->p_138), (uintptr_t)arg2, 0xau, 0u, (*out_eax), reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t3 = (*out_edx);
        d4 = cow_bits2d(arg_0x14, arg_0x18);
        arg1->f_134 = (float)((float)d4);
        arg1->f_130 = (uint8_t)((uint8_t)arg3);
        arg1->f_70_4 = (uint32_t)(arg1->f_70_4 | ((-(arg4 != 0u)) & 0x100u));
        if (arg4 == 0u)
        {
            edx = t3;
            goto L_102be300;
        }
        edx = t3;
        if ((arg1->f_126 & 2u) == 0u)
        {
            eax = (-(arg4 != 0u)) & 0x100u;
            goto L_102be310;
        }
        eax = (-(arg4 != 0u)) & 0x100u;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-28) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c7fa4), (*out_eax), reg_esi, reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
L_102be314:;
    *out_edx = edx;
    return eax;
L_102be300:;
    if (arg2->f_2 != arg2->f_4)
    {
        eax = arg2->f_2;
        goto L_102be314;
    }
    eax = arg2->f_2;
    if (((uint16_t)eax) != arg2->f_6)
    {
        goto L_102be314;
    }
L_102be310:;
    arg1->f_69_1 = (uint8_t)(arg1->f_69_1 | 8u);
    goto L_102be314;
    return 0u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_background(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) png_set_background((a0), (struct o_102be297_1 *)(uintptr_t)(a1), (struct o_101c8fd0_v36 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (a12))))
