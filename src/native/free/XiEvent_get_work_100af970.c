/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af970 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_get_work_100af970.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_eventgetcode_100afa90.h"

uintptr_t XiEvent_get_work(struct o_100983f0_t3 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((int8_t)((arg2 + t1) >> 8u)) < 0)
    {
        goto L_100afa7c;
    }
    eax = arg2 + t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)eax) >= 2048)
    {
        goto L_100af9b7;
    }
    if (((int32_t)eax) < 80)
    {
        goto L_100af9a9;
    }
    ErrorReport_NoOpVarargsA();
    return 0u;
L_100af9a9:;
    edx = (eax * 4u) + self->f_260;
L_100afa37:;
    *(&g_10487f58.a_4[28]) = ((struct o_1000a5a0_1 *)edx)->f_0;
    t4 = ((struct o_1000a5a0_1 *)edx)->f_4;
    *(&g_10487f58.a_4[29]) = t4;
    t5 = ((struct o_1000a5a0_1 *)edx)->f_8;
    *(&g_10487f58.a_4[30]) = t5;
    t6 = ((struct o_1000a5a0_1 *)edx)->f_c;
    *(&g_10487f58.a_4[31]) = t6;
    *((uint8_t *)((unsigned char *)&g_10487f58.a_4[31] + 3)) = (uint8_t)0u;
    return (uintptr_t)((&g_10487f58.a_4[28]));
L_100af9b7:;
    if (((int32_t)eax) >= 4352)
    {
        goto L_100af9e9;
    }
    if (((int32_t)(eax - 0x1000u)) >= 96)
    {
        eax = eax - 0x1000u;
        goto L_100af9d5;
    }
    eax = eax - 0x1000u;
    if (((int32_t)eax) < 0)
    {
        goto L_100af9d5;
    }
    edx = (uintptr_t)((r_104887f8 + ((int32_t)eax) * XI_BY(4, 8)));
    goto L_100afa37;
L_100af9d5:;
    ErrorReport_NoOpVarargsA();
    return 0u;
L_100af9e9:;
    if (((int32_t)eax) >= 4608)
    {
        goto L_100afa1b;
    }
    if (((int32_t)(eax - 0x1100u)) >= 64)
    {
        eax = eax - 0x1100u;
        goto L_100afa07;
    }
    eax = eax - 0x1100u;
    if (((int32_t)eax) < 0)
    {
        goto L_100afa07;
    }
    edx = (uintptr_t)((r_10488a00 + ((int32_t)eax) * XI_BY(4, 8)));
    goto L_100afa37;
L_100afa07:;
    ErrorReport_NoOpVarargsA();
    return 0u;
L_100afa1b:;
    if (((int32_t)eax) >= 6144)
    {
        goto L_100afa7c;
    }
    if (((int32_t)(eax - 0x1700u)) >= 32)
    {
        eax = eax - 0x1700u;
        goto L_100afa68;
    }
    eax = eax - 0x1700u;
    if (((int32_t)eax) < 0)
    {
        goto L_100afa68;
    }
    edx = (uintptr_t)((r_10488980 + ((int32_t)eax) * XI_BY(4, 8)));
    goto L_100afa37;
L_100afa68:;
    ErrorReport_NoOpVarargsA();
    return 0u;
L_100afa7c:;
    return (uintptr_t)(&g_103d3c84);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_get_work(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)XiEvent_get_work((struct o_100983f0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
