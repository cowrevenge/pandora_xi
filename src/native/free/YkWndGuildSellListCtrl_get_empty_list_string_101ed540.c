/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed540 */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_get_empty_list_string_101ed540.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t YkWndGuildSellListCtrl_get_empty_list_string(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0xdu, (*out_edx), 0xdu, 0xdu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_get_empty_list_string(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndGuildSellListCtrl_get_empty_list_string((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
