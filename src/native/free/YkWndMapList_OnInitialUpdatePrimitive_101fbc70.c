/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_OnInitialUpdatePrimitive_101fbc70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndMapList_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    eax = t1;
    ecx = 0x10382178u;
    edx = (uint32_t)(uintptr_t)(self) + 0x18u;
L_101fbc87: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t2));
    if ((int32_t)(ecx + 2u) < (int32_t)0x10382188u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_101fbc87;
    }
    edx = edx + 4u;
    t3 = (XI_GLOBAL(uint32_t, 0x10663888u));
    xi_st16(XI_PTR(unsigned char *, t3 + 0x7au), (uint16_t)(0x28u));
    xi_st32(XI_PTR(unsigned char *, t3 + 0x94u), (uint32_t)(t3 + 0x174u));
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        ecx = t3 + 0x174u;
        if (xi_ld8(XI_PTR(unsigned char *, eax + 0x10au)) == 0u)
        {
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t4 + 0x30u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t4 + 0x30u)) & 0xfbu));
            eax = t4;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0xfu, 0xbu, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    t7 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0xfu, 0xcu, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t8 + 0x86u), (uint8_t)(0u));
    *out_edx = t8;
    return t7;
}
