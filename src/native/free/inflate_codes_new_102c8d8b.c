/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c8d8b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_codes_new_102c8d8b.h"

void inflate_codes_new(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102c8da2u: eax = (*out_eax); ecx = (*out_ecx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102c8da2;
    case 0x102c8dbdu: eax = (*out_eax); ecx = (*out_ecx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102c8dbd;
    default: break;
    }
E_102c8d8b:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg5) + (40));
    *out_eax = arg5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 1u, 0x1cu));
    t3 = (*out_ecx);
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
E_102c8da2:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)((uint8_t)arg1));
        xi_st8(XI_PTR(unsigned char *, eax) + (17), (uint8_t)((uint8_t)arg2));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(arg3));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(arg4));
    }
E_102c8dbd:
    *out_ebp = in_ebp;
    return;
}
