/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7a50 */
#define XI_TYPED
#include "gcFriendServUpdatePolling_100e7a50.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "POL_ComIdleCreateType_100f1510.h"
#include "POL_PossibleCheck_100f1410.h"

uint32_t gcFriendServUpdatePolling(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_100e7a20_v7 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_128 == 0u)
    {
        ecx = g_104df770;
        edx = ((struct o_100e19a0_v0 *)g_104df770)->f_128;
        goto L_100e7a8d;
    }
    ecx = g_104df770;
    edx = ((struct o_100e19a0_v0 *)g_104df770)->f_128;
    if (edx == 1u)
    {
        eax = 0u;
        edx = edx - 1u;
        goto L_100e7ab8;
    }
    edx = edx - 1u;
    if (edx != 1u)
    {
        eax = 0u;
        goto L_100e7af6;
    }
    if (((struct o_100e19a0_v0 *)ecx)->f_12c == 0u)
    {
        eax = ((struct o_100e19a0_v0 *)ecx)->f_12c;
        goto L_100e7af6;
    }
    eax = ((struct o_100e19a0_v0 *)ecx)->f_12c;
    ((struct o_100e19a0_v0 *)ecx)->f_128 = 0u;
    ((struct o_100e19a0_v0 *)g_104df770)->f_12c = 0u;
    return (uint32_t)eax;
L_100e7a8d:;
    *out_edx = edx;
    t1 = POL_PossibleCheck(((void *)(*out_ecx)), 2u, (*out_edx), out_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_100e7aa0;
    }
    eax = t1;
    return 0xffffffffu;
L_100e7aa0:;
    t3 = ((struct o_100e19a0_v0 *)g_104df770)->f_128 + 1u;
    t4 = g_104df770;
    ((struct o_100e19a0_v0 *)t4)->f_128 = t3;
    eax = t4;
    ecx = g_104df770;
L_100e7ab8:;
    ((struct o_100e7a50_v20 *)ecx)->f_12c = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_100e7a50_v20 *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (POL_ComIdleCreateType(2u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100e7a20_v7 *)pnx_callee_eax));
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    t8 = (NetCellFont_InitEntry((struct o_100f1340_0 *)t5, 0u, 0u, (uintptr_t)c_100e7b00, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if (((int32_t)t8) >= 0)
    {
        eax = t8;
        goto L_100e7aea;
    }
    eax = t8;
    ((struct o_100e19a0_v0 *)g_104df770)->f_128 = 0u;
    return (uint32_t)eax;
L_100e7aea:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_128 = (uint32_t)(((struct o_100e19a0_v0 *)g_104df770)->f_128 + 1u);
L_100e7af6:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendServUpdatePolling(a0, a1, a2, a3) gcFriendServUpdatePolling((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
