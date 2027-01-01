/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10105930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_10105930.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step_100fc6d0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((XI_GLOBAL(uint32_t, 0x10331d7cu)) == 0u)
    {
        esi = 0x10331d78u;
        edi = 0u;
        goto L_1010596a;
    }
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0x10331d78u;
L_1010594c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    *out_ebx = arg2;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); t2 = FFWCaBuildQueryExInfo2_do__isctype(XI_CAST(unsigned char *, ecx), arg2, t1, t1, reg_ebp, (*out_ebx), reg_edi, (*out_edx), t1, (pnx_sp0_src - 0x20u), out_ecx, out_edx); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        edi = t2;
        goto L_10105977;
    }
    ecx = t3;
    edx = t4;
    edi = t2;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) != 0u)
    {
        esi = esi + 8u;
        goto L_1010594c;
    }
    esi = esi + 8u;
L_1010596a: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(edi));
    *out_ebx = in_ebx;
    return xi_ld32(XI_PTR(unsigned char *, esi));
L_10105977: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi)) <= 0) goto L_1010596a;
    eax = xi_ld32(XI_PTR(unsigned char *, esi));
    if ((int32_t)eax >= 384) goto L_1010596a;
    { pnx_callee_eax = reg_eax; t5 = (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step(&pnx_callee_eax), pnx_callee_eax); }
    if (t5 == 0u)
    {
        eax = t5;
        goto L_101059a9;
    }
    ebp = t5;
    if ((1u << (xi_ld32(XI_PTR(unsigned char *, esi)) & 7u) & xi_ld8(XI_PTR(unsigned char *, ebp + (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, esi)) >> 3u)))) != 0u) goto L_1010596a;
    eax = 1u << (xi_ld32(XI_PTR(unsigned char *, esi)) & 7u) & xi_ld8(XI_PTR(unsigned char *, ebp + (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, esi)) >> 3u)));
L_101059a9: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(0u));
    *out_ebx = in_ebx;
    return 0xffffffffu;
}
