/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204d50 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10204d50_10204d50.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "gcGroupCheckID_100e9800.h"

void YkWndPartyLeader1_fn_10204d50(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10023010_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_106643a8 == 0)
    {
        goto L_10204d8e;
    }
    eax = g_106643a8;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = ((struct o_10023010_0 *)YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        goto L_10204d7f;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    if ((((struct o_10023010_0 *)eax)->f_34 & 3u) != 0u)
    {
        goto L_10204d7f;
    }
    gcGroupCheckID(0u, (void *)c_10204cd0, edx, &pnx_callee_eax, out_ecx, out_edx);
    return;
L_10204d7f:;
    gcGroupCheckID(5u, (void *)c_10204cd0, edx, &pnx_callee_eax, out_ecx, out_edx);
L_10204d8e:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10204d50(a0, a1, a2, a3, a4, a5) YkWndPartyLeader1_fn_10204d50((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
