/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetCursolLocate_10118a20.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuCtrlData_GetCursolLocate(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
        goto L_10118a73;
    }
    edx = t2;
    loc_4 = t1;
L_10118a39: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), edx, &pnx_callee_edx);
    t4 = machine_edx;
    if (xi_ld16(XI_PTR(unsigned char *, t3) + (0)) != 1u)
    {
        edx = t4;
        goto L_10118a53;
    }
    eax = t3;
    edx = t4;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (58)) == arg3) goto L_10118a61;
L_10118a53: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_10118a39;
    eax = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return;
L_10118a61: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t6));
    eax = arg2;
    edx = t6;
L_10118a73: ;
    *out_edx = edx;
    return;
}
