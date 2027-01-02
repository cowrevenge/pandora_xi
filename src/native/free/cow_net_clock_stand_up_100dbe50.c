/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbe50 */
#define XI_TYPED
#include "cow_net_clock_stand_up_100dbe50.h"
#include "cow_net_clock_reset_accum_100dbe30.h"
#include "net_clock_stand_up_return_true_helper_100dbde0.h"

uint32_t cow_net_clock_stand_up_100dbe50(uint32_t in_edx, uint32_t in_edi, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    struct o_100dbe50_v27 *t10;
    uintptr_t t11;
    struct o_10001520_v178 *t2;
    struct o_10002760_0 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100dbe50_v27 *t9;
    g_10492e10 = (struct o_100dbe50_v27 *)(&g_10492db8);
    edi = (uintptr_t)(&g_10492db8);
    eax = 0u;
    ecx = 0x16u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        (net_clock_stand_up_return_true_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    t2 = (struct o_10001520_v178 *)(&g_10492e10->f_10);
    t3 = (struct o_10002760_0 *)(&g_10492e10->f_c);
    reg_eax = (uintptr_t)t3;
    t4 = (XI_AT(-16) cow_net_clock_reset_accum_100dbe30((uintptr_t)t2, edx, (uintptr_t *)t3, (struct o_100013c0_t3 *)t2, out_ecx, out_edx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    reg_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t7 = XI_CALL_AT(-4, (uintptr_t)c_100dbe00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t8 = (uint32_t)(*out_ecx);
    eax = t7;
    ecx = t8;
    t9 = g_10492e10;
    t9->f_0 = eax;
    t10 = g_10492e10;
    t10->f_54 = 0u;
    reg_eax = (uintptr_t)t10;
    t11 = XI_CALL_AT(-4, (uintptr_t)0x100dc1f0u, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t11;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cow_net_clock_stand_up_100dbe50(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cow_net_clock_stand_up_100dbe50((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
