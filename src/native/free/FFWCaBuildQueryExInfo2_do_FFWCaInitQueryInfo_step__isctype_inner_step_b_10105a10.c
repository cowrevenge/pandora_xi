/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10105a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_b_10105a10.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_b(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x10105a24u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10105a24;
    case 0x10105a2cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10105a2c;
    case 0x10105a3eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10105a3e;
    case 0x10105a48u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10105a48;
    case 0x10105a54u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10105a54;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x10332c1cu)) == 0u) goto L_10105a54;
    ecx = (XI_GLOBAL(uint32_t, 0x10332c1cu));
    E_10105a24: ;
    edx = in_edx;
    esi = 0x10332c18u;
L_10105a2c: ;
    E_10105a2c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    *out_ebx = arg1;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); t2 = FFWCaBuildQueryExInfo2_do__isctype(XI_CAST(unsigned char *, ecx), arg2, t1, t1, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), t1, (pnx_sp0_src - 0x1cu), out_ecx, out_edx); }
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        goto L_10105a48;
    }
    eax = t2;
    edx = t3;
    E_10105a3e: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
        esi = esi + 8u;
        goto L_10105a2c;
    }
    esi = esi + 8u;
L_10105a48: ;
    E_10105a48: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, esi));
L_10105a54: ;
    E_10105a54: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (XI_GLOBAL(uint32_t, 0x10332c18u));
}
