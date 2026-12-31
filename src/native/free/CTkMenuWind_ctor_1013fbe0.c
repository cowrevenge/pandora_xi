/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013fbe0 */
#define XI_TYPED
#include "CTkMenuWind_ctor_1013fbe0.h"
#include "NetCellFont_ClearWords_10126320.h"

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
void CTkMenuWind_ctor(struct o_1013fbe0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10023290_v51 *)(*out_ecx));
    struct o_n17752 **piVar1;
    *out_eax = (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    param_1->f_e_2 = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c_1 = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_10333ff0;
    param_1->f_14 = 0;
    piVar1 = ((struct o_n17752 **)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(((struct o_1036ffb4 *)&g_1036fdc4.f_1f0)), (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (piVar1 != 0)
    {
        param_1->a_18[0] = (*piVar1)->f_5c;
        param_1->a_18[1] = (*piVar1)->f_b0;
        param_1->a_18[2] = (*piVar1)->f_6ec;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef ShapeMng_FindShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkMenuWind_ctor((struct o_1013fbe0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
