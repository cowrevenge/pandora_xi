/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101055f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_b_101055f0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_b(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10105604u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10105604;
    case 0x1010560cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010560c;
    case 0x1010561eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1010561e;
    case 0x10105628u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10105628;
    case 0x10105634u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10105634;
    default: break;
    }
E_101055f0:
    if ((XI_GLOBAL(uint32_t, 0x10331d6cu)) == 0u) goto L_10105634;
    ecx = (XI_GLOBAL(uint32_t, 0x10331d6cu));
E_10105604:
    edx = in_edx;
    esi = 0x10331d68u;
L_1010560c: ;
E_1010560c:
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_ebx = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FFWCaBuildQueryExInfo2_do__isctype(XI_CAST(unsigned char *, ecx), arg1, arg2, t1, 0u, 0u, 0u, (*out_edx), t1, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        goto L_10105628;
    }
    eax = t2;
    edx = t3;
E_1010561e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        esi = esi + 8u;
        goto L_1010560c;
    }
    esi = esi + 8u;
L_10105628: ;
E_10105628:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_10105634: ;
E_10105634:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10331d68u)));
    return eax;
}
