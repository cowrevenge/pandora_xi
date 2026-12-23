/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d654.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_fragment_wrapper_k_1026d654.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_k(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026d660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026d660;
    case 0x1026d667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026d667;
    case 0x1026d67cu: eax = (*out_eax); goto E_1026d67c;
    case 0x1026d680u: eax = (*out_eax); goto E_1026d680;
    case 0x1026d685u: eax = (*out_eax); goto E_1026d685;
    case 0x1026d68du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026d68d;
    default: break;
    }
E_1026d654:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329428u)), 0x10u, 0u, 0u, 0u, 0u);   /* ws2_32.dll!WSACreateEvent */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026d660:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (perror_fragment(0u), 0u);
    eax = t4;
E_1026d667:
    xi_st32(XI_PTR(unsigned char *, arg1) + (65612), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (65612)) != 0u)
    {
E_1026d680:
        eax = 1u;
    }
    else
    {
E_1026d67c:
        eax = 0u;
    }
E_1026d685:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t5 = xi_ld32(pnx_sp0 + (-8));
    pnx_esp = pnx_sp0_src - 0x4u;
    (perror_fragment(0u), 0u);
    esi = t5;
E_1026d68d:
    *out_esi = esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
