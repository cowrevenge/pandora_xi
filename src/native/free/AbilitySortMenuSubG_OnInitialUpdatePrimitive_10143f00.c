/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubG_OnInitialUpdatePrimitive_10143f00.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uint32_t AbilitySortMenuSubG_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 3u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 4u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 5u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 7u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 8u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 9u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xau, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xbu, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0x10u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0x11u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0x12u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
    return 0u;
}
