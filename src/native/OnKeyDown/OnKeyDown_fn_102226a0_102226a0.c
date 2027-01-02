/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102226a0 */
#define XI_TYPED
#include "OnKeyDown_fn_102226a0_102226a0.h"
#include "KaLBoxItem_Draw_10222470.h"
#include "KaListBox_GetXY_10221be0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

uintptr_t OnKeyDown_fn_102226a0(struct o_102226a0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10004ed0_0 l_8;
    struct o_10004ed0_0 l_4;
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
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (self->a_18[10] == 0)
    {
        eax = self->a_18[10];
        edx = in_edx;
    }
    else
    {
        eax = self->a_18[10];
        if (((int32_t)self->a_18[11]) <= 2)
        {
            edi = 0u;
        }
        else
        {
            edi = (uint32_t)self->a_18[2] + 0x10u;
        }
        if (((struct o_10004ed0_0 *)edi)->f_0 == 0)
        {
            edx = in_edx;
        }
        else
        {
            l_14.f_0 = (uintptr_t)(&l_4);
            l_18.f_0 = (uintptr_t)(&l_8);
            (XI_AT(-28) KaListBox_GetXY((struct o_1021f360_v22 *)self, &l_8, &l_4, out_edx));
            l_14.f_0 = 0u;
            t1 = (uint32_t)self->a_18[20] + (uint32_t)l_8.f_0;
            l_8.f_0 = t1;
            t2 = (uint32_t)self->a_18[21] + (uint32_t)l_4.f_0;
            l_4.f_0 = t2;
            *out_eax = self->a_18[21];
            *out_ecx = t1;
            *out_edx = t2;
            t3 = self->a_18[21];
            {
                pnx_callee_eax = (*out_eax);
                t4 = (menu_sortyn_fn_102225f0(0u, &pnx_callee_eax), pnx_callee_eax);
            }
            t5 = (*out_ecx);
            t6 = (*out_edx);
            l_14.f_0 = t4;
            l_18.f_0 = t6;
            l_1c.f_0 = t5;
            *out_edx = t6;
            t7 = ((XI_AT(-32) KaLBoxItem_Draw((uintptr_t *)((struct o_10004ed0_0 *)edi), t5, t6, t4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_eax = (uintptr_t)((struct o_1011c080_v126 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1011c080_v126 *)(*out_eax));
        *out_edx = edx;
        t9 = ((XI_AT(-20) menu_abisortw_fn_10221f50(0u, (struct o_10221f50_1 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_10221f50_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_fn_102226a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) OnKeyDown_fn_102226a0((struct o_102226a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
