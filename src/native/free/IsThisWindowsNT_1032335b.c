/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032335b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsThisWindowsNT_1032335b.h"

uint32_t IsThisWindowsNT(uint32_t pnx_entry, uint32_t in_ebp, uint32_t *out_eax, uint32_t *out_ebp)
{
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1032337fu: in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1032337f;
    case 0x10323388u: in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10323388;
    case 0x1032338du: in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1032338d;
    default: break;
    }
E_1032335b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x94u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-152)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));   /* kernel32.dll!GetVersionExA */
    if (t1 == 0u) goto L_1032338d;
E_1032337f:
    if (xi_ld32(pnx_sp0 + (-136)) != 2u) goto L_1032338d;
E_10323388:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(1u));
    return 1u;
L_1032338d: ;
E_1032338d:
    return 0u;
    return 0u;
}
