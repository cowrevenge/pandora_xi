/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumMediaTypes_ctor_10262020.h"

uint32_t CEnumMediaTypes_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1026204fu: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026204f;
    case 0x10262060u: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10262060;
    default: break;
    }
E_10262020:
    xi_st32(self + (8), (uint32_t)(arg1));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x10340780u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12))), (uint32_t)(uintptr_t)(arg1 + 0xcu));
    if (arg2 != 0u) goto L_10262060;
E_1026204f:
    *out_eax = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (8)))));
    xi_st32(self + (12), (uint32_t)(t1));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
L_10262060: ;
E_10262060:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(self + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(self + (12), (uint32_t)(t3));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
