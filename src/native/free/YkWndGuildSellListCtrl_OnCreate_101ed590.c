/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed590 */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_OnCreate_101ed590.h"
#include "YkWndList_SetCurPos_101f7080.h"

uintptr_t YkWndGuildSellListCtrl_OnCreate(struct o_101ed590_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = self->f_10;
    self->f_d = (uint8_t)0u;
    self->f_c = (uint8_t)0u;
    if (((uint8_t)t1) == 0u)
    {
        eax = 0u;
        edx = (in_edx & 0xffffff00u) | t1;
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | t1;
        t2 = self->f_11;
        *out_edx = edx;
        t3 = (XI_AT(-12) YkWndList_SetCurPos(g_10664508, t2, 0u, 0u, t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_OnCreate(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndGuildSellListCtrl_OnCreate((struct o_101ed590_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
