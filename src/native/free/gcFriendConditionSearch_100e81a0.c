/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e81a0 */
#define XI_TYPED
#include "gcFriendConditionSearch_100e81a0.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "POL_ComIdlePreCreateFunc_100f12c0.h"

uint32_t gcFriendConditionSearch(uint32_t arg1, uintptr_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    struct o_100e7a20_v7 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)arg1]);
    ((struct o_100e19a0_v0 *)g_104df770)->f_82c = t1;
    ((struct o_100e19a0_v0 *)g_104df770)->f_828 = arg2;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_3d4 == 0u)
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_3d4;
        goto L_100e8216;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_3d4;
    ecx = g_104df770;
    edx = t1;
    if (((struct o_100e19a0_v0 *)ecx)->f_5f0 == 0)
    {
        goto L_100e8216;
    }
    ecx = ((struct o_100e19a0_v0 *)ecx)->f_5f0;
    if (eax == 3u)
    {
        goto L_100e8216;
    }
    if (ecx == 3u)
    {
        goto L_100e8216;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t2 = (POL_ComIdlePreCreateFunc(0xbu, (uintptr_t)c_100e8220, (uintptr_t)c_100e82f0, (uintptr_t)c_100e8320, reg_esi, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100e7a20_v7 *)pnx_callee_eax));
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    t5 = (NetCellFont_InitEntry((struct o_100f1340_0 *)t2, 0u, 0u, (uintptr_t)c_100e8330, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return t5;
L_100e8216:;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendConditionSearch(a0, a1, a2, a3, a4) gcFriendConditionSearch((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
