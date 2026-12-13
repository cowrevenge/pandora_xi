/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d5ac.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClient_do_perror_fragment_wrapper_m_1026d5ac.h"
#include "perror_fragment_10316dab.h"
#include "perror_fragment_wrapper_l_1026d62d.h"
#include "perror_fragment_wrapper_m_1026d568.h"

void ntTcpClient_do_perror_fragment_wrapper_m(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xffffffffu)
    {
        edx = in_edx;
        loc_8 = 0u;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
        *out_eax = arg1;
        xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (0)));
        t2 = (perror_fragment_wrapper_m(0u, XI_CAST(unsigned char *, arg1), t1, in_eax, in_ebp, arg1, t1, in_esi, t1, in_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t3 = machine_edx;
        if (t2 != 0xffffffffu)
        {
            edx = t3;
            loc_8 = 0u;
        }
        else
        {
            edx = t3;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
            loc_8 = 0xffffffffu;
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xffffffffu));
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (65612)) == 0u)
    {
        ecx = arg1;
    }
    else
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_ecx = arg1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t4 = (perror_fragment_wrapper_l(0u, arg1, in_eax, in_ebp, in_ecx, arg1, in_esi, arg1, in_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        if (t4 != 0u)
        {
            ecx = t5;
            edx = t6;
        }
        else
        {
            ecx = t5;
            edx = t6;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
            loc_8 = 0xffffffffu;
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (65612), (uint32_t)(0u));
    }
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    return;
}
