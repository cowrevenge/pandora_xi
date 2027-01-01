/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Plant1Menu_OnKeyDown_10206c50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KoPlantCheck_10206830.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"

uint32_t Plant1Menu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint16_t)arg1 != 6u) goto L_10206c96;
L_10206c5b: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t1 = (XI_GLOBAL(uint32_t, 0x10664420u));
    { pnx_callee_eax = (*out_eax); t2 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t1, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xau));
    t4 = YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t3, 0u, in_df, t2, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10206c84: ;
    *out_eax = eax;
    *out_edx = edx;
    t6 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2d8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10206c93: ;
    *out_edx = edx;
    return eax;
L_10206c96: ;
    if ((uint16_t)arg1 != 5u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        edx = in_edx;
        goto L_10206c93;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_10206cc3;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_10206cac;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_10206c84;
    }
    goto L_10206c5b;
L_10206cac: ;
    if ((XI_GLOBAL(uint32_t, 0x106631e4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_10206c93;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631e4u));
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t8 = MyRoom_StartWithCallbackOnce(0u, XI_CAST(unsigned char *, ecx), 0x10206cd0u, reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_esi); }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10206cc3: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    t10 = (KoPlantCheck(in_df, reg_ebp, reg_ebx, reg_edi, in_edx, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
}
