/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_1019d920.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step_102455a0.h"
#include "TextColorConfigMenuCallback_1019d7c0.h"
#include "config_get_value_10193850.h"

void FsShortcutConfigMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (config_get_value(0xa8u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (40), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (config_get_value(0xacu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(self + (52), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (config_get_value(0xadu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(self + (56), (uint32_t)(t7));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (config_get_value(0xafu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(self + (60), (uint32_t)(t10));
    eax = t10;
    ecx = t11;
    edx = t12;
    edi = 5u;
L_1019d960: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step(edi, (pnx_esp - 0x8u));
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
        t16 = xi_ld32(self + (8));
        pnx_esp = pnx_sp0_src - 0x8u;
        t17 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t16), 5u, edi + 7u, edi, edx, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0u, in_df, eax, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), 5u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (93), (uint8_t)(0u));
    t20 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = t20;
    *out_edx = xi_ld32(self + (8));
    t21 = xi_ld32(self + (8));
    t22 = (TextColorConfigMenuCallback(t20), 0u);
    t23 = (*out_edx);
    *out_edx = t23;
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 0xdu, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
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
        if (xi_ld32(self + (8)) != 0u)
        {
            ecx = xi_ld32(self + (8));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t25 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
                pnx_esp = pnx_sp0_src - 0x8u;
                t27 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xdu, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t28 = (*out_edx);
                eax = t27;
                edx = t28;
            }
        }
    }
    *out_edx = edx;
    return;
}
