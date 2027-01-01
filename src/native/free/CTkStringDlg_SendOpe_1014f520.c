/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_SendOpe_1014f520.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkStringDlg_CTkStringDlg_close_text_input_1014f500.h"
#include "CTkStringDlg_CTkStringDlg_end_text_input_1014f4d0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_doKeydown_101c6920.h"

uint32_t CTkStringDlg_SendOpe(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t zf;

    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 0x10u) goto L_1014f697;
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    switch (eax)
    {
    case 0: goto L_1014f5dd;
    case 1: goto L_1014f541;
    case 2: goto L_1014f5a3;
    case 3: goto L_1014f577;
    case 4: goto L_1014f5f7;
    case 5: goto L_1014f680;
    case 16: goto L_1014f5cf;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: goto L_1014f697;
    default: XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_1014f541: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        edx = in_edx;
        goto L_1014f566;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5au)) != 2u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint16_t)(5u));
    }
    if ((uint8_t)eax == 0u) goto L_1014f697;
L_1014f566: ;
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
L_1014f697: ;
    zf = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) == 0u;
L_1014f69f: ;
    if (zf) goto L_1014f6c5;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u)) + 8u)) == 0u) goto L_1014f6c5;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u)) + 8u));
    edx = (XI_GLOBAL(uint32_t, 0x10578198u));
    arg_0x8 = 0u;
    arg_0x4 = eax;
    *out_edx = edx;
    reg_eax = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, edx, out_edx);
    return reg_eax;
L_1014f577: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        *out_edx = in_edx;
        t10 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t11 = (*out_edx);
        { pnx_callee_eax = t10; (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
    goto L_1014f697;
L_1014f5a3: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        *out_edx = in_edx;
        t8 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t9 = (*out_edx);
        { pnx_callee_eax = t8; (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
    goto L_1014f697;
L_1014f5cf: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) != 1u) goto L_1014f697;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
L_1014f5dd: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) == 0u) goto L_1014f697;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
L_1014f5eb: ;
    { pnx_callee_eax = eax; *out_edx = in_edx; (CTkStringDlg_CTkStringDlg_close_text_input(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    goto L_1014f697;
L_1014f5f7: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) == 1u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) - 1u;
        goto L_1014f654;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1014f61e;
    }
    eax = eax - 1u;
    if (eax != 1u) goto L_1014f697;
    eax = eax - 1u;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        { pnx_callee_eax = eax; *out_edx = in_edx; (CTkStringDlg_CTkStringDlg_close_text_input(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
L_1014f68e: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint16_t)(2u));
    goto L_1014f697;
L_1014f61e: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        { pnx_callee_eax = eax; *out_edx = in_edx; t2 = (CTkStringDlg_CTkStringDlg_close_text_input(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    t5 = XiTextInputContext_getString(XI_CAST(unsigned char *, t4), 0u, in_df, eax, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
    edx = (uint32_t)(uintptr_t)(self) + 0x58u;
L_1014f63f: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        edx = edx + 1u;
        goto L_1014f63f;
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint16_t)(1u));
    goto L_1014f697;
L_1014f654: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        goto L_1014f66d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
    { pnx_callee_eax = eax; (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    goto L_1014f697;
L_1014f66d: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) != 0u)
    {
        zf = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) == 0u;
        goto L_1014f69f;
    }
    CTkStringDlg_CTkStringDlg_end_text_input(XI_CAST(struct CTkStringDlg *, (uint32_t)(uintptr_t)(self)), eax, in_edx, (pnx_sp0_src - 0x8u), out_edx);
    goto L_1014f697;
L_1014f680: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        goto L_1014f5eb;
    }
    goto L_1014f68e;
L_1014f6c5: ;
    return reg_eax;
}
