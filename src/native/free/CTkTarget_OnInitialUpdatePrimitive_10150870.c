/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_OnInitialUpdatePrimitive_10150870.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkTarget_MakeTargetShape_10150a70.h"
#include "UI_DockReset_1015f760.h"
#include "get_font_by_index_101c8c30.h"

void CTkTarget_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (92)) != 0u)
    {
        eax = xi_ld32(self + (92));
    }
    else
    {
        eax = xi_ld32(self + (92));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (848));
        t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        xi_st32(self + (92), (uint32_t)(t2));
        eax = t3;
    }
    t4 = xi_ld32(self + (8));
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    (UI_DockReset(XI_CAST(unsigned char *, 0x10621838u), 2u, t4, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    t6 = xi_ld32(self + (8));
    xi_st8(self + (187), (uint8_t)(0u));
    *out_edx = t5;
    t7 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t6), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)(uintptr_t)((CTkTarget_MakeTargetShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u)), 0u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (xi_ld8(self + (101)) != 0u)
    {
        eax = xi_ld32(self + (8));
        ecx = (t12 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (48));
        edx = t13;
        goto L_101508de;
    }
    eax = xi_ld32(self + (8));
    ecx = (t12 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (48));
    edx = t13;
    xi_st8(XI_PTR(unsigned char *, eax) + (48), (uint8_t)((uint8_t)(ecx | 4u)));
    xi_st8(self + (108), (uint8_t)(0u));
    *out_edx = edx;
    return;
L_101508de: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (48), (uint8_t)(ecx & 0xfbu));
    xi_st8(self + (108), (uint8_t)(0u));
    *out_edx = edx;
    return;
}
