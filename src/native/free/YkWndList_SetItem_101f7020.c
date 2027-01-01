/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7020 */
#define XI_TYPED
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

uintptr_t YkWndList_SetItem(struct o_101f7020_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_101f7020_8 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    self->f_38 = arg1;
    self->f_20 = (uint16_t)((uint16_t)arg2);
    t1 = self->f_18;
    self->f_22 = (uint16_t)((uint16_t)(((uint16_t)arg2) - t1));
    if (((int16_t)(((uint16_t)arg2) - t1)) >= 0)
    {
        eax = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)(((uint16_t)arg2) - t1));
    }
    else
    {
        eax = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)(((uint16_t)arg2) - t1));
        self->f_22 = (uint16_t)0u;
    }
    if (((int16_t)self->f_1e) <= ((int16_t)self->f_22))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | self->f_22;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | self->f_22;
        self->f_1e = (uint16_t)((uint16_t)eax);
    }
    menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)self, eax, reg_edi, in_edx, out_edx);
    t2 = ((struct o_101f7020_8 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t2->f_8 == 0)
    {
        eax = t2->f_8;
        ecx = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        eax = t2->f_8;
        ecx = (uintptr_t)t2;
        edx = t3;
        t4 = ((struct o_100c3160_0 *)eax)->f_4c;
        ((struct o_101f7020_8 *)ecx)->f_24 = (uint16_t)((uint16_t)t4);
        edx = (((uint32_t)edx) & 0xffff0000u) | t4;
    }
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        t5 = (((uint32_t)eax) & 0xffffff00u) | (((uint16_t)arg2) == 0u);
        *out_eax = t5;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (XI_AT(-12) YkWndList_YkWndList_PrintHelp(0u, (struct o_101f6720_1 *)((struct o_101f7020_v42 *)ecx), t5, (*out_edx), reg_esi, (struct o_101f6720_1 *)reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_SetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndList_SetItem((struct o_101f7020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
