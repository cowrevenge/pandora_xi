/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026cc50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "tcpCloseList_1026cc50.h"
#include "perror_fragment_10316dab.h"

void tcpCloseList(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[492];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 452;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x1026cc81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-412)); in_esi = xi_ld32(pnx_sp0 + (-408)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-412)); *out_esi = xi_ld32(pnx_sp0 + (-408)); goto E_1026cc81;
    case 0x1026cc88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cc88;
    case 0x1026cc8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cc8c;
    case 0x1026cc90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cc90;
    case 0x1026cc95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1026cc95;
    case 0x1026cca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1026cca4;
    default: break;
    }
E_1026cc50:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
    eax = 0xccccccccu;
    ecx = 0x64u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-416), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0x202u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-424), xi_ld32(pnx_sp0 + (-412)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329478u)), 0x10u, 0u, 0u, 0u, 2u, 0x202u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));   /* ws2_32.dll!WSAStartup */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026cc81:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (412), xi_ld32(pnx_sp0 + (-412)));
    t4 = (perror_fragment(0u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026cc88:
    if (eax == 0u)
    {
E_1026cc90:
        eax = 1u;
    }
    else
    {
E_1026cc8c:
        eax = 0u;
    }
E_1026cc95:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t7 = xi_ld32(pnx_sp0 + (-408));
    t8 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(pnx_sp0 + (412), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    esi = t7;
    edi = t8;
E_1026cca4:
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
