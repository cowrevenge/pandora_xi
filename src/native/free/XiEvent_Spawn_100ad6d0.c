/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad6d0 */
#define XI_TYPED
#include "XiEvent_Spawn_100ad6d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_fn_100c3300_100c3300.h"
#include "XiAtelMess_list_has_tail_100c3210.h"

/* not converted yet: XiEvent_Init */
#ifdef XI_JUDGE32
#include "XiEvent_Init_100c2e20.h"
#ifdef XI_STACK
#define XiEvent_Init(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_Init(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_Init(sp, ...) (XiEvent_Init)(__VA_ARGS__)
#endif
void XiEvent_Spawn(void *self, struct o_100ad5e0_1 *arg4, uintptr_t arg5, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, struct o_10078260_15 *arg1, struct o_10001e70_v187 *arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_edx, uint32_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10093720_v43 *t1;
    struct o_100ad5e0_v32 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100ad5e0_v15 *t6;
    uint32_t t7;
    uint32_t t8;
    struct o_100ad5e0_v15 *t9;
    t1 = ((XI_AT(-4) XiAtelMess_XiAtelMess_list_singleton(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10093720_v43 *)pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiAtelMess_list_has_tail((struct o_100c3200_0 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t5;
    }
    else
    {
        ecx = t4;
        edx = t5;
        t6 = ((struct o_100ad5e0_v15 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x1304u), &pnx_callee_eax, out_ecx, out_edx)));
        if (t6 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t6;
            t7 = ((uint32_t)arg8 & 0xffff0000u) | g_104855aa;
            t8 = ((uint32_t)arg7 & 0xffff0000u) | g_10482f40.f_0_2;
            t9 = ((struct o_100ad5e0_v15 *)XiEvent_Init(-32, (uintptr_t)((struct o_100ad5e0_v15 *)eax), t7, arg7, arg8, arg9, (uintptr_t)arg2, arg3, t8, 0u, out_ecx, out_edx));
            eax = (uintptr_t)t9;
        }
        t10 = ((XI_AT(-28) XiAtelMess_XiAtelMess_list_singleton(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100ad5e0_v32 *)pnx_callee_eax));
        t11 = (*out_edx);
        *out_edx = t11;
        (XI_AT(-28) XiAtelMess_fn_100c3300((struct o_100c3300_0 *)t10, 0u, arg5, 0u, arg1, arg4, (uintptr_t)t10, 0u, (*out_edx), 0u, (uintptr_t)((struct o_100ad5e0_v41 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        t12 = (*out_edx);
        edx = t12;
    }
    *out_edx = edx;
    return;
}

#undef XiEvent_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_Spawn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) XiEvent_Spawn((void *)(uintptr_t)(a0), (struct o_100ad5e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10078260_15 *)(uintptr_t)(a6), (struct o_10001e70_v187 *)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
