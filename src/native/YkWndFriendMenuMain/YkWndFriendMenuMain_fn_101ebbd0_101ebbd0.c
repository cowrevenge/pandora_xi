/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebbd0 */
#define XI_TYPED
#include "YkWndFriendMenuMain_fn_101ebbd0_101ebbd0.h"

/* not converted yet: POLSTAT_OnlineStatGet */
#ifdef XI_JUDGE32
#include "POLSTAT_OnlineStatGet_100f7a80.h"
#define POLSTAT_OnlineStatGet(a0) (POLSTAT_OnlineStatGet)((uint32_t *)(uintptr_t)(a0))
#else
extern void POLSTAT_OnlineStatGet(uintptr_t *);
#endif
uintptr_t YkWndFriendMenuMain_fn_101ebbd0(uintptr_t self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_ecx = self;
    t1 = (POLSTAT_OnlineStatGet(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    ((struct o_1003b210_v266 *)self)->a_0[0].f_14 = t1;
    if (g_10381fc8[0] == 5u)
    {
        eax = t1;
        edx = 0u;
        goto L_101ebc02;
    }
    eax = t1;
    ecx = ((uint32_t)t2 & 0xffffff00u) | g_10381fc8[0];
    edx = 0u;
L_101ebbe8:;
    if ((uint32_t)((int8_t)ecx) == eax)
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_101ebbff;
    }
    ecx = (uint32_t)((int8_t)ecx);
    edx = ((uint32_t)edx) + 1u;
    if (g_10381fc8[(int32_t)((uint32_t)edx)] != 5u)
    {
        ecx = (ecx & 0xffffff00u) | g_10381fc8[(int32_t)((uint32_t)edx)];
        goto L_101ebbe8;
    }
    *out_edx = (uint32_t)edx;
    return eax;
L_101ebbff:;
    ((struct o_1003b210_v266 *)self)->a_0[0].f_14 = edx;
L_101ebc02:;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef POLSTAT_OnlineStatGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMain_fn_101ebbd0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndFriendMenuMain_fn_101ebbd0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
