/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102034a0 */
#define XI_TYPED
#include "YkWndPartyList_fn_102034a0_102034a0.h"

/* not converted yet: YkWndPartyList_fn_102033c0 */
#ifdef XI_JUDGE32
#include "YkWndPartyList_fn_102033c0_102033c0.h"
#define YkWndPartyList_fn_102033c0(a0) ((uintptr_t)(uint32_t)(YkWndPartyList_fn_102033c0)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YkWndPartyList_fn_102033c0(uintptr_t);
#endif
void YkWndPartyList_fn_102034a0(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_102034a0_v2 *eax;
    struct o_102034a0_v2 *t1;
    *out_eax = param_1;
    t1 = ((struct o_102034a0_v2 *)YkWndPartyList_fn_102033c0(param_1));
    eax = t1;
    if (eax == 0)
    {
        goto L_102034b7;
    }
    {
        *out_eax = eax->f_a0;
        return;
    }
L_102034b7:;
    {
        *out_eax = 0u;
        return;
    }
}

#undef YkWndPartyList_fn_102033c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_fn_102034a0(a0, a1, a2, a3) YkWndPartyList_fn_102034a0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
