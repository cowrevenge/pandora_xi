/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildSellListCtrl_OnCreate_101ed590.h"
#include "YkWndList_SetCurPos_101f7080.h"

void YkWndGuildSellListCtrl_OnCreate(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld8(self + (16));
    xi_st8(self + (13), (uint8_t)(0u));
    xi_st8(self + (12), (uint8_t)(0u));
    if ((uint8_t)t1 == 0u)
    {
        eax = 0u;
        edx = (in_edx & 0xffffff00u) | t1;
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | t1;
        t2 = xi_ld8(self + (17));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = (YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))), t2, 0u, t2, (XI_GLOBAL(uint32_t, 0x10664508u)), 0u, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
