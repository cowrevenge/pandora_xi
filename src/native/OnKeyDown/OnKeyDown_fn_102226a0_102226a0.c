/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102226a0 */
#define XI_TYPED
#include "OnKeyDown_fn_102226a0_102226a0.h"
#include "KaLBoxItem_Draw_10222470.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

/* not converted yet: KaListBox_GetXY */
#ifdef XI_JUDGE32
#include "KaListBox_GetXY_10221be0.h"
#ifdef XI_STACK
#define KaListBox_GetXY(sp, a0, a1, a2, a4) (KaListBox_GetXY)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_GetXY(sp, a0, a1, a2, a4) (KaListBox_GetXY)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_GetXY(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KaListBox_GetXY(sp, ...) (KaListBox_GetXY)(__VA_ARGS__)
#endif
/* not converted yet: menu_abisortw_fn_10221f50 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_10221f50_10221f50.h"
#ifdef XI_STACK
#define menu_abisortw_fn_10221f50(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (menu_abisortw_fn_10221f50)((a0), (struct menu_abisortw *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define menu_abisortw_fn_10221f50(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (menu_abisortw_fn_10221f50)((a0), (struct menu_abisortw *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void menu_abisortw_fn_10221f50(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_10221f50(sp, ...) (menu_abisortw_fn_10221f50)(__VA_ARGS__)
#endif
uintptr_t OnKeyDown_fn_102226a0(struct o_102226a0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi = in_edi;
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
    l_c = in_esi;
    l_10 = in_edi;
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
        if ((*((uintptr_t *)edi)) == 0)
        {
            edx = in_edx;
        }
        else
        {
            l_14 = (uintptr_t)(&l_4);
            l_18 = (uintptr_t)(&l_8);
            (KaListBox_GetXY(-28, (uintptr_t)self, (uintptr_t)(&l_8), (uintptr_t)(&l_4), out_edx), 0u);
            l_14 = 0u;
            t1 = (uint32_t)self->a_18[20] + (uint32_t)l_8;
            l_8 = t1;
            t2 = (uint32_t)self->a_18[21] + (uint32_t)l_4;
            l_4 = t2;
            *out_eax = self->a_18[21];
            *out_ecx = t1;
            *out_edx = t2;
            t3 = self->a_18[21];
            t4 = (menu_sortyn_fn_102225f0(0u, out_eax), (*out_eax));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            l_14 = t4;
            l_18 = t6;
            l_1c = t5;
            *out_edx = t6;
            t7 = ((XI_AT(-32) KaLBoxItem_Draw(((uintptr_t *)edi), t5, t6, t4, out_eax, out_ecx, out_edx)), (*out_eax));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_eax = (uintptr_t)((struct o_10221f50_11 *)eax);
    t9 = (menu_abisortw_fn_10221f50(-20, 0x0u, (uintptr_t)self, in_ebp, in_ebx, edi, in_esi, in_ebp, in_ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

#undef KaListBox_GetXY
#undef menu_abisortw_fn_10221f50
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_fn_102226a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) OnKeyDown_fn_102226a0((struct o_102226a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
