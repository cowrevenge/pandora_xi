/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203130 */
#define XI_TYPED
#include "YkPartyListBase_GetPartyLoot_10203130.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

struct o_100031f0_4 *YkPartyListBase_GetPartyLoot(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10023010_0 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100031f0_4 *t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_10023010_0 *)YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        goto L_10203162;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    if ((((struct o_10023010_0 *)eax)->f_34 & 3u) != 0u)
    {
        goto L_10203162;
    }
    *out_eax = (uintptr_t)((struct o_10023010_0 *)eax);
    *out_edx = edx;
    t4 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        goto L_1020317f;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_10203152:;
    if ((((struct o_10023010_0 *)eax)->f_34 & 0x10u) != 0u)
    {
        goto L_10203181;
    }
    *out_eax = (uintptr_t)((struct o_10023010_0 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = ((struct o_100031f0_4 *)(XI_AT(-4) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
        goto L_10203152;
    }
    eax = (uintptr_t)t7;
    return ((struct o_100031f0_4 *)eax);
L_10203162:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0)
    {
        goto L_1020317f;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_10203170:;
    if ((((struct o_10023010_0 *)eax)->f_34 & 0x20u) != 0u)
    {
        goto L_10203181;
    }
    *out_eax = (uintptr_t)((struct o_10023010_0 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = (XI_AT(-4) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_10203170;
    }
L_1020317f:;
    eax = 0u;
L_10203181:;
    return ((struct o_100031f0_4 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_GetPartyLoot(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkPartyListBase_GetPartyLoot((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
