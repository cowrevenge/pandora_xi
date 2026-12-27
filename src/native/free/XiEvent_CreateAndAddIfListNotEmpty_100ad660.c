/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad660 */
#define XI_TYPED
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "Allocator_Generic_10311bfb.h"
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
/* not converted yet: XiAtelMess_XiAtelMess_list_singleton */
#ifdef XI_JUDGE32
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#ifdef XI_STACK
#define XiAtelMess_XiAtelMess_list_singleton(sp, a1, a2, a3) (XiAtelMess_XiAtelMess_list_singleton)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiAtelMess_XiAtelMess_list_singleton(sp, a1, a2, a3) (XiAtelMess_XiAtelMess_list_singleton)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiAtelMess_XiAtelMess_list_singleton(uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelMess_XiAtelMess_list_singleton(sp, ...) (XiAtelMess_XiAtelMess_list_singleton)(__VA_ARGS__)
#endif
void XiEvent_CreateAndAddIfListNotEmpty(void *self, uintptr_t arg4, uintptr_t *arg5, uintptr_t arg7, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10017520_4 *t1;
    struct o_100ad5e0_v27 *t10;
    struct o_100ad5e0_v31 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100ad5e0_v14 *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (XiAtelMess_XiAtelMess_list_singleton(-4, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10017520_4 *)pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiAtelMess_list_has_tail((struct o_100c3210_0 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t5;
    }
    else
    {
        ecx = t4;
        edx = t5;
        t6 = ((struct o_100ad5e0_v14 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x1304u), &pnx_callee_eax, out_ecx, out_edx)));
        t7 = (*out_edx);
        if (t6 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t6;
            edx = t7;
            t8 = ((uint32_t)edx & 0xffff0000u) | g_104855aa;
            t9 = ((uint32_t)arg7 & 0xffff0000u) | g_10482f40.f_0_2;
            t10 = ((struct o_100ad5e0_v27 *)XiEvent_Init(-32, (uintptr_t)((struct o_100ad5e0_v14 *)eax), arg2, arg3, t9, t8, arg7, 0u, 0u, 0u, out_ecx, out_edx));
            eax = (uintptr_t)t10;
        }
        t11 = (XiAtelMess_XiAtelMess_list_singleton(-4, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100ad5e0_v31 *)pnx_callee_eax));
        t12 = (*out_edx);
        *out_edx = t12;
        t13 = ((XI_AT(-52) XiAtelMess_fn_100c3300((struct o_100c3300_0 *)t11, arg1, (uintptr_t)((struct o_100ad5e0_v27 *)eax), arg4, 0, arg5, 0u, 0u, edx, 0u, (uintptr_t)((struct o_100ad5e0_v27 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return;
}

#undef XiEvent_Init
#undef XiAtelMess_XiAtelMess_list_singleton

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CreateAndAddIfListNotEmpty(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) XiEvent_CreateAndAddIfListNotEmpty((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
