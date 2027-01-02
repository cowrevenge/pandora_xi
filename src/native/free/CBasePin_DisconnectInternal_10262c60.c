/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262c60 */
#define XI_TYPED
#include "CBasePin_DisconnectInternal_10262c60.h"

uintptr_t CBasePin_DisconnectInternal(uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_10005a40_v6471 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100030c0_v5 **t4;
    if (((struct o_10262c60_0 *)arg1)->f_18 == 0)
    {
        goto L_10262c8d;
    }
    *out_eax = (uintptr_t)((struct o_10262c60_0 *)arg1)->f_0;
    *out_edx = in_edx;
    t1 = ((struct o_10262c60_0 *)arg1)->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        goto L_10262c92;
    }
    edx = t3;
    t4 = ((struct o_10262c60_0 *)arg1)->f_18;
    XI_CALL_AT(-4, (uintptr_t)(*t4)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*t4), (uintptr_t)t4);
    ((struct o_10262c60_0 *)arg1)->f_18 = 0;
    return 0u;
L_10262c8d:;
    eax = 1u;
L_10262c92:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_DisconnectInternal(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBasePin_DisconnectInternal((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
