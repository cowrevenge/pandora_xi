/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SendKeyEvent_10159420.h"

uint32_t CTkInputCtrl_SendKeyEvent(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1015942fu: eax = in_eax; goto E_1015942f;
    case 0x10159432u: eax = in_eax; goto E_10159432;
    default: break;
    }
E_10159420:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10578770u + arg1 * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10578770u + arg1 * 4u));
        goto L_10159432;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10578770u + arg1 * 4u));
E_1015942f:
    return eax & 0xffffff00u;
L_10159432: ;
E_10159432:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    return (t1 & 0xffffff00u) | 1u;
    return eax;
}
