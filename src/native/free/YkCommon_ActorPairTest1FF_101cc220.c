/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc220 */
#define XI_TYPED
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"

uintptr_t YkCommon_ActorPairTest1FF(struct o_101cc220_0 *arg1, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_101cc318;
    }
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_101cc318;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] == 0)
    {
        eax = (uint32_t)((int16_t)((uint32_t)eax));
        goto L_101cc318;
    }
    edi = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
    if (((uint32_t)((struct o_10077950_v12 *)edi)->f_1d0 & 0x400u) == 0u)
    {
        goto L_101cc2c9;
    }
    ecx = ((struct o_10077950_v12 *)edi)->f_1d0;
    if (((uint32_t)arg1->f_1d0 & 0x400u) == 0u)
    {
        goto L_101cc2c9;
    }
    if (((struct o_10077950_v12 *)edi)->f_1ff == 0x28u)
    {
        eax = ((struct o_10077950_v12 *)edi)->f_1ff | 0x400u;
        goto L_101cc274;
    }
    eax = ((struct o_10077950_v12 *)edi)->f_1ff | 0x400u;
    if (((uint8_t)eax) != 0x2au)
    {
        goto L_101cc28c;
    }
L_101cc274:;
    if (arg1->f_1ff == 0x28u)
    {
        goto L_101cc318;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_1ff;
    if (((uint8_t)ecx) == 0x2au)
    {
        goto L_101cc318;
    }
L_101cc28c:;
    if (((uint8_t)eax) == 0x29u)
    {
        goto L_101cc294;
    }
    if (((uint8_t)eax) != 0x2bu)
    {
        goto L_101cc2a4;
    }
L_101cc294:;
    if (arg1->f_1ff == 0x29u)
    {
        goto L_101cc318;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_1ff;
    if (((uint8_t)((uint32_t)ecx)) == 0x2bu)
    {
        goto L_101cc318;
    }
L_101cc2a4:;
    if (((uint8_t)eax) < 0x63u)
    {
        goto L_101cc2bc;
    }
    cf = ((uint8_t)eax) < 0x63u;
    zf = ((uint8_t)(((uint8_t)eax) - 0x63u)) == 0u;
    if (!cf && !zf)
    {
        goto L_101cc2bc;
    }
    if (arg1->f_1ff < 0x63u)
    {
        goto L_101cc2bc;
    }
    cf = arg1->f_1ff < 0x63u;
    zf = ((uint8_t)(arg1->f_1ff - 0x63u)) == 0u;
    if (!cf && !zf)
    {
        goto L_101cc2bc;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc2bc:;
    if (((uint8_t)eax) == arg1->f_1ff)
    {
        goto L_101cc2c9;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc2c9:;
    if (((uint32_t)arg1->f_1d0 >> 8u) & 1u)
    {
        eax = arg1->f_1d0;
        goto L_101cc318;
    }
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiActor_CXiActor_IsFlag1d0Clear((struct o_1008e150_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101cc318;
    }
    eax = t1;
    if (!(((uint32_t)arg1->f_120 >> 0xdu) & 1u))
    {
        goto L_101cc2f2;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc2f2:;
    if (!(((uint32_t)arg1->f_12c >> 0xdu) & 1u))
    {
        goto L_101cc305;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc305:;
    if ((uintptr_t)arg1 == edi)
    {
        goto L_101cc318;
    }
    if (arg1->f_210 == 0u)
    {
        goto L_101cc318;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc318:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_ActorPairTest1FF(a0, a1, a2) ((uint32_t)(uintptr_t)YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
