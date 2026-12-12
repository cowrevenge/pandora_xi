/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d92d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_OnDrawCalc_101d92d0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void YkWndAuctionMain_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x1066344cu)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1066344cu));
        goto L_101d92fb;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    if (t1 == 5u)
    {
        eax = t1;
        edx = t2;
        goto L_101d931d;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_101d92fb: ;
    if (xi_ld8(self + (20)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (20));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t6 = machine_edx;
        if (t5 != 5u)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t7 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t8 = machine_edx;
            eax = t7;
            edx = t8;
        }
    }
L_101d931d: ;
    *out_edx = edx;
    return;
}
