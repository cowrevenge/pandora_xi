/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ef20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnTargetLost_1015ef20.h"
#include "CTkMenuCtrlData_OnTargetLost_10117f30.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuMng_OnTargetLost(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        loc_4 = t1;
        goto L_1015ef50;
    }
    edx = t2;
    loc_4 = t1;
L_1015ef31: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
    t4 = machine_edx;
    if (t3 == 0u) goto L_1015ef50;
    eax = t3;
    edx = t4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_OnTargetLost(XI_CAST(unsigned char *, eax), &pnx_callee_ecx), 0u);
    t5 = machine_edx;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        edx = t5;
        goto L_1015ef31;
    }
L_1015ef50: ;
    return;
}
