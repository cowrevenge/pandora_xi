/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_fn_10118640_10118640.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "Menu_GetFocusedItem_10160c90.h"

uint32_t CTkMenuCtrlData_fn_10118640(struct CTkMenuCtrlData *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    t1 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    if (t1 != self)
    {
        edx = t2;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
        goto L_1011868c;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    edx = t4;
    loc_4 = t3;
L_10118660: ;
    if (loc_4 == 0u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1011868c;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t5) + (0)) != 0u)
    {
        edx = t6;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_10118660;
    }
    eax = t5;
    edx = t6;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u) goto L_10118686;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return ecx;
L_10118686: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (44));
L_1011868c: ;
    *out_esi = loc_8;
    *out_edx = edx;
    return 0u;
    return eax;
}
