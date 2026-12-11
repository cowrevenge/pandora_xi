/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetSelectedActer_10203430.h"
#include "YkWndPartyList_fn_102033c0_102033c0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uint32_t YkWindows_GetSelectedActer(uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x8 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643e0u));
        goto L_1020344a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106643e0u));
    if (eax != 0xffffffffu) goto L_1020344a;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (menu_raid2_fn_101cc550(eax, in_ecx, in_edx), 0u);
    return t1;
L_1020344a: ;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(eax);
    arg_0x8 = (uint32_t)(t2);
    edx = t2;
    if (arg_0x8 == 0u)
    {
        eax = arg_0x4;
        goto L_10203496;
    }
    eax = arg_0x4;
    if ((int32_t)eax < 6) goto L_10203496;
    return 0u;
L_10203496: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = YkWndPartyList_fn_102033c0(eax);
    return t3;
    return eax;
}
