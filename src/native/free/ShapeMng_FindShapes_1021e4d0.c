/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e4d0 */
#define XI_TYPED
#include "ShapeMng_FindShapes_1021e4d0.h"

/* not converted yet: ShapeMng_FindShape */
#ifdef XI_JUDGE32
#include "ShapeMng_FindShape_10120450.h"
#ifdef XI_STACK
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t ShapeMng_FindShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ShapeMng_FindShape(sp, ...) (ShapeMng_FindShape)(__VA_ARGS__)
#endif
uintptr_t ShapeMng_FindShapes(struct o_1021e4d0_0 *arg1, uintptr_t *arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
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
        edi = arg2;
    L_1021e4e0:;
        *out_edx = edx;
        t1 = ShapeMng_FindShape(-16, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), eax, eax, 0u, 0u, (uintptr_t)edi, edx, (uintptr_t)((struct o_1021e4d0_v11 *)esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        *edi = t1;
        if (((struct o_1021e4d0_v11 *)esi)[1].f_0 != 0)
        {
            eax = ((struct o_1021e4d0_v11 *)esi)[1].f_0;
            edx = t2;
            esi = (uintptr_t)((((struct o_1021e4d0_v11 *)esi) + (1)));
            edi = edi + (1);
            goto L_1021e4e0;
        }
        eax = ((struct o_1021e4d0_v11 *)esi)[1].f_0;
    }
    return eax;
}

#undef ShapeMng_FindShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define ShapeMng_FindShapes(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) ShapeMng_FindShapes((struct o_1021e4d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
