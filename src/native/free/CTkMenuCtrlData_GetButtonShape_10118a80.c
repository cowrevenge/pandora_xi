/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetButtonShape_10118a80.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_GetButtonShape(unsigned char *self, uint32_t *out0, uint32_t *out1, uint32_t eax, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t v_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(saved_esi));
    reg_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = reg_edx;
    v_eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(v_eax));
    loc_4 = v_eax;
    loc_8 = saved_esi;
L_10118a90: ;
    if (loc_4 == 0u)
    {
        v_eax = loc_4;
        goto L_10118ac7;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    reg_ecx = (uint32_t)(uintptr_t)(self) + 0x14u;
    t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, &reg_edx);
    t4 = reg_ecx;
    t5 = reg_edx;
    v_eax = t3;
    ecx = t4;
    edx = t5;
    t6 = xi_ld16(XI_PTR(unsigned char *, v_eax));
    if ((uint16_t)t6 != 2u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10118a90;
    }
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(out0)), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, v_eax + 0x20u))));
    t8 = xi_ld16(XI_PTR(unsigned char *, v_eax + 0x22u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(out1)), (uint16_t)((uint16_t)t8));
    *out_esi = t7;
    return (((v_eax & 0xffff0000u) | t8) & 0xffffff00u) | 1u;
L_10118ac7: ;
    *out_esi = loc_8;
    return v_eax & 0xffffff00u;
}
