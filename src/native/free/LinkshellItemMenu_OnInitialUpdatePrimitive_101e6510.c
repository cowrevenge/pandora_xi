/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LinkshellItemMenu_OnInitialUpdatePrimitive_101e6510.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"

void LinkshellItemMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x101e5f90u)();
    t2 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = (YkWndClinkItem_fn_101e34d0(ecx, eax, edx, &pnx_callee_eax), 0u);
        t4 = machine_edx;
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
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 3u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t6 = machine_edx;
                eax = t5;
                edx = t6;
            }
        }
    }
    *out_edx = edx;
    return;
}
