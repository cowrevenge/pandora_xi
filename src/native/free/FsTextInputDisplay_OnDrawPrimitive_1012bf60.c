/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012bf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_OnDrawPrimitive_1012bf60.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextInputDisplay_FsTextInputDisplay_draw_time_1012bfe0.h"
#include "FsTextInputDisplay_draw_counter_1012c060.h"
#include "FsTextInputDisplay_wraps_DrawFractionItem1A_1012c030.h"

void FsTextInputDisplay_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, machine_edx, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if ((int32_t)xi_ld32(self + (32)) < 0)
    {
        eax = xi_ld32(self + (32));
        edx = t2;
        goto L_1012bfd4;
    }
    eax = xi_ld32(self + (32));
    edx = t2;
    if ((int32_t)eax <= 3) goto L_1012bfb2;
    if (eax != 4u) goto L_1012bfd4;
    t3 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)((FsTextInputDisplay_FsTextInputDisplay_draw_time((struct FsTextInputDisplay *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, t3, eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, machine_edx, 0u, 0u, 0u, 0u, 0u, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t6 = machine_edx;
    *out_edx = t6;
    return;
L_1012bfb2: ;
    t7 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (FsTextInputDisplay_wraps_DrawFractionItem1A((uint32_t *)(uintptr_t)(uintptr_t)(self), t8, t7, eax, (uint32_t)(uintptr_t)(self), edx), 0u);
    t9 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t10));
    *out_edx = t9;
    t11 = (uint32_t)(uintptr_t)((FsTextInputDisplay_draw_counter((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t10, t9, t10, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, machine_edx, 0u, 0u, 0u, 0u, 0u, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t12 = machine_edx;
    eax = t11;
    edx = t12;
L_1012bfd4: ;
    *out_edx = edx;
    return;
}
