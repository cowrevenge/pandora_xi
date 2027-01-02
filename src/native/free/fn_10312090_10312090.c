/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312090 */
#define XI_TYPED
#include "fn_10312090_10312090.h"

uintptr_t fn_10312090(struct o_10001520_v178 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg3 == 0)
    {
        edx = in_edx;
        goto L_10312113;
    }
    if (((uint32_t)arg2 & 3u) != 0u)
    {
        eax = in_eax;
        ecx = arg3;
        esi = arg2;
        edi = (uintptr_t)arg1;
        goto L_103120b4;
    }
    if (((uint32_t)arg3 >> 2u) != 0u)
    {
        ecx = (uint32_t)arg3 >> 2u;
        ebx = arg3;
        esi = arg2;
        edi = (uintptr_t)arg1;
        goto L_10312121;
    }
    eax = in_eax;
    edx = in_edx;
    ebx = arg3;
    esi = arg2;
    edi = (uintptr_t)arg1;
L_103120d5:;
    t2 = *((uint8_t *)esi);
    *((uint8_t *)edi) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t2;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_1031210e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t2;
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        goto L_103120d5;
    }
L_103120e2:;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_103120b4:;
    t1 = *((uint8_t *)esi);
    *((uint8_t *)edi) = (uint8_t)((uint8_t)t1);
    if (ecx == 1u)
    {
        edx = in_edx;
        goto L_103120e2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t1;
    ecx = (uint32_t)ecx - 1u;
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
    if (((uint8_t)eax) == 0u)
    {
        goto L_103120ea;
    }
    if (((uint32_t)esi & 3u) != 0u)
    {
        goto L_103120b4;
    }
    if (((uint32_t)ecx >> 2u) != 0u)
    {
        ebx = ecx;
        ecx = (uint32_t)ecx >> 2u;
        goto L_10312121;
    }
    edx = in_edx;
    ebx = ecx;
L_103120d0:;
    if (((uint32_t)ebx & 3u) == 0u)
    {
        goto L_103120e2;
    }
    ebx = (uint32_t)ebx & 3u;
    goto L_103120d5;
L_103120ea:;
    if (((uint32_t)edi & 3u) == 0u)
    {
        goto L_10312104;
    }
L_103120f2:;
    *((uint8_t *)edi) = (uint8_t)((uint8_t)eax);
    if (ecx == 1u)
    {
        edx = in_edx;
        goto L_10312186;
    }
    ecx = (uint32_t)ecx - 1u;
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
    if (((uint32_t)edi & 3u) != 0u)
    {
        goto L_103120f2;
    }
L_10312104:;
    if (((uint32_t)ecx >> 2u) != 0u)
    {
        edx = in_edx;
        ebx = ecx;
        ecx = (uint32_t)ecx >> 2u;
        goto L_10312177;
    }
    edx = in_edx;
    ebx = ecx;
L_1031210b:;
    *((uint8_t *)edi) = (uint8_t)((uint8_t)eax);
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
L_1031210e:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        goto L_1031210b;
    }
L_10312113:;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_10312119:;
    *((uint32_t *)edi) = (uint32_t)edx;
    if (((uint32_t)ecx) == 1u)
    {
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_103120d0;
    }
    ecx = ((uint32_t)ecx) - 1u;
    edi = (uintptr_t)(((uint32_t *)edi) + (1));
L_10312121:;
    if ((((~(uint32_t)(*((uintptr_t *)esi))) ^ ((uint32_t)(*((uintptr_t *)esi)) + 0x7efefeffu)) & 0x81010100u) == 0u)
    {
        eax = (~(uint32_t)(*((uintptr_t *)esi))) ^ ((uint32_t)(*((uintptr_t *)esi)) + 0x7efefeffu);
        edx = *((uintptr_t *)esi);
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        goto L_10312119;
    }
    eax = (~(uint32_t)(*((uintptr_t *)esi))) ^ ((uint32_t)(*((uintptr_t *)esi)) + 0x7efefeffu);
    edx = *((uintptr_t *)esi);
    esi = (uintptr_t)(((uintptr_t *)esi) + (1));
    if (((uint8_t)edx) == 0u)
    {
        goto L_1031216b;
    }
    if (((uint8_t)((uint32_t)edx >> 8u)) == 0u)
    {
        goto L_10312161;
    }
    if (((uint32_t)edx & 0xff0000u) == 0u)
    {
        goto L_10312157;
    }
    if (((uint32_t)edx & 0xff000000u) != 0u)
    {
        goto L_10312119;
    }
    *((uint32_t *)edi) = (uint32_t)edx;
L_1031216f:;
    if (((uint32_t)ecx) == 1u)
    {
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_10312181;
    }
    ecx = ((uint32_t)ecx) - 1u;
    edi = (uintptr_t)(((uint32_t *)edi) + (1));
L_10312177:;
L_10312179:;
    *((uint32_t *)edi) = 0u;
    if (((uint32_t)ecx) != 1u)
    {
        ecx = ((uint32_t)ecx) - 1u;
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_10312179;
    }
    edi = (uintptr_t)(((uint32_t *)edi) + (1));
L_10312181:;
    if (((uint32_t)ebx & 3u) != 0u)
    {
        eax = 0u;
        ebx = (uint32_t)ebx & 3u;
        goto L_1031210b;
    }
L_10312186:;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_10312157:;
    *((uint32_t *)edi) = (uint32_t)((uint16_t)edx);
    edx = (uint16_t)edx;
    goto L_1031216f;
L_10312161:;
    *((uint32_t *)edi) = (uint32_t)((uint8_t)edx);
    edx = (uint8_t)edx;
    goto L_1031216f;
L_1031216b:;
    *((uint32_t *)edi) = 0u;
    edx = 0u;
    goto L_1031216f;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)fn_10312090((struct o_10001520_v178 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
