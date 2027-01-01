/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115b20 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateChrPre_10115b20.h"
#include "ntTcpDLL_request_queue_push_1026dc2d.h"
#include "perror_fragment_wrapper_n_1026dc10.h"
#include "perror_fragment_wrapper_o_1026dbee.h"

/* not converted yet: ntTcpDLLRequestCreateChr_do_LocateCalc */
#ifdef XI_JUDGE32
#include "ntTcpDLLRequestCreateChr_do_LocateCalc_10116610.h"
#ifdef XI_STACK
#define ntTcpDLLRequestCreateChr_do_LocateCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (ntTcpDLLRequestCreateChr_do_LocateCalc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define ntTcpDLLRequestCreateChr_do_LocateCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (ntTcpDLLRequestCreateChr_do_LocateCalc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void ntTcpDLLRequestCreateChr_do_LocateCalc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpDLLRequestCreateChr_do_LocateCalc(sp, ...) (ntTcpDLLRequestCreateChr_do_LocateCalc)(__VA_ARGS__)
#endif
uint32_t ntTcpDLLRequestCreateChrPre(uint32_t pnx_entry, void *self, struct o_10115580_2 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10115580_v48 *machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n18172 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_n18172 l_10;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10115580_v49 *t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10115b3a;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10115b43;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_10115b56;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_10115b5f;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg1->f_4f1a8 == 0u)
    {
        eax = arg1->f_4f1a8;
        ebx = (uintptr_t)arg1->f_4f1ac;
        goto L_10115b43;
    }
E_10115b3a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10115b43:;
E_10115b43:;
    l_20.f_0 = (uintptr_t)(&arg1->p_2f0d4);
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        t1 = ((XI_AT(-36) perror_fragment_wrapper_n(self, (uintptr_t)(&arg1->p_2f0d4), reg_ebp, (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        edx = t2;
        goto L_10115b5f;
    }
E_10115b56:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return 0u;
L_10115b5f:;
E_10115b5f:;
    l_20.f_0 = (uintptr_t)(&l_10);
    l_24.f_0 = (uintptr_t)(&arg1->p_2f0d4);
    ((struct o_10115690_v44 *)ebx)->f_140 = arg2;
    *out_eax = arg2;
    *out_ecx = (uintptr_t)(&l_10);
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-40) perror_fragment_wrapper_o((uintptr_t)(&arg1->p_2f0d4), (uintptr_t)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    l_28.f_0 = (uintptr_t)((struct o_10115690_v44 *)ebx);
    l_2c.f_0 = 0x22u;
    t5 = l_10.f_0;
    l_30.f_0 = (uintptr_t)t5;
    *out_ecx = t4;
    *out_edx = (uintptr_t)t5;
    (ntTcpDLLRequestCreateChr_do_LocateCalc(-52, (uintptr_t)t5, 0x22u, (uintptr_t)((struct o_10115690_v44 *)ebx), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_10);
    l_38.f_0 = (uintptr_t)(&arg1->p_2f0d4);
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = 0x22u;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-60) ntTcpDLL_request_queue_push((uintptr_t)(&arg1->p_2f0d4), (struct o_10029240_0 *)(&l_10), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    arg1->f_4f1a8 = 0x12u;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return 1u;
}

#undef ntTcpDLLRequestCreateChr_do_LocateCalc
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateChrPre(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) ntTcpDLLRequestCreateChrPre(((a0) == 0x10115b3au ? 1u : (a0) == 0x10115b43u ? 2u : (a0) == 0x10115b56u ? 3u : (a0) == 0x10115b5fu ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_10115580_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10115580_v48 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
