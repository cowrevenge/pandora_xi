/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuCtrlData_SetButtonStatus(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        loc_4 = t1;
        goto L_10118bad;
    }
    edx = t2;
    loc_4 = t1;
L_10118b79: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t3) + (0)) != 1u)
    {
        edx = t4;
        goto L_10118b93;
    }
    eax = t3;
    edx = t4;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (58)) == arg2) goto L_10118ba1;
L_10118b93: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_10118b79;
    eax = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_10118ba1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (CTkDrawCtrlButton_SetMenuCtrlID(XI_CAST(unsigned char *, (*out_ecx)), arg1, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t5;
L_10118bad: ;
    return;
}
