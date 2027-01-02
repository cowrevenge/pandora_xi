/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe890 */
#define XI_TYPED
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_101fe890.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndTrackMenu_do_Set_101fe580.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_bluinven_fn_101fda20_101fda20.h"
#include "operator_delete_10311bf0.h"

void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors(struct o_101fe650_1 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_c;
    self->f_8 = 0xdu;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        self->f_c = 0u;
        ecx = t2;
        edx = t3;
    }
    if (self->f_c == 0)
    {
        t4 = (uint32_t)self->f_8 * 0x54u;
        t5 = self->f_8;
        t6 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(t4), out_eax, out_ecx, out_edx));
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            edx = t7;
            ebx = 0u;
        }
        else
        {
            edx = t7;
            ebx = t6;
            esi = t5;
            if (((int32_t)((uint32_t)esi - 1u)) >= 0)
            {
                eax = (uint32_t)esi - 1u;
                edi = ebx;
                esi = ((uint32_t)eax) + 1u;
            L_101fe8e8:;
                *out_eax = eax;
                *out_edx = edx;
                t8 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
                t9 = (*out_edx);
                if (((uint32_t)esi) != 1u)
                {
                    eax = t8;
                    edx = t9;
                    esi = ((uint32_t)esi) - 1u;
                    edi = (uint32_t)edi + 0x54u;
                    goto L_101fe8e8;
                }
                edx = t9;
            }
        }
        self->f_c = ebx;
    }
    esi = 0u;
L_101fe900:;
    *out_edx = edx;
    t10 = (menu_bluinven_fn_101fda20((struct o_101fda20_0 *)g_10663aac, (uint32_t)esi, out_eax), (*out_eax));
    t11 = (*out_edx);
    if (t10 == 0xffffu)
    {
        edx = t11;
    }
    else
    {
        eax = t10;
        edx = t11;
        *out_eax = (YkWndTrackMenu_do_Set((struct o_101fe580_0 *)self, eax, 0x80509050u, 0xffffffffu, edx, out_eax, out_ecx, out_edx), (*out_eax));
        t12 = (*out_edx);
        edx = t12;
    }
    if (((int32_t)(((uint32_t)esi) + 1u)) < 12)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_101fe900;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors((struct o_101fe650_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
