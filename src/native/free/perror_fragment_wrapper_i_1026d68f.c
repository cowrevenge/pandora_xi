/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d68f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_fragment_wrapper_i_1026d68f.h"
#include "perror_fragment_10316dab.h"

void perror_fragment_wrapper_i(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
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
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026d69bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026d69b;
    case 0x1026d6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026d6a2;
    case 0x1026d6a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026d6a9;
    case 0x1026d6b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026d6b0;
    case 0x1026d6b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026d6b2;
    case 0x1026d6bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026d6ba;
    default: break;
    }
E_1026d68f:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329450u)), 0x10u, 0u, 0u, 0u, 0u);   /* ws2_32.dll!WSAGetLastError */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026d69b:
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
    t4 = (perror_fragment(0u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026d6a2:
    if (eax != 0x2733u)
    {
E_1026d6b0:
        eax = 0u;
    }
    else
    {
E_1026d6a9:
        eax = 1u;
    }
E_1026d6b2:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t7 = xi_ld32(pnx_sp0 + (-8));
    pnx_esp = pnx_sp0_src - 0x4u;
    (perror_fragment(0u), 0u);
    esi = t7;
E_1026d6ba:
    *out_esi = esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
