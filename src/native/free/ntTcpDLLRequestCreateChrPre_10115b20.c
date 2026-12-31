/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestCreateChrPre_10115b20.h"
#include "ntTcpDLL_request_queue_push_1026dc2d.h"
#include "perror_fragment_wrapper_o_1026dbee.h"
#include "ntTcpDLLRequestCreateChr_do_LocateCalc_10116610.h"
#include "perror_fragment_wrapper_n_1026dc10.h"

uint32_t ntTcpDLLRequestCreateChrPre(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx = in_edx;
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
    case 0x10115b3au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10115b3a;
    case 0x10115b43u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10115b43;
    case 0x10115b56u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_10115b56;
    case 0x10115b5fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_10115b5f;
    default: break;
    }
E_10115b20:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (324008)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (324008));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (324012));
        goto L_10115b43;
    }
E_10115b3a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10115b43: ;
E_10115b43:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0x2f0d4u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (uint32_t)(uintptr_t)((perror_fragment_wrapper_n((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 0x2f0d4u, 0u, edx, (pnx_esp - 0x10u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax)));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        edx = t2;
        goto L_10115b5f;
    }
E_10115b56:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 0u;
L_10115b5f: ;
E_10115b5f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x2f0d4u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (320), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t3 = (perror_fragment_wrapper_o(arg1 + 0x2f0d4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x22u));
    t5 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
    *out_ecx = t4;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x24u;
    (ntTcpDLLRequestCreateChr_do_LocateCalc(t5, 0x22u, ebx, 0u, 0u, ebx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x2f0d4u));
    pnx_esp = pnx_sp0_src - 0x28u;
    ntTcpDLL_request_queue_push(arg1 + 0x2f0d4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (324008), (uint32_t)(0x12u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 1u;
    return eax;
}
