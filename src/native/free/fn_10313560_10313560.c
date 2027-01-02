/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313560 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "fn_10313560_10313560.h"

uintptr_t fn_10313560(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    if (arg3 == 0)
    {
        edx = in_edx;
        goto L_10313614;
    }
    if (((uint32_t)arg1 & 3u) == 0u)
    {
        edi = arg1;
        goto L_1031358a;
    }
    eax = in_eax;
    edi = arg1;
L_1031357b:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        edx = in_edx;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_103135bb;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
    if (((uint32_t)edi & 3u) != 0u)
    {
        goto L_1031357b;
    }
L_1031358a:;
    if ((((~(uint32_t)((struct o_10313560_v13 *)edi)->f_0_4) ^ ((uint32_t)((struct o_10313560_v13 *)edi)->f_0_4 + 0x7efefeffu)) & 0x81010100u) == 0u)
    {
        edi = (uintptr_t)(&((struct o_10313560_v13 *)edi)->p_4);
        goto L_1031358a;
    }
    edx = (uint32_t)((struct o_10313560_v13 *)edi)->f_0_4 + 0x7efefeffu;
    edi = (uintptr_t)(&((struct o_10313560_v13 *)edi)->p_4);
    if (((uint8_t)((struct o_10313560_v13 *)((unsigned char *)((struct o_10313560_v13 *)edi) - XI_BY(4, 8)))->f_0_4) == 0u)
    {
        goto L_103135c8;
    }
    eax = ((struct o_10313560_v13 *)((unsigned char *)((struct o_10313560_v13 *)edi) - XI_BY(4, 8)))->f_0_4;
    if (((uint8_t)((uint32_t)eax >> 8u)) == 0u)
    {
        goto L_103135c3;
    }
    if (((uint32_t)eax & 0xff0000u) == 0u)
    {
        goto L_103135be;
    }
    if (((uint32_t)eax & 0xff000000u) != 0u)
    {
        goto L_1031358a;
    }
L_103135bb:;
    edi = (uint32_t)edi - 1u;
L_103135cb:;
    if (((uint32_t)arg2 & 3u) != 0u)
    {
        ecx = arg3;
        esi = arg2;
        goto L_103135e0;
    }
    if (((uint32_t)arg3 >> 2u) != 0u)
    {
        ecx = (uint32_t)arg3 >> 2u;
        ebx = arg3;
        esi = arg2;
        goto L_1031362c;
    }
    ebx = arg3;
    esi = arg2;
L_103135fc:;
    if (((uint32_t)ebx & 3u) == 0u)
    {
        ecx = (uint32_t)ebx & 3u;
        goto L_10313610;
    }
    ecx = (uint32_t)ebx & 3u;
L_10313603:;
    t1 = *((uint8_t *)esi);
    ((struct o_10313560_v13 *)edi)->f_0_1 = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | t1;
        goto L_10313612;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t1;
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    edi = (uintptr_t)(((unsigned char *)&((struct o_10313560_v13 *)edi)->f_0_4 + 1));
    if (((uint32_t)ecx) != 1u)
    {
        ecx = ((uint32_t)ecx) - 1u;
        goto L_10313603;
    }
    ecx = ((uint32_t)ecx) - 1u;
L_10313610:;
    ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint32_t)ecx));
L_10313612:;
L_10313614:;
    *out_edx = edx;
    return arg1;
L_103135be:;
    edi = (uintptr_t)(((struct o_10313560_v13 *)((unsigned char *)((struct o_10313560_v13 *)edi) - 2)));
    goto L_103135cb;
L_103135c3:;
    edi = (uintptr_t)(((struct o_10313560_v13 *)((unsigned char *)((struct o_10313560_v13 *)edi) - 3)));
    goto L_103135cb;
L_103135c8:;
    edi = (uintptr_t)(((struct o_10313560_v13 *)((unsigned char *)((struct o_10313560_v13 *)edi) - XI_BY(4, 8))));
    goto L_103135cb;
L_103135e0:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
        goto L_1031361a;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    ((struct o_10313560_v13 *)edi)->f_0_1 = (uint8_t)((uint8_t)edx);
    if (ecx == 1u)
    {
        ecx = (uint32_t)ecx - 1u;
        edi = (uintptr_t)(((unsigned char *)&((struct o_10313560_v13 *)edi)->f_0_4 + 1));
        goto L_10313610;
    }
    ecx = (uint32_t)ecx - 1u;
    edi = (uintptr_t)(((unsigned char *)&((struct o_10313560_v13 *)edi)->f_0_4 + 1));
    if (((uint32_t)esi & 3u) != 0u)
    {
        goto L_103135e0;
    }
    if (((uint32_t)ecx >> 2u) != 0u)
    {
        ebx = ecx;
        ecx = (uint32_t)ecx >> 2u;
        goto L_1031362c;
    }
    ebx = ecx;
    goto L_103135fc;
L_1031361a:;
    ((struct o_10313560_v13 *)edi)->f_0_1 = (uint8_t)((uint8_t)edx);
    *out_edx = edx;
    return arg1;
L_10313624:;
    ((struct o_10313560_v13 *)edi)->f_0_4 = edx;
    if (((uint32_t)ecx) == 1u)
    {
        edi = (uintptr_t)(&((struct o_10313560_v13 *)edi)->p_4);
        goto L_103135fc;
    }
    ecx = ((uint32_t)ecx) - 1u;
    edi = (uintptr_t)(&((struct o_10313560_v13 *)edi)->p_4);
L_1031362c:;
    if ((((~(uint32_t)(*((uintptr_t *)esi))) ^ ((uint32_t)(*((uintptr_t *)esi)) + 0x7efefeffu)) & 0x81010100u) == 0u)
    {
        edx = *((uintptr_t *)esi);
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        goto L_10313624;
    }
    edx = *((uintptr_t *)esi);
    esi = (uintptr_t)(((uintptr_t *)esi) + (1));
    if (((uint8_t)edx) == 0u)
    {
        goto L_1031361a;
    }
    if (((uint8_t)((uint32_t)edx >> 8u)) == 0u)
    {
        goto L_10313678;
    }
    if (((uint32_t)edx & 0xff0000u) == 0u)
    {
        goto L_10313668;
    }
    if (((uint32_t)edx & 0xff000000u) != 0u)
    {
        goto L_10313624;
    }
    ((struct o_10313560_v13 *)edi)->f_0_4 = edx;
    *out_edx = edx;
    return arg1;
L_10313668:;
    ((struct o_10313560_v13 *)edi)->f_0_2 = (uint16_t)((uint16_t)edx);
    *(uint8_t *)((unsigned char *)((struct o_10313560_v13 *)edi) + 2) = (uint8_t)0u;
    *out_edx = 0u;
    return arg1;
L_10313678:;
    ((struct o_10313560_v13 *)edi)->f_0_2 = (uint16_t)((uint16_t)edx);
    *out_edx = edx;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313560(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)fn_10313560((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
