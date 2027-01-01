/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162510 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10162510_10162510.h"
#include "CTkDrawMessageWindow_LogDraw_101622e0.h"

uint32_t CTkDrawMessageWindow_fn_10162510(struct o_10162510_0 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = in_eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((int8_t)((uintptr_t)self->f_31)) > 0)
    {
        eax = (in_eax & 0xffffff00u) | self->f_31;
        t1 = (eax & 0xffff0000u) | self->f_2e;
        t2 = (in_edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((uintptr_t)self->f_30))));
        t3 = ((uint32_t)t1 & 0xffff0000u) | self->f_2c;
        t4 = self->f_44;
        t5 = self->f_40;
        ((XI_AT(-28) CTkDrawMessageWindow_LogDraw(0u, (uintptr_t)self, t1, t5, t4, t3, t1, 0u, in_ebx, in_edi, t4, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, t2, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10162510(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a8) CTkDrawMessageWindow_fn_10162510((struct o_10162510_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7)))
