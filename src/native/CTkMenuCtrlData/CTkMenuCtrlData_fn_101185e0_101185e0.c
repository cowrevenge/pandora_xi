/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101185e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_fn_101185e0_101185e0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "Menu_GetFocusedItem_10160c90.h"

uint32_t CTkMenuCtrlData_fn_101185e0(struct CTkMenuCtrlData *self, uint32_t entry_ebp, uint32_t entry_ebx, uint32_t entry_edi, uint32_t entry_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(entry_esi));
    reg_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    if (eax != (uint32_t)(uintptr_t)(self))
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = entry_esi;
        goto L_1011862c;
    }
    reg_eax = eax;
    reg_edx = edx;
    { pnx_callee_eax = reg_eax; t3 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
    t4 = reg_edx;
    eax = t3;
    edx = t4;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    loc_4 = eax;
L_10118600: ;
    if (loc_4 == 0u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1011862c;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t5 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, &reg_edx);
    t6 = reg_edx;
    eax = t5;
    edx = t6;
    t7 = xi_ld16(XI_PTR(unsigned char *, eax));
    if ((uint16_t)t7 != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_10118600;
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x3cu)) == 0u) goto L_10118626;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x3cu));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    reg_edx = edx;
    return ecx;
L_10118626: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    reg_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
L_1011862c: ;
    *out_esi = loc_8;
    reg_edx = edx;
    return 0u;
}
