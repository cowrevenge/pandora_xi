/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10105ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype_b_10105ab0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"
#include "free_isctype_10315180_10315180.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    if (xi_ld8(XI_PTR(unsigned char *, arg2)) == 0u)
    {
        edi = arg2;
        goto L_10105b63;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        ecx = (uint32_t)(int8_t)eax;
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(int8_t)eax * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        *out_eax = (uint32_t)(int8_t)eax;
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t1 = free_isctype_10315180(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x18u), (uint32_t)(int8_t)eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (eax != 0u) goto L_10105b29;
    if ((XI_GLOBAL(uint32_t, 0x10364884u)) == 0u) goto L_10105b6f;
    esi = 0x10364880u;
L_10105b01: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    *out_ebx = arg1;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); t5 = FFWCaBuildQueryExInfo2_do__isctype(XI_CAST(unsigned char *, ecx), arg2, t4, t4, reg_ebp, (*out_ebx), reg_edi, (*out_edx), t4, (pnx_sp0_src - 0x1cu), out_ecx, out_edx); }
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        goto L_10105b1d;
    }
    eax = t5;
    edx = t6;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
        esi = esi + 8u;
        goto L_10105b01;
    }
    esi = esi + 8u;
L_10105b1d: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(eax));
    *out_ebx = in_ebx;
    return xi_ld32(XI_PTR(unsigned char *, esi));
L_10105b29: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2)) == 0u)
    {
        edi = arg2;
        goto L_10105b63;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2));
    edi = arg2;
L_10105b2f: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(int8_t)eax * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t7 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x18u), (uint32_t)(int8_t)eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t8 = (*out_ecx);
        eax = t7;
        ecx = t8;
    }
    if (eax == 0u) goto L_10105b63;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        edi = edi + 1u;
        goto L_10105b2f;
    }
    edi = edi + 1u;
L_10105b63: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(edi));
    *out_ebx = in_ebx;
    return (XI_GLOBAL(uint32_t, 0x10364880u));
L_10105b6f: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(0u));
    *out_ebx = in_ebx;
    return (XI_GLOBAL(uint32_t, 0x10364880u));
}
