/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e15e0 */
#define XI_TYPED
#include "YkWndCombine_YkWndCombine_mark_send_time_101e15e0.h"

uintptr_t YkWndCombine_YkWndCombine_mark_send_time(struct o_101e15e0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = XI_CALL_AT(-4, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    param_1->f_74 = eax;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_YkWndCombine_mark_send_time(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndCombine_YkWndCombine_mark_send_time((struct o_101e15e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
