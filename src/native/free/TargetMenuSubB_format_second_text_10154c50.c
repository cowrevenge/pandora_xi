/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154c50 */
#define XI_TYPED
#include "TargetMenuSubB_format_second_text_10154c50.h"
#include "DmsgText_ExpandFormCodes_10258450.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_XiString_clear_1018d3d0.h"

uintptr_t TargetMenuSubB_format_second_text(struct o_10154c50_0 *self, struct o_10154bf0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    void *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    XiString_XiString_clear((struct o_1018d3d0_0 *)arg1, (*out_eax), (*out_edx), out_ecx, out_edx);
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    if (self->f_14 == 0)
    {
        eax = (uintptr_t)self->f_14;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)self->f_14;
        ecx = (uintptr_t)t1;
        edx = t2;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-32) DmsgText_ExpandFormCodes(0u, (uintptr_t)((void *)ecx), (struct o_10258450_2 *)((struct o_10154bf0_v20 *)eax), arg1, arg2, arg3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (struct x_menu_conf1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        if (self->f_4 == 0)
        {
            eax = self->f_4;
            edx = t3;
        }
        else
        {
            eax = self->f_4;
            edx = t3;
            if (self->f_14->f_0_1 == 0u)
            {
                ecx = (uintptr_t)self->f_14;
            }
            else
            {
                *out_eax = eax;
                {
                    *out_ecx = (uintptr_t)arg1;
                    t4 = ((XI_AT(-20) TextInputFiles_Append((uintptr_t)(&g_1034f2b8), in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t5 = ((void *)(*out_ecx));
                eax = t4;
                ecx = (uintptr_t)t5;
            }
            t6 = self->f_18;
            *out_eax = eax;
            *out_edx = t6;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                t7 = ((XI_AT(-32) DmsgText_ExpandFormCodes(0u, (uintptr_t)((void *)ecx), (struct o_10258450_2 *)t6, arg1, 0xffffffffu, arg3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (struct x_menu_conf1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_format_second_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a16) TargetMenuSubB_format_second_text((struct o_10154c50_0 *)(uintptr_t)(a0), (struct o_10154bf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
