/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d6e2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_do_perror_fragment_1026d6e2.h"
#include "perror_fragment_10316dab.h"

void perror_do_perror_fragment(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x1026d6efu: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026d6ef;
    case 0x1026d70du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026d70d;
    case 0x1026d71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026d71b;
    case 0x1026d720u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026d720;
    case 0x1026d722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026d722;
    default: break;
    }
E_1026d6e2:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
    {
E_1026d720:
        eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
    }
    else
    {
E_1026d6ef:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (65644));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
        *out_eax = arg1;
        *out_ecx = arg1;
        *out_edx = t1;
        xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329424u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* ws2_32.dll!WSASetEvent */
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = t3;
        *out_edx = t4;
        t5 = (perror_fragment(0u), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 != 1u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
E_1026d71b:
            eax = 0xffffffffu;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            ecx = t6;
            edx = t7;
E_1026d70d:
            xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(1u));
            eax = 0u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
E_1026d722:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    *out_esi = loc_8;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
