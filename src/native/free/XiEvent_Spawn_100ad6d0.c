/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad6d0 */
#define XI_TYPED
#include "XiEvent_Spawn_100ad6d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelMess_fn_100c3300_100c3300.h"
#include "XiAtelMess_list_has_tail_100c3210.h"

/* not converted yet: XiEvent_Init */
#ifdef XI_JUDGE32
#include "XiEvent_Init_100c2e20.h"
#define XiEvent_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t XiEvent_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiAtelMess_XiAtelMess_list_singleton */
#ifdef XI_JUDGE32
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#define XiAtelMess_XiAtelMess_list_singleton(a1, a2, a3) (XiAtelMess_XiAtelMess_list_singleton)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiAtelMess_XiAtelMess_list_singleton(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiEvent_Spawn(void *self, uintptr_t arg4, struct o_100964a0_v10 *arg5, uintptr_t arg7, uint32_t arg8, uint32_t arg9, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_100ad5e0_v3 *t1;
    struct o_100ad5e0_v31 *t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100ad5e0_v14 *t6;
    uint32_t t7;
    uint32_t t8;
    struct o_100ad5e0_v27 *t9;
    t1 = (XiAtelMess_XiAtelMess_list_singleton(&pnx_callee_eax, out_ecx, out_edx), ((struct o_100ad5e0_v3 *)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = (XiAtelMess_list_has_tail((struct o_100c3210_0 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        edx = t5;
    }
    else
    {
        ecx = t4;
        edx = t5;
        t6 = ((struct o_100ad5e0_v14 *)Allocator_Generic(XI_ROOM(0x1304u), &pnx_callee_eax, out_ecx, out_edx));
        if (t6 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t6;
            t7 = (arg8 & 0xffff0000u) | g_104855aa;
            t8 = ((uint32_t)arg7 & 0xffff0000u) | g_10482f40.f_0_2;
            t9 = ((struct o_100ad5e0_v27 *)XiEvent_Init((uintptr_t)((struct o_100ad5e0_v14 *)eax), arg2, arg3, t8, t7, arg7, arg8, arg9, 0u, out_ecx, out_edx));
            eax = (uintptr_t)t9;
        }
        t10 = (XiAtelMess_XiAtelMess_list_singleton(&pnx_callee_eax, out_ecx, out_edx), ((struct o_100ad5e0_v31 *)pnx_callee_eax));
        t11 = (uint32_t)(*out_edx);
        *out_edx = t11;
        (XiAtelMess_fn_100c3300((struct o_100c3300_0 *)t10, arg1, (uintptr_t)((struct o_100ad5e0_v27 *)eax), arg4, 0, arg5, 0u, 0u, (uint32_t)(*out_edx), 0u, (uintptr_t)((struct o_100ad5e0_v27 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t12 = (*out_edx);
        edx = t12;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_Spawn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) XiEvent_Spawn((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100964a0_v10 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))
