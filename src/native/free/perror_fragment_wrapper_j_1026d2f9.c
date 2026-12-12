/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d2f9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_fragment_wrapper_j_1026d2f9.h"

void perror_fragment_wrapper_j(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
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
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026d31au: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026d31a;
    case 0x1026d321u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1026d321;
    case 0x1026d329u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_1026d329;
    default: break;
    }
E_1026d2f9:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (65612));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    *out_eax = arg1;
    *out_ecx = t2;
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032943cu)))(t2, t1, arg2);   /* ws2_32.dll!WSAEventSelect */
    t4 = in_ecx;
    t5 = in_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
E_1026d31a:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(void))(uintptr_t)0x10316dabu)();
    t7 = in_ecx;
    t8 = in_edx;
    eax = t6;
    ecx = t7;
    edx = t8;
E_1026d321:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t9 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10316dabu)();
    esi = t9;
E_1026d329:
    *out_esi = esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
