/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fdb0 */
#define XI_TYPED
#include "YkWndYesno_Open_wrapper_1020fdb0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t YkWndYesno_Open_wrapper(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int32_t)arg1) <= 0)
    {
        goto L_1020fdd4;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664510, 0u, 0u, 1u, 0u, (uintptr_t)c_1020fde0, arg1, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1020fdd4:;
    t3 = g_10664518;
    ((struct o_1020fdb0_t3 *)t3)->f_10 = (uint8_t)0u;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_Open_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndYesno_Open_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
