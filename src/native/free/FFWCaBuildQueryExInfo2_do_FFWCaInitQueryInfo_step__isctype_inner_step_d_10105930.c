/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10105930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_10105930.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step_100fc6d0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0x10331d78u;
L_1010594c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_ebx = arg2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FFWCaBuildQueryExInfo2_do__isctype(XI_CAST(unsigned char *, ecx), arg1, arg2, t1, ebp, 0u, edi, (*out_edx), t1, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        esi = esi + 8u;
        goto L_1010594c;
    }
    esi = esi + 8u;
L_1010596a: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(edi));
    *out_ebx = in_ebx;
    return xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_10105977: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) <= 0) goto L_1010596a;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    if ((int32_t)eax >= 384) goto L_1010596a;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step(&pnx_callee_eax), pnx_callee_eax);
    if (t5 == 0u)
    {
        eax = t5;
        goto L_101059a9;
    }
    ebp = t5;
    if ((1u << (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 7u) & xi_ld8(XI_PTR(unsigned char *, ebp + (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 3u)))) != 0u) goto L_1010596a;
    eax = 1u << (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 7u) & xi_ld8(XI_PTR(unsigned char *, ebp + (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 3u)));
L_101059a9: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    *out_ebx = in_ebx;
    return 0xffffffffu;
    return eax;
}
