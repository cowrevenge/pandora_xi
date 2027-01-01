/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"

uint32_t KO_MapLocation_fn_10009dc0(uint32_t pnx_entry, struct KO_MapLocation *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
    case 0x10009df0u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10009df0;
    default: break;
    }

    esi = arg1;
    edi = (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x98u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    *out_eax = t1;
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0xa0u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t1)), 0u, 2u, t1, arg1);
    eax = t2;
    E_10009df0: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
