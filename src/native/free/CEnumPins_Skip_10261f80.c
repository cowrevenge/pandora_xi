/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_Skip_10261f80.h"

uint32_t CEnumPins_Skip(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10261f92u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261f92;
    case 0x10261f9bu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261f9b;
    case 0x10261fabu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261fab;
    case 0x10261fb4u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10261fb4;
    default: break;
    }
E_10261f80:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12))));
    t3 = (*out_edx);
    if (t2 == xi_ld32(XI_PTR(unsigned char *, arg1) + (16))) goto L_10261f9b;
    edx = t3;
E_10261f92:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x80040203u;
L_10261f9b: ;
E_10261f9b:
    if (arg2 <= xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10261fb4;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) - xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_10261fab:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_10261fb4: ;
E_10261fb4:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg2 + eax));
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
    return eax;
}
