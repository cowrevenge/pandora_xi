/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a71e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_OnKeyDown_step_return_true_a_101a71e0.h"
#include "EquipSetMenu_load_user_data_101a8820.h"
#include "EquipSetMenu_return_true_101a8a90.h"
#include "EquipSetMenu_save_user_data_101a88d0.h"
#include "EquipSetMenu_wraps_macro_set_default_name_101a87a0.h"

uint32_t EquipSetMenu_OnKeyDown_step_return_true_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = xi_ld32(self + (20));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (EquipSetMenu_return_true(&pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        edx = t4;
        t5 = (eax & 0xffffff00u) | xi_ld8(self + (36));
        *out_edx = edx;
        t6 = xi_ld32(self + (20));
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = EquipSetMenu_save_user_data(XI_CAST(unsigned char *, t6), t5, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    t10 = xi_ld8(self + (36));
    xi_st8(self + (36), (uint8_t)((uint8_t)(t10 + 1u)));
    if ((uint8_t)(t10 + 1u) < 0xau)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t10 + 1u);
        ecx = (ecx & 0xffffff00u) | (uint8_t)(t10 + 1u);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t10 + 1u);
        ecx = (ecx & 0xffffff00u) | (uint8_t)(t10 + 1u);
        xi_st8(self + (36), (uint8_t)(0u));
    }
    t11 = (ecx & 0xffffff00u) | xi_ld8(self + (36));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = EquipSetMenu_load_user_data(XI_CAST(unsigned char *, xi_ld32(self + (20))), t11, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        edx = t13;
        t14 = (edx & 0xffffff00u) | xi_ld8(self + (36));
        pnx_esp = pnx_sp0_src - 0x4u;
        (EquipSetMenu_wraps_macro_set_default_name(XI_CAST(unsigned char *, xi_ld32(self + (20))), t14, 0u, t14, (pnx_esp - 0x8u), t14, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return (uint32_t)(eax);
}
