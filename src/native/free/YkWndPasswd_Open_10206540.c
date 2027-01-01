/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206540 */
#define XI_TYPED
#include "YkWndPasswd_Open_10206540.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t YkWndPasswd_Open(struct o_10206540_0 *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    if (arg3 != 0xffffffffu)
    {
        self->f_14 = arg3;
    }
    else
    {
        self->f_14 = 0u;
    }
    if (self->f_1c == 0)
    {
        goto L_10206565;
    }
    eax = self->f_1c;
    return (uint32_t)eax & 0xffffff00u;
L_10206565:;
    self->f_20 = arg2;
    self->f_1c = arg1;
    self->f_18 = arg4;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103854dc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return (self->f_8 & 0xffffff00u) | (self->f_8 != 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPasswd_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a9) YkWndPasswd_Open((struct o_10206540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8)))
