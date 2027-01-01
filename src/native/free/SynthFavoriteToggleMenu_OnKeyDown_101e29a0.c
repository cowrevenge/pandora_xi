/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e29a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenu_OnKeyDown_101e29a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "YkWndCombine_YkWndCombine_menu_tskill_101e1000.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t SynthFavoriteToggleMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e29f4;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101e29d4;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101e29f4;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x1037f2d8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = YkWndCombine_YkWndCombine_menu_tskill(XI_CAST(struct YkWndCombine *, (XI_GLOBAL(uint32_t, 0x106634acu))), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101e29d4: ;
    *out_edx = in_edx;
    KmItem_SortSet(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 1u);
    t5 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x106634c0u));
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x106634c0u));
    { pnx_callee_eax = (*out_eax); t7 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t6, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101e29f4: ;
    *out_edx = edx;
    return eax;
}
