/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwServMenu_virtual_call_small_10238be0.h"

void CIwServMenu_virtual_call_small(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10238be8u: in_edx = (*out_edx); goto E_10238be8;
    case 0x10238beau: in_edx = (*out_edx); goto E_10238bea;
    case 0x10238befu: eax = (*out_eax); in_edx = (*out_edx); goto E_10238bef;
    case 0x10238bfdu: edx = (*out_edx); goto E_10238bfd;
    case 0x10238c0au: eax = (*out_eax); edx = (*out_edx); goto E_10238c0a;
    default: break;
    }
E_10238be0:
    if (arg1 == 0u) goto L_10238bfd;
E_10238be8:
    if (arg1 == 0u || (int32_t)arg1 < 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10238c0a;
    }
E_10238bea:
    if ((int32_t)arg1 > 2)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10238c0a;
    }
E_10238bef:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 6u, 1u);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_10238bfd: ;
E_10238bfd:
    *out_eax = arg1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 5u, 1u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_10238c0a: ;
E_10238c0a:
    *out_edx = edx;
    return;
}
