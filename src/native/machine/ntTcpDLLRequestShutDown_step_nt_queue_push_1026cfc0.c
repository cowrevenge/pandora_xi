/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026cfc0 */
#define XI_TYPED
#include "ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

uint32_t ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0(uint32_t in_edx, uint32_t in_ebp, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1026be74_v2653 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_1026be74_v2653 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0xccccccccu;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0xccccccccu;
    l_18.f_0 = (uintptr_t)(&l_14);
    t1 = (uint32_t)arg_0x4 + 0x4034u;
    l_1c.f_0 = t1;
    reg_eax = (uintptr_t)(&l_14);
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-32) ntTcpClient_do_perror_fragment((void *)t1, t1, (uintptr_t)(&l_14), (*out_ebp), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
    if (((int32_t)eax) < 0)
    {
        eax = 0xffffffffu;
        loc_4 = in_ebp;
    }
    else
    {
        ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 5u;
        l_18.f_0 = (uintptr_t)(&l_14);
        t5 = (uint32_t)arg_0x4 + 0x2cu;
        l_1c.f_0 = t5;
        *out_edx = (uintptr_t)(&l_14);
        ((XI_AT(-32) nt_queue_push(((void *)ecx), t5, (struct o_1026d1d4_2 *)(&l_14), (*out_ebp), reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
        eax = 0u;
        loc_4 = l_4.f_0;
    }
    reg_eax = eax;
    t8 = (uint32_t)perror_fragment(0u);
    eax = t8;
    *out_ebp = l_4.f_0;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
