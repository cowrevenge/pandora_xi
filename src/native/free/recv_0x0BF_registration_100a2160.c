/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2160 */
#define XI_TYPED
#include "recv_0x0BF_registration_100a2160.h"
#include "RecvServRes_100a21a0.h"

/* not converted yet: XiEvent_XiEvent_actor_is_registered */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_actor_is_registered_100bab20.h"
#define XiEvent_XiEvent_actor_is_registered(a0, a1) ((uintptr_t)(uint32_t)(XiEvent_XiEvent_actor_is_registered)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t XiEvent_XiEvent_actor_is_registered(uintptr_t, uintptr_t);
#endif
uint32_t recv_0x0BF_registration(struct o_100a2160_0 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = arg3->f_c;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (RecvServRes(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_100a2179;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a2179:;
    if (((struct o_100a2160_v6 *)eax)->f_d4 == 0)
    {
        eax = ((struct o_100a2160_v6 *)eax)->f_d4;
    }
    else
    {
        eax = ((struct o_100a2160_v6 *)eax)->f_d4;
        t4 = arg3->f_6;
        *out_eax = eax;
        *out_edx = edx;
        t5 = XiEvent_XiEvent_actor_is_registered(eax, t4);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef XiEvent_XiEvent_actor_is_registered

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0BF_registration(a0, a1, a2, a3, a4) recv_0x0BF_registration((struct o_100a2160_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
