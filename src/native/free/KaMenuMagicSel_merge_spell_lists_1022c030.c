/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c030 */
#define XI_TYPED
#include "KaMenuMagicSel_merge_spell_lists_1022c030.h"

/* not converted yet: NetCellFont_GetBlock2CF54IfFlag */
#ifdef XI_JUDGE32
#include "NetCellFont_GetBlock2CF54IfFlag_100f00a0.h"
#define NetCellFont_GetBlock2CF54IfFlag() ((uintptr_t)(uint32_t)(NetCellFont_GetBlock2CF54IfFlag)())
#else
extern uintptr_t NetCellFont_GetBlock2CF54IfFlag(void);
#endif
/* not converted yet: KaComMakeIndex */
#ifdef XI_JUDGE32
#include "KaComMakeIndex_1021e550.h"
#ifdef XI_STACK
#define KaComMakeIndex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(KaComMakeIndex)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define KaComMakeIndex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(KaComMakeIndex)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t KaComMakeIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaComMakeIndex(sp, ...) (KaComMakeIndex)(__VA_ARGS__)
#endif
void KaMenuMagicSel_merge_spell_lists(struct o_1022c030_0 *param_1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    struct x_menu_conf1 *iVar1;
    uintptr_t uVar2;
    iVar1 = ((struct x_menu_conf1 *)(uintptr_t)NetCellFont_GetBlock2CF54IfFlag());
    if (iVar1 != 0)
    {
        uVar2 = KaComMakeIndex(-28, 0x0u, 0u, (uintptr_t)iVar1, (uintptr_t)param_1, (uintptr_t)(&param_1->p_80), param_1->f_880, 0x400, 0, in_ebp, (*out_ecx), in_edi, (in_esi + 128u), in_esi, in_of, in_pf, in_sf, in_zf, param_1->f_880, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        param_1->f_880 = uVar2;
    }
    return;
}

#undef NetCellFont_GetBlock2CF54IfFlag
#undef KaComMakeIndex

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_merge_spell_lists(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) KaMenuMagicSel_merge_spell_lists((struct o_1022c030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))