/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwYesNoMenu_OnInitialUpdatePrimitive_10164580.h"
#include "CTkMenuCtrlData_CenteringWindow_1011acc0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CIwYesNoMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (93), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t1) + (134), (uint8_t)(0u));
    t2 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t2) + (132), (uint8_t)(0u));
    *out_eax = t2;
    *out_edx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (CTkMenuCtrlData_CenteringWindow(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0u, 0u, (pnx_esp - 0x4u)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 3u, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    t7 = xi_ld8(self + (42464));
    xi_st8(self + (42465), (uint8_t)(0u));
    if ((uint8_t)t7 != 1u)
    {
        eax = (t5 & 0xffffff00u) | t7;
        edx = t6;
    }
    else
    {
        eax = (t5 & 0xffffff00u) | t7;
        edx = t6;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 3u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        xi_st8(self + (42465), (uint8_t)(1u));
        eax = t8;
        edx = t9;
    }
    if (xi_ld8(self + (42464)) == 3u)
    {
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t10 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        *out_edx = t11;
        t12 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 3u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_edx = edx;
    return;
}
