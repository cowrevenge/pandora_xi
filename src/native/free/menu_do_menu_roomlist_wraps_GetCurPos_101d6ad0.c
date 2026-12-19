/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_menu_roomlist_wraps_GetCurPos_101d6ad0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndList_SetItem_wrapper_101d68e0.h"
#include "menu_roomlist_fn_101d6a70_101d6a70.h"

void menu_do_menu_roomlist_wraps_GetCurPos(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t7;
    uint32_t t8;
    if ((uint8_t)arg2 != 0u)
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((menu_roomlist_fn_101d6a70((uint32_t)(uintptr_t)(self), eax, edx, &pnx_callee_eax), 0u));
        t2 = machine_edx;
        if (t1 != 0u)
        {
            eax = t1;
            edx = t2;
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (2)) != 0u)
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (2));
                t3 = (eax & 0xffffff00u) | xi_ld8(self + (80));
                *out_eax = t3;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t4 = pnx_gcall(0x100f0a40u, 0x0u, 0u, 0u, 0u, 3u, 5u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(ecx));
                t5 = in_ecx;
                t6 = machine_edx;
                *out_edx = t6;
                t7 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t5), t5, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
                t8 = machine_edx;
                (YkWndList_SetItem_wrapper((unsigned char *)(uintptr_t)(uintptr_t)(self), t8, 0u, t8, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
            }
        }
    }
    return;
}
