/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcb40 */
#define XI_TYPED
#include "YkWndBank_OnDraw_101dcb40.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "item_window_draw_gil_and_counts_101cb590.h"

uintptr_t YkWndBank_OnDraw(struct o_101dcb40_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    struct o_10077ed0_15 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        t1 = self->f_5c->a_18[(int32_t)(self->f_5c->f_c)];
        if (((int32_t)(t1 - 1u)) >= 0)
        {
            eax = (uintptr_t)self->f_5c;
            ecx = self->f_5c->f_c;
            edx = t1;
            esi = t1 - 1u;
        }
        else
        {
            eax = (uintptr_t)self->f_5c;
            ecx = self->f_5c->f_c;
            edx = t1;
            esi = 0u;
        }
        *out_eax = (uintptr_t)(*((struct o_10077ed0_15 **)eax));
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t2 = *((struct o_10077ed0_15 **)eax);
        t3 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t2, out_ecx);
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (((int32_t)(((uint8_t)t3) - 1u)) >= 0)
        {
            eax = ((uint8_t)t3) - 1u;
            ecx = t4;
            edx = t5;
        }
        else
        {
            ecx = t4;
            edx = t5;
            eax = 0u;
        }
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t6 = (XI_AT(-16) item_window_draw_gil_and_counts(esi, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, out_ecx, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndBank_OnDraw((struct o_101dcb40_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
