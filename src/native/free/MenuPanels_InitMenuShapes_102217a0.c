/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102217a0 */
#define XI_TYPED
#include "MenuPanels_InitMenuShapes_102217a0.h"
#include "MenuPanels_create_shapes_object_1021ed30.h"
#include "ShapeMng_FillMenuShapes_10220c80.h"
#include "SortConfirmMenu_ctor_102224c0.h"

void MenuPanels_InitMenuShapes(uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102217a0_v17 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uint32_t t6;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_edi = reg_edi;
        (XI_AT(-4) ShapeMng_FillMenuShapes((*out_eax), out_ecx, &pnx_callee_edi, out_edx));
        t1 = 0;
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uintptr_t)((struct o_102217a0_v17 *)eax);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
        t4 = (XI_AT(-4) SortConfirmMenu_ctor(0u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (struct o_102224c0_14 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = (XI_AT(0) MenuPanels_create_shapes_object(((void *)ecx), (uint32_t)edx, &pnx_callee_eax, out_edx));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitMenuShapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) MenuPanels_InitMenuShapes((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
