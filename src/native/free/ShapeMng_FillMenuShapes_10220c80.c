/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220c80 */
#define XI_TYPED
#include "ShapeMng_FillMenuShapes_10220c80.h"
#include "ShapeMng_FindShapes_1021e4d0.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"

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
void ShapeMng_FillMenuShapes(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (uintptr_t)(&g_10666e88);
    uintptr_t uVar1;
    uintptr_t psVar2;
    uintptr_t puVar3;
    puVar3 = (uintptr_t)(&g_10666e88);
    psVar2 = (uintptr_t)(&g_10385f6c);
    do
    {
        uVar1 = YkMyroom_SetJobChange((int)(*((uint16_t *)psVar2)));
        uVar1 = (uintptr_t)((uintptr_t **)ShapeMng_FindShape(-16, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), uVar1, in_eax, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *((uintptr_t ***)puVar3) = ((uintptr_t **)uVar1);
        psVar2 = (uintptr_t)(((uint16_t *)psVar2) + (1));
        puVar3 = (uintptr_t)(((uintptr_t ***)puVar3) + (1));
    }
    while (psVar2 < (uintptr_t)(&g_10385f70));
    (XI_AT(-20) ShapeMng_FindShapes((struct o_1021e4d0_0 *)(&g_10385f70), g_10666e90, (*out_edx), out_edx));
    return;
}

#undef ShapeMng_FindShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define ShapeMng_FillMenuShapes(a0, a1, a2, a3, a4) (XI_SP(a1) ShapeMng_FillMenuShapes((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
