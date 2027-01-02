/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221880 */
#define XI_TYPED
#include "menu_abisortw_fn_10221880_10221880.h"
#include "menu_abisortw_fn_10221ed0_10221ed0.h"

uintptr_t menu_abisortw_fn_10221880(struct o_10221880_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t t1;
    if (param_1->f_8 == 0)
    {
        eax = (uintptr_t)param_1->f_8;
        goto L_10221892;
    }
    eax = (uintptr_t)param_1->f_8;
    t1 = ((struct o_10064230_v99 *)eax)->f_10;
    if (t1 == 0xeu)
    {
        goto L_10221892;
    }
    return (XI_AT(0) menu_abisortw_fn_10221ed0((uintptr_t)param_1, (uintptr_t)((struct o_10064230_v99 *)eax), (uintptr_t)param_1, in_edx, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
L_10221892:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221880(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_abisortw_fn_10221880((struct o_10221880_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
