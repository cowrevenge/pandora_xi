/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d62d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_fragment_wrapper_l_1026d62d.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_l(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026d643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026d643;
    case 0x1026d64au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026d64a;
    case 0x1026d652u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026d652;
    default: break;
    }
E_1026d62d:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (65612));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    *out_eax = arg1;
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032942cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* ws2_32.dll!WSACloseEvent */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1026d643:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (perror_fragment(0u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1026d64a:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t8 = xi_ld32(pnx_sp0 + (-8));
    pnx_esp = pnx_sp0_src - 0x4u;
    (perror_fragment(0u), 0u);
    esi = t8;
E_1026d652:
    *out_esi = esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
