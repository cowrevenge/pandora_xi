/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_job_code_1024d9f0.h"
#include "fn_10312031_10312031.h"

void format_job_code(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024d9fcu: edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1024d9fc;
    case 0x1024da01u: edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1024da01;
    case 0x1024da17u: edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1024da17;
    case 0x1024da20u: edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1024da20;
    default: break;
    }
E_1024d9f0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    edx = in_edx;
    esi = 0u;
    edi = 0x103890e8u;
L_1024d9fc: ;
E_1024d9fc:
    if (!(xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 1u))
    {
E_1024da01:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103896ccu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x103896ccu, esi + 1u, in_eax, in_ebp, in_ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t1 = machine_edx;
        edx = t1;
    }
E_1024da17:
    if ((int32_t)(esi + 1u) < 15)
    {
        esi = esi + 1u;
        edi = edi + 0x24u;
        goto L_1024d9fc;
    }
E_1024da20:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
