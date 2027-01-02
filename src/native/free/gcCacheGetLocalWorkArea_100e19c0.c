/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e19c0 */
#define XI_TYPED
#include "gcCacheGetLocalWorkArea_100e19c0.h"

void gcCacheGetLocalWorkArea(struct o_100e19c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t in_edi)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;
    if (param_1 == 0)
    {
        eax = 0u;
    }
    else
    {
        esi = 0u;
    L_100e19d1:;
        t1 = *(uint16_t *)((unsigned char *)param_1 + 1952 + ((uint16_t)esi) * 1940);
        if (((uint16_t)t1) == 0u)
        {
            edx = ((uint16_t)esi) * 0x61u;
            goto L_100e19f7;
        }
        if (((uint16_t)(esi + 1u)) < 4u)
        {
            esi = esi + 1u;
            goto L_100e19d1;
        }
    L_100e1a21:;
        ebx = (uintptr_t)(&param_1->p_f34);
        ebp = 1u;
        esi = 0u;
        edi = (in_edi & 0xffff0000u) | param_1->f_a;
    L_100e1a35:;
        if ((*(uint16_t *)((unsigned char *)param_1 + 1952 + ((uint16_t)esi) * 1940)) <= ((uint16_t)edi))
        {
            eax = *(uint16_t *)((unsigned char *)param_1 + 1952 + ((uint16_t)esi) * 1940);
            edx = ((uint16_t)esi) * 0x1e5u;
            goto L_100e1a59;
        }
        eax = *(uint16_t *)((unsigned char *)param_1 + 1952 + ((uint16_t)esi) * 1940);
        t3 = ((struct o_100e19c0_v18 *)ebx)->f_0;
        cf = ((uint16_t)t3) < ((uint16_t)((uint32_t)eax));
        zf = ((uint16_t)(t3 - ((uint16_t)((uint32_t)eax)))) == 0u;
    L_100e1a64:;
        if (!cf && !zf)
        {
            goto L_100e1a68;
        }
    L_100e1a66:;
        esi = ebp;
    L_100e1a68:;
        if (((uint16_t)(ebp + 1u)) < 4u)
        {
            ebx = (uintptr_t)((((struct o_100e19c0_v18 *)ebx) + (1)));
            ebp = ebp + 1u;
            goto L_100e1a35;
        }
        param_1->f_a = (uint16_t)((uint16_t)(edi + 1u));
        *(uint16_t *)((unsigned char *)param_1 + 1952 + ((uint16_t)esi) * 1940) = (uint16_t)((uint16_t)(edi + 1u));
        eax = (uintptr_t)(((unsigned char *)param_1 + 16 + ((uint16_t)esi) * 1940));
    L_100e1a9d:;
        t4 = param_1->f_a;
        if (((uint16_t)t4) == 0u)
        {
            param_1->f_a = (uint16_t)1u;
        }
    }
    {
        *out_eax = eax;
        return;
    }
L_100e19f7:;
    t2 = param_1->f_a;
    param_1->f_a = (uint16_t)((uint16_t)(t2 + 1u));
    *(uint16_t *)((unsigned char *)param_1 + 1952 + ((uint16_t)esi) * 1940) = (uint16_t)param_1->f_a;
    if (((uintptr_t)(((unsigned char *)param_1 + 16 + ((uint16_t)esi) * 1940))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)param_1 + 16 + ((uint16_t)esi) * 1940));
        goto L_100e1a9d;
    }
    goto L_100e1a21;
L_100e1a59:;
    if (((struct o_100e19c0_v18 *)ebx)->f_0 >= ((uint16_t)edi))
    {
        goto L_100e1a66;
    }
    edx = (edx & 0xffff0000u) | ((struct o_100e19c0_v18 *)ebx)->f_0;
    cf = ((uint16_t)edx) < ((uint16_t)((uint32_t)eax));
    zf = ((uint16_t)(((uint16_t)edx) - ((uint16_t)((uint32_t)eax)))) == 0u;
    goto L_100e1a64;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheGetLocalWorkArea(a0, a1, a2, a3) gcCacheGetLocalWorkArea((struct o_100e19c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
