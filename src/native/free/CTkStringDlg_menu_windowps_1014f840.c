/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f840 */
#define XI_TYPED
#include "CTkStringDlg_menu_windowps_1014f840.h"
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
void CTkStringDlg_menu_windowps(struct o_1014f840_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10023290_v51 *)(*out_ecx));
    short sVar1;
    struct o_n17902 **piVar2;
    uintptr_t psVar3;
    uintptr_t puVar4;
    uintptr_t puVar5;
    uintptr_t puVar6;
    *out_eax = (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    param_1->f_e_2 = (uint16_t)0xffff;
    param_1->a_0_148[0].f_8 = 0;
    param_1->f_c_1 = (uint8_t)1;
    param_1->f_14_2 = (uint16_t)0;
    param_1->f_16_2 = (uint16_t)0;
    param_1->f_18_2 = (uint16_t)0;
    param_1->f_1a_2 = (uint16_t)0;
    param_1->a_0_148[0].f_0 = (uintptr_t)c_10334eb8;
    param_1->a_0_148[0].f_28 = 0;
    piVar2 = ((struct o_n17902 **)ShapeMng_FindShape(-16, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(((struct o_1036ffb4 *)&g_1036fdc4.f_1f0)), (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (piVar2 != 0)
    {
        psVar3 = (uintptr_t)(&g_10371b6c);
        puVar6 = (uintptr_t)(&param_1->a_0_148[0].f_38);
        do
        {
            sVar1 = *((uint16_t *)psVar3);
            psVar3 = (uintptr_t)(((uint16_t *)psVar3) + (1));
            *((uintptr_t *)puVar6) = (uintptr_t)(*piVar2)->a_0[sVar1];
            puVar6 = (uintptr_t)(((uintptr_t *)puVar6) + (1));
        }
        while (psVar3 < (uintptr_t)(&g_10371b7e));
        puVar4 = (uintptr_t)(&g_10371b82);
        puVar6 = (uintptr_t)(&param_1->a_0_148[0].f_80);
        do
        {
            puVar5 = (uintptr_t)(((uint16_t *)puVar4) + (2));
            ((uintptr_t *)puVar6)[-9] = (uintptr_t)(*piVar2)->a_0[(int32_t)((uint32_t)((uint16_t *)puVar4)[-1])];
            *((uintptr_t *)puVar6) = (uintptr_t)(*piVar2)->a_0[(int32_t)((uint32_t)(*((uint16_t *)puVar4)))];
            puVar4 = puVar5;
            puVar6 = (uintptr_t)(((uintptr_t *)puVar6) + (1));
        }
        while (puVar5 < (uintptr_t)(&g_10371ba6));
        param_1->f_a4 = (*piVar2)->f_b90;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef ShapeMng_FindShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_menu_windowps(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkStringDlg_menu_windowps((struct o_1014f840_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
