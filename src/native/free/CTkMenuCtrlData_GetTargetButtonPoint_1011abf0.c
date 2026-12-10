/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011abf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetTargetButtonPoint_1011abf0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_GetTargetButtonPoint(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = xi_ld16(self + (76));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u));
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    if (t2 == 0u)
    {
        eax = t2;
        loc_4 = t2;
        goto L_1011ac2b;
    }
    edx = t3;
    edi = (in_edi & 0xffff0000u) | t1;
    loc_4 = t2;
L_1011ac09: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), edx, &pnx_callee_edx);
    t5 = machine_edx;
    if (xi_ld16(XI_PTR(unsigned char *, t4) + (0)) != 1u)
    {
        edx = t5;
        goto L_1011ac23;
    }
    ecx = t4;
    edx = t5;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (58)) == (uint16_t)edi) goto L_1011ac33;
L_1011ac23: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_1011ac09;
    eax = xi_ld32(pnx_sp0 + (-4));
L_1011ac2b: ;
    return eax & 0xffffff00u;
L_1011ac33: ;
    t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (42)) + (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (46)) - (uint32_t)((int32_t)(uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (46)) >> 0x1fu)) >> 1u);
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t6));
    t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (44)) + (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (48)) - (uint32_t)((int32_t)(uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (48)) >> 0x1fu)) >> 1u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t8));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = t7;
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
