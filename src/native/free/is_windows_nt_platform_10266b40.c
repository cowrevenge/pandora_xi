/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "is_windows_nt_platform_10266b40.h"

uint32_t is_windows_nt_platform(uint32_t pnx_entry, uint32_t in_edx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10266b5du: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10266b5d;
    case 0x10266b66u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10266b66;
    case 0x10266b68u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10266b68;
    case 0x10266b6fu: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10266b6f;
    case 0x10266b78u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; goto E_10266b78;
    default: break;
    }
E_10266b40:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x94u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-148)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));   /* kernel32.dll!GetVersionExA */
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10266b78;
    }
    edx = t2;
E_10266b5d:
    if (xi_ld32(pnx_sp0 + (-144)) > 5u)
    {
        eax = xi_ld32(pnx_sp0 + (-144));
        goto L_10266b6f;
    }
    eax = xi_ld32(pnx_sp0 + (-144));
    zf = xi_ld32(pnx_sp0 + (-144)) == 5u;
E_10266b66:
    if (!zf) goto L_10266b78;
E_10266b68:
    if (xi_ld32(pnx_sp0 + (-140)) < 1u) goto L_10266b78;
L_10266b6f: ;
E_10266b6f:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10266b78: ;
E_10266b78:
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
