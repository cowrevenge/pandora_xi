/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101189e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton_101189e0.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int16_t)xi_ld16(self + (88)) <= 0) goto L_10118a19;
    edx = in_edx;
    edi = 0u;
L_101189ec: ;
    *out_edi = edi;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, (uint32_t)(uintptr_t)(self), edi, edx, 0u, edx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        t3 = (ecx & 0xffffff00u) | xi_ld8(self + (153));
        t4 = (uint32_t)(int16_t)xi_ld16(self + (84));
        t5 = (uint32_t)(int16_t)xi_ld16(self + (82));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (CTkDrawCtrlButton_LocateCalc(XI_CAST(unsigned char *, eax), t5, t4, t3, 0u, t4, t5, t3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    }
    if ((int32_t)(edi + 1u) < (int16_t)xi_ld16(self + (88)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(self + (88));
        edi = edi + 1u;
        goto L_101189ec;
    }
L_10118a19: ;
    *out_edi = in_edi;
    return;
}
