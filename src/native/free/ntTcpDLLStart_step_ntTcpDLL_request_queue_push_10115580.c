/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLStart_step_ntTcpDLL_request_queue_push_10115580.h"
#include "ntTcpDLLRequestCreateChr_do_LocateCalc_10116610.h"
#include "perror_fragment_wrapper_n_1026dc10.h"

uint32_t ntTcpDLLStart_step_ntTcpDLL_request_queue_push(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x10115593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10115593;
    case 0x1011559bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1011559b;
    case 0x101155aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101155ae;
    case 0x101155b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101155b6;
    default: break;
    }
E_10115580:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (324008)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (324008));
        goto L_1011559b;
    }
E_10115593:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1011559b: ;
E_1011559b:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x2f0d4u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((perror_fragment_wrapper_n((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 0x2f0d4u, 0u, edx, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        ecx = t2;
        edx = t3;
        goto L_101155b6;
    }
E_101155ae:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return 0u;
L_101155b6: ;
E_101155b6:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0x2f0d4u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = pnx_gcall(0x1026dbeeu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x2f0d4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (324012));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x26u));
    t6 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    (ntTcpDLLRequestCreateChr_do_LocateCalc(t6, 0x26u, t5, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1 + 0x2f0d4u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    pnx_gcall(0x1026dc2du, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x2f0d4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), 0x26u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (324008), (uint32_t)(3u));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return 1u;
    return eax;
}
