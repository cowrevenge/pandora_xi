/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LinkshellItemMenu_OnInitialUpdatePrimitive_101e6510.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "menu_link4_fn_101e5f90_101e5f90.h"

void LinkshellItemMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((menu_link4_fn_101e5f90(0u, (struct menu_link4 *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10663520u));
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (YkWndClinkItem_fn_101e34d0(ecx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) == 4u)
            {
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x4u;
                t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 3u, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
    *out_edx = edx;
    return;
}
