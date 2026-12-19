/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_OnInitialUpdatePrimitive_10148b50.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CTkPersonaMain_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (8));
    xi_st8(self + (20), (uint8_t)(0u));
    xi_st8(self + (21), (uint8_t)(0u));
    xi_st16(self + (24), (uint16_t)(0xffffu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t1), 5u, 3u, 0u, t1, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 4u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 5u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xcu, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xdu, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st8(self + (22), (uint8_t)(0u));
    return;
}
