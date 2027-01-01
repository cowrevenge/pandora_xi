/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030776e */
#define XI_TYPED
#include "D3DX_init_error_limit_1030776e.h"

uintptr_t D3DX_init_error_limit(struct o_1030776e_0 *in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_1009b550_v2061 *t1;
    uintptr_t t2;
    t1 = in_eax->f_1a4;
    t2 = XI_CALL_AT(-8, (uintptr_t)in_eax->f_4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)in_eax->f_4, (uintptr_t)0u, 3u, (uintptr_t)in_eax, (uintptr_t)1u, (uintptr_t)0x7fcu);
    eax = t2;
    esi = (uintptr_t)t1;
    ((struct o_1009b550_v2061 *)esi)->f_28 = (uint32_t)((uint32_t)eax + 0x3fcu);
    ecx = 0u;
    edx = 0u;
    esi = (uint32_t)eax + 0x3fcu;
    eax = (uint32_t)eax + 0x3fcu;
    edi = 0u;
L_10307796:;
    ((uint32_t *)eax)[(int32_t)ecx] = edx;
    *((uint32_t *)esi) = edi;
    if (((int32_t)(ecx + 1u)) < 16)
    {
        ecx = ecx + 1u;
        edx = edx + 1u;
        esi = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((uint32_t *)esi) - 4)));
        edi = edi - 1u;
        goto L_10307796;
    }
    ecx = ecx + 1u;
    edx = edx + 1u;
    if (((int32_t)ecx) < 48)
    {
        esi = (uint32_t)eax - (ecx << 2u);
    L_103077b6:;
        ((uint32_t *)eax)[(int32_t)ecx] = edx;
        *((uint32_t *)esi) = (uint32_t)(-edx);
        if (((int32_t)(ecx + 1u)) < 48)
        {
            edx = edx + ((~(ecx + 1u)) & 1u);
            ecx = ecx + 1u;
            esi = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((uint32_t *)esi) - 4)));
            goto L_103077b6;
        }
        edx = edx + ((~(ecx + 1u)) & 1u);
        ecx = ecx + 1u;
    }
    if (((int32_t)ecx) <= 255)
    {
        esi = (uint32_t)eax - (ecx << 2u);
        edi = -edx;
    L_103077ea:;
        ((uint32_t *)eax)[(int32_t)ecx] = edx;
        *((uint32_t *)esi) = edi;
        if (((int32_t)(ecx + 1u)) <= 255)
        {
            ecx = ecx + 1u;
            esi = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((uint32_t *)esi) - 4)));
            goto L_103077ea;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_init_error_limit(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) D3DX_init_error_limit((struct o_1030776e_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
