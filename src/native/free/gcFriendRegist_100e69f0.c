/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e69f0 */
#define XI_TYPED
#include "gcFriendRegist_100e69f0.h"
#include "gcFriendAllListAdd_100e7b60.h"
#include "gcFriendAllListGet_100e7b20.h"

uint32_t gcFriendRegist(uintptr_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = arg3;
        t1 = (XI_AT(-32) gcFriendAllListAdd(0u, arg4, arg5, arg6, arg1, arg2, arg3, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        goto L_100e6a56;
    }
    eax = t1;
    t2 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)eax)]);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) gcFriendAllListGet(0u, ((void *)(*out_ecx)), eax, t2, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    ((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)eax)].f_f8 = (uint8_t)((uint8_t)arg1);
    t3 = g_104df770;
    ((struct o_100e19a0_v0 *)t3)->f_132 = (uint16_t)((uint16_t)(((struct o_100e19a0_v0 *)t3)->f_132 + 1u));
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_100e6a56:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendRegist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) gcFriendRegist((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
