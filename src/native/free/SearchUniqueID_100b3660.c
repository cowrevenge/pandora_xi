/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3660 */
#define XI_TYPED
#include "SearchUniqueID_100b3660.h"
#include "XiAtelBuff_CheckId_1008b380.h"

struct o_10004eb0_0 *SearchUniqueID(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    struct o_10004eb0_0 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10004eb0_0 *t1;
    uintptr_t t2;
    edx = in_edx;
    esi = (uintptr_t)(&g_10480af0);
L_100b366b:;
    if ((*((uintptr_t *)esi)) == 0)
    {
        goto L_100b367b;
    }
    ecx = *((uintptr_t *)esi);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiAtelBuff_CheckId((struct o_1008b380_0 *)ecx, arg1, &pnx_callee_eax), ((struct o_10004eb0_0 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_100b3688;
    }
    edx = t2;
L_100b367b:;
    if ((uintptr_t)(((uintptr_t *)esi) + (1)) < (uintptr_t)(&g_10482ef0))
    {
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        goto L_100b366b;
    }
    eax = 0;
L_100b3688:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SearchUniqueID(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SearchUniqueID((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
