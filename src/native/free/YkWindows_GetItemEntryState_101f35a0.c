/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f35a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetItemEntryState_101f35a0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "MenuPanels_ComputeEntryFlags_1022d370.h"
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "MenuPanels_DecodeEntryState_1022d290.h"
#include "player_can_use_item_gate_10097d50.h"

void YkWindows_GetItemEntryState(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-52)));
    t1 = player_can_use_item_gate();
    t2 = in_edx;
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
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t3 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), arg1, eax, (XI_GLOBAL(uint32_t, 0x10621808u)), in_edi, edx, in_esi, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t4 = in_edx;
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
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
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
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-36)));
            MenuPanels_ComputeEntryFlags(0u, XI_CAST(unsigned char *, t7), (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), in_ebx, t7, in_edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), in_esi, in_edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), in_esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t8 = in_ecx;
            t9 = in_edx;
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
            (MenuPanels_ComputeEntryMode((uint32_t)(uintptr_t)(pnx_sp0 + (-40)), (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), t8, 0u, t9, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg8));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg7));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            *out_edx = arg3;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-60)));
            t10 = (MenuPanels_DecodeEntryState(0u, XI_CAST(unsigned char *, arg4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), arg2, arg3, arg4, arg5, arg6, arg7, arg8, in_ebx, arg4, edx, in_esi, arg5, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t11 = in_edx;
            eax = t10;
            edx = t11;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
