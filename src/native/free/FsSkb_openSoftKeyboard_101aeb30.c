/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aeb30 */
#define XI_TYPED
#include "FsSkb_openSoftKeyboard_101aeb30.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t FsSkb_openSoftKeyboard(struct o_10096c90_v947 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf)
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
    uintptr_t loc_10;
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 != 0)
    {
        eax = g_10456a28;
        loc_10 = (uintptr_t)(&g_1037c3c4);
    }
    else
    {
        eax = g_10456a28;
        loc_10 = (uintptr_t)(&g_1037a898);
    }
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, loc_10, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    if (arg1 == 0)
    {
        goto L_101aeb73;
    }
    if ((arg1 == 0) || (((int32_t)arg1) < 0))
    {
        goto L_101aeb7a;
    }
    if (((int32_t)arg1) > 3)
    {
        goto L_101aeb7a;
    }
    self->f_14 = 1u;
    reg_esi = in_esi;
    return arg1;
L_101aeb73:;
    self->f_14 = 0u;
L_101aeb7a:;
    reg_esi = in_esi;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_openSoftKeyboard(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) FsSkb_openSoftKeyboard((struct o_10096c90_v947 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5))))
