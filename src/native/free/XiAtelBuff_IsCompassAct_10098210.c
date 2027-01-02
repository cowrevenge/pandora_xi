/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098210 */
#define XI_TYPED
#include "XiAtelBuff_IsCompassAct_10098210.h"
#include "XiAtelBuff_fn_10098180_10098180.h"

uintptr_t XiAtelBuff_IsCompassAct(struct o_10098210_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    struct o_10057fb0_v32157 *t2;
    if (self->f_ee == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
        goto L_10098237;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
    if (((uint8_t)eax) == 1u)
    {
        goto L_10098237;
    }
    if (((uint8_t)eax) == 2u)
    {
        goto L_10098237;
    }
    if (((uint8_t)eax) == 6u)
    {
        goto L_10098237;
    }
    if (((uint8_t)eax) == 7u)
    {
        goto L_10098237;
    }
    if (((uint8_t)eax) == 8u)
    {
        goto L_10098237;
    }
    return eax & 0xffffff00u;
L_10098237:;
    if ((self->f_120 & 0x4000u) == 0u)
    {
        esi = self->f_120;
        goto L_1009824c;
    }
L_10098245:;
    return eax & 0xffffff00u;
L_1009824c:;
    if ((esi & 0x8000u) == 0u)
    {
        goto L_1009825b;
    }
    return eax & 0xffffff00u;
L_1009825b:;
    if ((esi & 0x40000u) == 0u)
    {
        goto L_1009826a;
    }
    return eax & 0xffffff00u;
L_1009826a:;
    if ((self->f_128 & 0x40u) == 0u)
    {
        edx = in_edx;
        goto L_10098292;
    }
    if (((uint8_t)arg1) == 0u)
    {
        goto L_10098245;
    }
    if (self->f_1ff < 2u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_1ff;
        goto L_10098292;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_1ff;
    if (((uint8_t)edx) > 0x63u)
    {
        goto L_10098292;
    }
    return eax & 0xffffff00u;
L_10098292:;
    if (!((esi >> 7u) & 1u))
    {
        ebx = esi >> 7u;
        goto L_100982b5;
    }
    ebx = esi >> 7u;
    if (g_104807f5 == 0u)
    {
        goto L_100982b5;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | g_104807f5;
    if ((esi & 0x20000u) == 0u)
    {
        goto L_100982d1;
    }
    return eax & 0xffffff00u;
L_100982b5:;
    if (((int8_t)self->f_130) >= 0)
    {
        edx = self->f_130;
        goto L_100982c6;
    }
    return eax & 0xffffff00u;
L_100982c6:;
    if (((int8_t)(((uint32_t)edx) >> 8u)) >= 0)
    {
        goto L_100982d1;
    }
    return eax & 0xffffff00u;
L_100982d1:;
    if (((uint8_t)eax) == 2u)
    {
        goto L_100982d9;
    }
    if (((uint8_t)eax) != 7u)
    {
        ecx = (uintptr_t)self;
        goto L_100982e9;
    }
L_100982d9:;
    t1 = (XiAtelBuff_fn_10098180((struct o_10098180_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = ((struct o_10057fb0_v32157 *)(*out_ecx));
    if (((uint8_t)t1) == 0u)
    {
        ecx = (uintptr_t)t2;
        goto L_100982e9;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100982e9:;
    if (!((((struct o_10098210_v37 *)ecx)->f_124 >> 0xcu) & 1u))
    {
        goto L_1009830c;
    }
    eax = ((struct o_10098210_v37 *)ecx)->f_124 >> 0xcu;
    if (ebx & 1u)
    {
        goto L_1009830c;
    }
    if ((esi >> 8u) & 1u)
    {
        goto L_1009830c;
    }
    return eax & 0xffffff00u;
L_1009830c:;
    return ((((struct o_10098210_v37 *)ecx)->f_130 >> 0x15u) & 0xffffff00u) | ((~((uint8_t)(((struct o_10098210_v37 *)ecx)->f_130 >> 0x15u))) & 1u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_IsCompassAct(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)XiAtelBuff_IsCompassAct((struct o_10098210_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
