/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d950 */
#define XI_TYPED
#include "IwErrorList_add_line_1023d950.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void IwErrorList_add_line(struct o_1023d950_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_esi = (uintptr_t)self;
    (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (self->f_58 == 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = self->f_58;
        ecx = t1;
        edx = t2;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        self->f_58 = 0u;
        ecx = t3;
        edx = t4;
    }
    if (self->f_58 != 0)
    {
        edi = in_edi;
    }
    else
    {
        t5 = ((uint32_t)((int16_t)self->f_54)) * 0x54u;
        *out_eax = t5;
        t6 = self->f_54;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(t5), &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t8;
            edi = (uint32_t)((int16_t)t6);
            ebp = 0u;
        }
        else
        {
            edx = t8;
            ebp = t7;
            edi = (uint32_t)((int16_t)t6);
            if (((int32_t)(((uint32_t)edi) - 1u)) >= 0)
            {
                eax = ((uint32_t)edi) - 1u;
                ebx = ebp;
                edi = ((uint32_t)eax) + 1u;
            L_1023d9ad:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t10 = (*out_edx);
                if (((uint32_t)edi) != 1u)
                {
                    eax = t9;
                    edx = t10;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = ((uint32_t)edi) - 1u;
                    goto L_1023d9ad;
                }
                edx = t10;
                edi = ((uint32_t)edi) - 1u;
            }
        }
        self->f_58 = ebp;
    }
    if (((int16_t)self->f_54) > 0)
    {
        ebx = 0u;
        ebp = 0u;
        edi = (uintptr_t)(&self->p_60);
    L_1023d9ce:;
        if (((struct o_1023d950_v46 *)edi)->f_cc == 0u)
        {
            eax = 0x80808080u;
        }
        else
        {
            eax = 0x80404040u;
        }
        YkWndListItem_Set((struct o_101f4b20_0 *)(ebp + self->f_58), eax, 0u, 3u, (uintptr_t)((struct o_1023d950_v46 *)edi), edx, out_edx);
        t11 = (*out_edx);
        if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int16_t)self->f_54))
        {
            edx = t11;
            ebx = ((uint32_t)ebx) + 1u;
            ebp = (uint32_t)ebp + 0x54u;
            edi = (uintptr_t)((((struct o_1023d950_v46 *)edi) + (1)));
            goto L_1023d9ce;
        }
        edx = t11;
        edi = (uintptr_t)((((struct o_1023d950_v46 *)edi) + (1)));
    }
    t12 = ((uint32_t)edx & 0xffff0000u) | self->f_54;
    t13 = self->f_58;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, t13, t12, 1u, t12, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    self->f_51 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwErrorList_add_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) IwErrorList_add_line((struct o_1023d950_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
