/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "cow_net_clock_reset_to_100dc150.h"

uint32_t cow_net_clock_reset_to_100dc150(uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    struct o_100dbe50_v27 *t1;
    struct o_100dbe50_v27 *t2;
    uintptr_t t3;
    g_10492e10->f_c = arg_0x4;
    t1 = g_10492e10;
    t1->f_10 = arg_0x8;
    t2 = g_10492e10;
    t2->f_14 = 0u;
    reg_eax = arg_0x8;
    t3 = XI_CALL_AT(0, (uintptr_t)c_100dbe00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t3;
    g_10492e10->f_0 = eax;
    eax = 0x18u;
    ecx = 0u;
L_100dc18a:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_10492e10 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = 0u;
    g_10492e10->a_40[(int32_t)ecx] = (uint8_t)0u;
    if (((int32_t)(((uint32_t)eax) + 4u)) < 64)
    {
        eax = ((uint32_t)eax) + 4u;
        ecx = ecx + 1u;
        goto L_100dc18a;
    }
    eax = ((uint32_t)eax) + 4u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cow_net_clock_reset_to_100dc150(a0, a1, a2, a3, a4) (XI_SP(a2) cow_net_clock_reset_to_100dc150((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
