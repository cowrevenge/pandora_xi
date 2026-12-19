/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a71e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_OnKeyDown_step_return_true_a_101a71e0.h"
#include "EquipSetMenu_load_user_data_101a8820.h"
#include "EquipSetMenu_return_true_101a8a90.h"
#include "EquipSetMenu_save_user_data_101a88d0.h"
#include "EquipSetMenu_wraps_macro_set_default_name_101a87a0.h"

void EquipSetMenu_OnKeyDown_step_return_true_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (EquipSetMenu_return_true(&pnx_callee_eax), 0u);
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = EquipSetMenu_save_user_data(XI_CAST(unsigned char *, t6), t5, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = EquipSetMenu_load_user_data(XI_CAST(unsigned char *, xi_ld32(self + (20))), t11, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        edx = t13;
        t14 = (edx & 0xffffff00u) | xi_ld8(self + (36));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (EquipSetMenu_wraps_macro_set_default_name(XI_CAST(unsigned char *, xi_ld32(self + (20))), t14, 0u, t14, t14, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
