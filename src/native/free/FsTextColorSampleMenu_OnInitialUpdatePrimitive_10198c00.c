/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorSampleMenu_OnInitialUpdatePrimitive_10198c00.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"

void FsTextColorSampleMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(self + (28));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = (FsTextColorCategoryMenu_fn_101986f0(t1, &pnx_callee_eax), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t3) + (32), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
        edx = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
        ecx = t3;
        edx = t4;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, eax), ecx + 0x14u, 0u, (*out_edx), 0u, ecx + 0x14u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
