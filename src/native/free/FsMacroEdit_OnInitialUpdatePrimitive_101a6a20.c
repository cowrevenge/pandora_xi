/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEdit_OnInitialUpdatePrimitive_101a6a20.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_mcrselop_fn_101a6610_101a6610.h"

uint32_t FsMacroEdit_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x235eu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 4u, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627c4u)) != 0u)
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        t4 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), (*out_edi), reg_esi, (pnx_sp0_src - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_ebx = 0u;
        *out_edi = (uint32_t)(uintptr_t)(self);
        menu_mcrselop_fn_101a6610(XI_CAST(struct menu_mcrselop *, (XI_GLOBAL(uint32_t, 0x106627c4u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x24u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
        t5 = xi_ld16(pnx_sp0 + (-14));
        t6 = xi_ld32(pnx_sp0 + (-8));
        t7 = xi_ld16(pnx_sp0 + (-16));
        t8 = xi_ld16(pnx_sp0 + (-12));
        t9 = xi_ld16(pnx_sp0 + (-10));
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627c4u)) + 8u))), (*out_edi), reg_esi, (pnx_sp0_src - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
        t10 = (*out_edx);
        if ((int32_t)xi_ld32(pnx_sp0 + (-4)) <= (int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t5)))
        {
            eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t5);
            ecx = xi_ld32(pnx_sp0 + (-4));
            edx = t10;
            ebx = t6 + (uint32_t)(int16_t)t7 - (uint32_t)(int16_t)t8;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t5);
            edx = t10;
            ebx = t6 + (uint32_t)(int16_t)t7 - (uint32_t)(int16_t)t8;
            ecx = eax;
        }
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
        *out_edx = edx;
        t11 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), ebx, ecx, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_edi), reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
