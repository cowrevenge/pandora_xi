/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10147620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StatusMeritPointsMenuSubC_OnInitialUpdatePrimitive_10147620.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

void StatusMeritPointsMenuSubC_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(self + (32)) >= 0)
    {
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t1 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
        CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
        t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        t3 = xi_ld16(pnx_sp0 + (-6));
        xi_st32(self + (32), (uint32_t)(t2));
        xi_st32(self + (36), (uint32_t)((uint32_t)(int16_t)t3));
        edx = (uint32_t)(int16_t)t3;
    }
    if (xi_ld8(self + (28)) == 0u) goto L_10147688;
    eax = xi_ld8(self + (28));
    if (eax == 1u) goto L_1014767b;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10147698;
    }
    eax = (XI_GLOBAL(uint32_t, 0x103716a8u)) + xi_ld32(self + (36));
L_1014768b: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t4 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t4, eax, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, eax, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t5;
L_10147698: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), in_edi, (*out_edx), in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    return;
L_1014767b: ;
    eax = (XI_GLOBAL(uint32_t, 0x103716a4u)) + xi_ld32(self + (36));
    goto L_1014768b;
L_10147688: ;
    eax = xi_ld32(self + (36));
    goto L_1014768b;
}
