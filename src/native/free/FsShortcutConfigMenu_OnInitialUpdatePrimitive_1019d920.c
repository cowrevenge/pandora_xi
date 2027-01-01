/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_1019d920.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step_102455a0.h"
#include "TextColorConfigMenuCallback_1019d7c0.h"
#include "config_get_value_10193850.h"

uint32_t FsShortcutConfigMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = (config_get_value(0xa8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    { pnx_callee_eax = t1; t4 = (config_get_value(0xacu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    { pnx_callee_eax = t4; t7 = (config_get_value(0xadu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t7));
    *out_ecx = t8;
    *out_edx = t9;
    { pnx_callee_eax = t7; t10 = (config_get_value(0xafu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t10));
    eax = t10;
    ecx = t11;
    edx = t12;
    edi = 5u;
L_1019d960: ;
    *out_edx = edx;
    t13 = FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step(edi, (pnx_sp0_src - 0x10u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int8_t)t13 >= 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        edx = t15;
        *out_eax = edi + 7u;
        *out_edx = edx;
        t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t17 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t16), 5u, edi + 7u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    if ((int32_t)(edi - 1u) >= 0)
    {
        edi = edi - 1u;
        goto L_1019d960;
    }
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 5u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5du), (uint8_t)(0u));
    t20 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    *out_eax = t20;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t22 = TextColorConfigMenuCallback(t20, out_edx, (*out_eax));
    t23 = (*out_edx);
    *out_edx = t23;
    CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0xbu, 0xdu, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t24 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        edx = t24;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        edx = t24;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            *out_edx = edx;
            t25 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t26 = (*out_edx);
            if (t25 == 5u)
            {
                eax = t25;
                edx = t26;
            }
            else
            {
                eax = t25;
                edx = t26;
                *out_eax = eax;
                *out_edx = edx;
                t27 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 0xdu, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t28 = (*out_edx);
                eax = t27;
                edx = t28;
            }
        }
    }
    *out_edx = edx;
    return eax;
}
