/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemMenu4_do_GetCurEntry_101e5e50.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

void YkWndClinkItemMenu4_do_GetCurEntry(uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x10663520u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = (YkWndClinkItem_fn_101e34d0(t1, eax, edx, &pnx_callee_eax), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        if (t2 == 0u)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            esi = t2;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
            t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x158u);
            t6 = machine_edx;
            *out_edx = t6;
            t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
            t8 = menu_holdtime_fn_10210f10(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x101e5ea0u, t7, t5, 0u, 0u, 1u, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t9 = machine_edx;
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
