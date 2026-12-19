/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_OnInitialUpdatePrimitive_101a6c90.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"
#include "EquipSetMenu_load_user_data_101a8820.h"
#include "EquipSetMenu_wraps_macro_set_default_name_101a87a0.h"
#include "FsTinyString_init_101b9690.h"
#include "get_font_by_index_101c8c30.h"

void EquipSetMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (24));
    xi_st32(self + (32), (uint32_t)(0u));
    if (t3 != 0u)
    {
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = Allocator_Generic(8u, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            edx = t5;
            eax = 0u;
        }
        else
        {
            eax = t4;
            edx = t5;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t6 = (EquipSetMenu_OnInitialUpdatePrimitive_shared_step(XI_CAST(uint32_t *, eax)), 0u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
        xi_st32(self + (24), (uint32_t)(eax));
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (FsTinyString_init(XI_CAST(uint32_t *, xi_ld32(self + (24))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    t10 = (t8 & 0xffffff00u) | xi_ld8(self + (36));
    t11 = xi_ld32(self + (20));
    xi_st8(self + (37), (uint8_t)(0u));
    *out_edx = t9;
    t12 = EquipSetMenu_load_user_data(XI_CAST(unsigned char *, t11), t10, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        eax = t12;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        t15 = (ecx & 0xffffff00u) | xi_ld8(self + (36));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t16 = (EquipSetMenu_wraps_macro_set_default_name(XI_CAST(unsigned char *, xi_ld32(self + (20))), t15, 0u, edx, t15, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    *out_edx = edx;
    return;
}
