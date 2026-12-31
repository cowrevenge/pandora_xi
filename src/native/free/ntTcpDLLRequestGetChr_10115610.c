/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestGetChr_10115610.h"
#include "ntTcpDLL_request_queue_push_1026dc2d.h"
#include "perror_fragment_wrapper_o_1026dbee.h"
#include "ntTcpDLLRequestCreateChr_do_LocateCalc_10116610.h"
#include "perror_fragment_wrapper_n_1026dc10.h"

uint32_t ntTcpDLLRequestGetChr(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011562au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011562a;
    case 0x10115633u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10115633;
    case 0x10115646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10115646;
    case 0x1011564fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1011564f;
    default: break;
    }
E_10115610:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (324008)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (324008));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (324012));
        goto L_10115633;
    }
E_1011562a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10115633: ;
E_10115633:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0x2f0d4u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (uint32_t)(uintptr_t)((perror_fragment_wrapper_n((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 0x2f0d4u, 0u, edx, (pnx_esp - 0x10u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        ecx = t2;
        edx = t3;
        goto L_1011564f;
    }
E_10115646:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 0u;
L_1011564f: ;
E_1011564f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x2f0d4u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t4 = (perror_fragment_wrapper_o(arg1 + 0x2f0d4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1fu));
    t6 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
    *out_ecx = t6;
    pnx_esp = pnx_sp0_src - 0x24u;
    t7 = (ntTcpDLLRequestCreateChr_do_LocateCalc(t6, 0x1fu, ebx, 0u, 0u, ebx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x2f0d4u));
    pnx_esp = pnx_sp0_src - 0x28u;
    ntTcpDLL_request_queue_push(arg1 + 0x2f0d4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (324008), (uint32_t)(4u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 1u;
    return eax;
}
