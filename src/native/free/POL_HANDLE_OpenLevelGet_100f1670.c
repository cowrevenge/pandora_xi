/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1670 */
#define XI_TYPED
#include "POL_HANDLE_OpenLevelGet_100f1670.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"

uintptr_t POL_HANDLE_OpenLevelGet(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uint32_t l_28;
    uint32_t l_10;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100f167c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100f168e;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100f169b;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100f16a2;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100f16a9;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = sqPlayOnlineGetActiveHandleNameNumber(((void *)(*out_ecx)), (*out_edx));
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        goto L_100f16a9;
    }
    eax = t1;
    edx = t2;
E_100f167c:;
    l_2c.f_0 = (uintptr_t)(&l_28);
    l_30.f_0 = eax;
    *out_eax = eax;
    t3 = sqPlayOnlineGetHandleNameInfo(((void *)(*out_ecx)), (*out_edx));
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        goto L_100f16a9;
    }
E_100f168e:;
    if (l_28 & 1u)
    {
        goto L_100f16a2;
    }
    eax = l_28 & 1u;
E_100f169b:;
    return 0xffffffffu;
L_100f16a2:;
E_100f16a2:;
    eax = l_10 & 3u;
L_100f16a9:;
E_100f16a9:;
    return eax;
}

#undef l_10
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_HANDLE_OpenLevelGet(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) POL_HANDLE_OpenLevelGet(((a0) == 0x100f167cu ? 1u : (a0) == 0x100f168eu ? 2u : (a0) == 0x100f169bu ? 3u : (a0) == 0x100f16a2u ? 4u : (a0) == 0x100f16a9u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
