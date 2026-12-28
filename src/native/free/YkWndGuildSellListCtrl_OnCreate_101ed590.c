/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildSellListCtrl_OnCreate_101ed590.h"
#include "YkWndList_SetCurPos_101f7080.h"

uint32_t YkWndGuildSellListCtrl_OnCreate(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))), t2, 0u, 0u, t2, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
