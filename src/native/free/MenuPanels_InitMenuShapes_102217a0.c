/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102217a0 */
#define XI_TYPED
#include "MenuPanels_InitMenuShapes_102217a0.h"
#include "MenuPanels_create_shapes_object_1021ed30.h"

/* not converted yet: ShapeMng_FillMenuShapes */
#ifdef XI_JUDGE32
#include "ShapeMng_FillMenuShapes_10220c80.h"
#ifdef XI_STACK
#define ShapeMng_FillMenuShapes(sp, a0, a2, a3, a4) (ShapeMng_FillMenuShapes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define ShapeMng_FillMenuShapes(sp, a0, a2, a3, a4) (ShapeMng_FillMenuShapes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void ShapeMng_FillMenuShapes(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ShapeMng_FillMenuShapes(sp, ...) (ShapeMng_FillMenuShapes)(__VA_ARGS__)
#endif
/* not converted yet: SortConfirmMenu_ctor */
#ifdef XI_JUDGE32
#include "SortConfirmMenu_ctor_102224c0.h"
#ifdef XI_STACK
#define SortConfirmMenu_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(SortConfirmMenu_ctor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define SortConfirmMenu_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(SortConfirmMenu_ctor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t SortConfirmMenu_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SortConfirmMenu_ctor(sp, ...) (SortConfirmMenu_ctor)(__VA_ARGS__)
#endif
void MenuPanels_InitMenuShapes(uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
        ShapeMng_FillMenuShapes(-4, (*out_eax), out_ecx, &pnx_callee_edi, out_edx);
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
        t4 = SortConfirmMenu_ctor(-4, 0x0u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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

#undef ShapeMng_FillMenuShapes
#undef SortConfirmMenu_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitMenuShapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) MenuPanels_InitMenuShapes((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
