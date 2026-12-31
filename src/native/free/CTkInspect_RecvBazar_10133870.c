/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_RecvBazar_10133870.h"
#include "YkWndBazarMessage_SetMessage_101ddae0.h"
#include "menu_itemctrl_fn_100e5700_100e5700.h"

uint32_t CTkInspect_RecvBazar(uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = (menu_itemctrl_fn_100e5700(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t1 * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t1 * 4u));
        edx = t2;
        goto L_10133894;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t1 * 4u));
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (296));
    XI_GLOBAL(uint8_t, 0x105781c0u) = (uint8_t)(1u);
;
    if (t3 >> 9u & 1u)
    {
        eax = t3 >> 9u;
        goto L_1013389b;
    }
    eax = t3 >> 9u;
L_10133894: ;
    XI_GLOBAL(uint8_t, 0x105781c0u) = (uint8_t)(0u);
;
L_1013389b: ;
    XI_GLOBAL(uint8_t, 0x105781c1u) = (uint8_t)(1u);
;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (127)) & 2u) != 0u)
    {
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = (YkWndBazarMessage_SetMessage(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))), arg3 + 4u, 1u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (YkWndBazarMessage_SetMessage(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))), arg3 + 4u, 0u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
