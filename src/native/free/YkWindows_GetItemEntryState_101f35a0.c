/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f35a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetItemEntryState_101f35a0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "MenuPanels_ComputeEntryFlags_1022d370.h"
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "MenuPanels_DecodeEntryState_1022d290.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t YkWindows_GetItemEntryState(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
uint32_t eax;
    uint32_t edx = (*out_edx);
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
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg4) + (0), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg5) + (0), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg7) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg8) + (0), (uint8_t)(0u));
    *out_eax = arg7;
    *out_edx = arg5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x60u);
    t1 = player_can_use_item_gate();
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = arg1;
        pnx_esp = pnx_sp0_src - 0x34u;
        t3 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), arg1, in_edi, edx, in_esi, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (432));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
            t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (433));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80u));
            t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (434));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-11), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-10), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-9), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-7), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
            *out_ebx = 0u;
            pnx_esp = pnx_sp0_src - 0x34u;
            MenuPanels_ComputeEntryFlags(0u, XI_CAST(unsigned char *, t7), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), in_ebx, in_edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), in_esi, in_edi, in_esi, (pnx_sp0_src - 0x3cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            pnx_esp = pnx_sp0_src - 0x24u;
            (MenuPanels_ComputeEntryMode((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), in_edi, in_esi, (pnx_sp0_src - 0x40u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg8));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg7));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
            *out_edx = arg3;
            pnx_esp = pnx_sp0_src - 0x28u;
            t10 = MenuPanels_DecodeEntryState(0u, XI_CAST(unsigned char *, arg4), arg4, arg6, arg7, arg8, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), arg2, arg3, arg8, in_ebx, arg4, edx, in_esi, (pnx_sp0_src - 0x60u), arg5, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}
