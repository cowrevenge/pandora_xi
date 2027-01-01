/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMap3_OnInitialUpdatePrimitive_101fc320.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndMapList_fn_101fbd30_101fbd30.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndMap3_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x74u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x8cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t3));
    if ((XI_GLOBAL(uint32_t, 0x1066388cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066388cu));
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066388cu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t4), reg_edi, (*out_esi), (pnx_sp0_src - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_ebx = 0u;
        YkWndMapList_fn_101fbd30(XI_CAST(struct YkWndMapList *, (XI_GLOBAL(uint32_t, 0x1066388cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_sp0_src - 0x24u));
        t6 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
        t7 = xi_ld32(pnx_sp0 + (-8)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
        CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t7, t6, t7, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066388cu)) + 0x14u)) * 0x16u + 0x6e8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663888u));
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066388cu)) + 0x14u)) * 0xbu;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663888u));
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066388cu)) + 0x14u)) * 0xbu;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
            *out_eax = eax;
            *out_edx = edx;
            t8 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 1u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = edx;
    CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 2u, 0u, (*out_edx), (pnx_sp0_src - 0x24u), out_edx);
    t10 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        edx = t10;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        edx = t10;
        if (xi_ld8(XI_PTR(unsigned char *, eax + 0x10au)) == 0u)
        {
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x30u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x30u)) & 0xfbu));
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return eax;
}
