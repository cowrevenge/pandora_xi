/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113ca0 */
#define XI_TYPED
#include "ErrorReport_alloc_callback_node_10113ca0.h"
#include "Allocator_Generic_10311bfb.h"
#include "ErrorReport_alloc_callback_node_inner_step_100f7620.h"
#include "operator_delete_10311bf0.h"

uint32_t ErrorReport_alloc_callback_node(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10108460_v205 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_210)) == 0)
    {
        goto L_10113cac;
    }
    return 0u;
L_10113cac:;
    t1 = ((struct o_10108460_v205 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_10113d10;
    }
    eax = (uintptr_t)t1;
    ((struct o_10108460_v205 *)eax)->f_0 = arg2;
    ((struct o_10108460_v205 *)eax)->f_4 = arg3;
    *((uintptr_t *)&g_104e1958.a_0[0].p_210) = (uintptr_t)((struct o_10108460_v205 *)eax);
    *out_ecx = arg2;
    *out_edx = arg3;
    t3 = (XI_AT(-16) ErrorReport_alloc_callback_node_inner_step(arg1, (uintptr_t)c_10113c50, (uintptr_t)((struct o_10108460_v205 *)eax), &pnx_callee_eax, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0)
    {
        edx = t5;
        goto L_10113d1e;
    }
    ecx = t4;
    edx = t5;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_210)) != 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_210);
        if (1u)
        {
            *((uintptr_t *)&g_104e1958.a_0[0].p_210) = 0u;
        }
        (XI_AT(-8) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t6 = (*out_edx);
        edx = t6;
    }
    *((uintptr_t *)&g_104e1958.a_0[0].p_210) = 0u;
    *out_edx = edx;
    return 0u;
L_10113d10:;
    *((uintptr_t *)&g_104e1958.a_0[0].p_210) = 0u;
    *out_edx = edx;
    return 0xffffffffu;
L_10113d1e:;
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_alloc_callback_node(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) ErrorReport_alloc_callback_node((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
