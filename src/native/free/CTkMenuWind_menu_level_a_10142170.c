/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_menu_level_a_10142170.h"
#include "BlueMagicSetListMenuSubA_menu_bluehelp_101ec270.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t CTkMenuWind_menu_level_a(uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x105783e8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_edx = in_edx;
            t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10371518u));
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371518u, (*out_esi), (pnx_sp0_src - 0x14u), out_edx);
    t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    { pnx_callee_eax = reg_eax; (BlueMagicSetListMenuSubA_menu_bluehelp((XI_GLOBAL(uint32_t, 0x106636a0u)), t7, t6, t5, t4, reg_ebx, reg_edi, (*out_esi), 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t8 = (XI_GLOBAL(uint32_t, 0x106636a0u));
    xi_st32(XI_PTR(unsigned char *, t8 + 0x30u), (uint32_t)(0x10144530u));
    xi_st32(XI_PTR(unsigned char *, t8 + 0x38u), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x106636a0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106636a0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            xi_st8(XI_PTR(unsigned char *, eax + 0x38u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x38u)) | 4u));
        }
    }
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return reg_eax;
}
