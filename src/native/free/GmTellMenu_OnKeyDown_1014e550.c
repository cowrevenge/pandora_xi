/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GmTellMenu_OnKeyDown_1014e550.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "NpcChoiceListMenu_get_selected_choice_1014e1d0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

uint32_t GmTellMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x56u)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        goto L_1014e600;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu));
        goto L_1014e5dc;
    }
    edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu));
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 0: goto L_1014e57b;
    case 1: goto L_1014e5a9;
    case 4: goto L_1014e5c5;
    case 5: goto L_1014e5ce;
    case 2: case 3: edx = in_edx; ebx = in_ebx & 0xffffff00u; goto L_1014e5dc;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1014e57b: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) >= (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - 1u))
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - 1u;
        t5 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint16_t)((uint16_t)(eax + 1u)));
        if ((int32_t)((uint32_t)(int16_t)(eax + 1u) - (uint32_t)(int16_t)t5) < 3)
        {
            edx = (uint32_t)(int16_t)t5;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            ecx = (ecx & 0xffff0000u) | t5;
            edx = (uint32_t)(int16_t)t5;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint16_t)((uint16_t)(ecx + 1u)));
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
L_1014e5dc: ;
    if ((int16_t)edi <= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        ecx = (uint32_t)(int16_t)edi;
        goto L_1014e5f7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    *out_edx = edx;
    t6 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1014e5a9: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) <= 0)
    {
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        t4 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint16_t)((uint16_t)(eax - 1u)));
        if ((int16_t)(eax - 1u) < (int16_t)t4)
        {
            eax = eax - 1u;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint16_t)((uint16_t)eax));
        }
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    goto L_1014e5dc;
L_1014e5c5: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; (NpcChoiceListMenu_get_selected_choice((uint32_t)(uintptr_t)(self), reg_edi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_edx);
    edx = t3;
    ebx = in_ebx & 0xffffff00u;
    goto L_1014e5dc;
L_1014e5ce: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x548u), (uint16_t)(0xffu));
    *out_edx = in_edx;
    SetMusicTrackVolume_B(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t2 = (*out_edx);
    edx = t2;
    ebx = in_ebx & 0xffffff00u;
    goto L_1014e5dc;
L_1014e5f7: ;
    if ((uint8_t)ebx != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t8 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
L_1014e600: ;
    *out_edx = edx;
    return eax;
}
