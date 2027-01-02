/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e4d0 */
#define XI_TYPED
#include "ShapeMng_FindShapes_1021e4d0.h"
#include "ShapeMng_FindShape_10120450.h"

uintptr_t ShapeMng_FindShapes(struct o_1021e4d0_0 *arg1, struct o_10001520_v178 *arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if (arg1->a_0[0].f_0 == 0)
    {
        eax = arg1->a_0[0].f_0;
    }
    else
    {
        eax = arg1->a_0[0].f_0;
        edx = in_edx;
        esi = (uintptr_t)arg1;
        edi = (uintptr_t)arg2;
    L_1021e4e0:;
        *out_edx = edx;
        t1 = (uint32_t)(XI_AT(-16) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), eax, eax, 0u, 0u, (uintptr_t)((uint32_t *)edi), edx, (uintptr_t)((struct o_1021e4d0_v11 *)esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        *((uint32_t *)edi) = t1;
        if (((struct o_1021e4d0_v11 *)esi)[1].f_0 != 0)
        {
            eax = ((struct o_1021e4d0_v11 *)esi)[1].f_0;
            edx = t2;
            esi = (uintptr_t)((((struct o_1021e4d0_v11 *)esi) + (1)));
            edi = (uintptr_t)(((uint32_t *)edi) + (1));
            goto L_1021e4e0;
        }
        eax = ((struct o_1021e4d0_v11 *)esi)[1].f_0;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ShapeMng_FindShapes(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) ShapeMng_FindShapes((struct o_1021e4d0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
