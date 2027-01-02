/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3d70 */
#define XI_TYPED
#include "XiEvent_fn_100b3d70_100b3d70.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_XiEvent_store_members_for_event_find_actor_by_unique_id_100b3820.h"

uint32_t XiEvent_fn_100b3d70(uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_100b39a0_v79 *t1;
    t1 = ((struct o_100b39a0_v79 *)SearchUniqueID(arg1, (*out_edx), out_edx));
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        goto L_100b3db1;
    }
    eax = (uintptr_t)t1;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((struct o_100b39a0_v79 *)eax)->a_0[0].f_0_4)] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((struct o_100b39a0_v79 *)eax)->a_0[0].f_0_4)];
        goto L_100b3db1;
    }
    ecx = ((struct o_100b39a0_v79 *)eax)->a_0[0].f_0_4;
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((struct o_100b39a0_v79 *)eax)->a_0[0].f_0_4)];
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u))
    {
        goto L_100b3db1;
    }
    edx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u;
    if (((int8_t)((struct o_10077950_v12 *)eax)->f_120_1) >= 0)
    {
        goto L_100b3db1;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        return (XiEvent_XiEvent_store_members_for_event_find_actor_by_unique_id((struct o_100b3820_0 *)((struct o_10077950_v12 *)eax)->f_d4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
L_100b3db1:;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_fn_100b3d70(a0, a1, a2, a3) XiEvent_fn_100b3d70((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
