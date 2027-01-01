/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetCursolShape_10118b20.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_GetCursolShape(unsigned char *self, uint32_t ecx, uint32_t saved_ecx, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(saved_esi));
    reg_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    loc_4 = eax;
    loc_8 = saved_esi;
L_10118b30: ;
    if (loc_4 == 0u) goto L_10118b50;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, &reg_edx);
    t4 = reg_edx;
    eax = t3;
    edx = t4;
    t5 = xi_ld16(XI_PTR(unsigned char *, eax));
    if ((uint16_t)t5 != 2u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10118b30;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
L_10118b50: ;
    *out_esi = loc_8;
    return 0u;
}
