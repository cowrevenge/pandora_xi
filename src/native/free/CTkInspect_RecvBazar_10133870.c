/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_RecvBazar_10133870.h"
#include "YkWndBazarMessage_SetMessage_101ddae0.h"
#include "menu_itemctrl_fn_100e5700_100e5700.h"

uint32_t CTkInspect_RecvBazar(uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = (menu_itemctrl_fn_100e5700(&pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t1 * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t1 * 4u));
        edx = t2;
        goto L_10133894;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t1 * 4u));
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (296));
    XI_GLOBAL(uint32_t, 0x105781c0u) = (uint8_t)(1u);
;
    if (t3 >> 9u & 1u)
    {
        eax = t3 >> 9u;
        goto L_1013389b;
    }
    eax = t3 >> 9u;
L_10133894: ;
    XI_GLOBAL(uint32_t, 0x105781c0u) = (uint8_t)(0u);
;
L_1013389b: ;
    XI_GLOBAL(uint32_t, 0x105781c1u) = (uint8_t)(1u);
;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (127)) & 2u) != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t4 = (YkWndBazarMessage_SetMessage(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))), arg3 + 4u, 1u, eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (YkWndBazarMessage_SetMessage(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))), arg3 + 4u, 0u, eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
