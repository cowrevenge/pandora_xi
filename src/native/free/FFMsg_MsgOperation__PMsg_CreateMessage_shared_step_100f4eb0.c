/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f4eb0 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_CreateMessage_shared_step_100f4eb0.h"

uintptr_t FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(uint8_t *arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t arg_0xc)
{
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint8_t *edx;
    uint32_t t1;
    uintptr_t t2;
    if (((uint8_t *)arg_0xc) == 0)
    {
        goto L_100f4f4d;
    }
    edx = ((uint8_t *)arg_0xc);
    if ((*edx) == 0u)
    {
        goto L_100f4f4d;
    }
    arg_0xc = 0u;
    eax = in_eax;
    ecx = 0u;
    ebx = in_ebx;
    ebp = 2u;
    edi = 1u;
L_100f4edd:;
    if (((int32_t)edi) >= ((int32_t)arg2))
    {
        goto L_100f4f42;
    }
    if (((*edx) & 0x80u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*edx);
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((*edx) & 0x80u);
        goto L_100f4f0d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*edx);
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((*edx) & 0x80u);
    if (((int32_t)ebp) >= ((int32_t)arg2))
    {
        goto L_100f4f0d;
    }
    arg1[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)eax);
    t1 = edx[1];
    arg1[(int32_t)((uint32_t)ecx) + 1] = (uint8_t)((uint8_t)t1);
    arg_0xc = 0u;
    eax = ((uint32_t)eax & 0xffffff00u) | t1;
    ecx = (uint32_t)ecx + 2u;
    edx = edx + (2);
    ebp = ebp + 2u;
    edi = edi + 2u;
L_100f4f3d:;
    if ((*edx) != 0u)
    {
        goto L_100f4edd;
    }
L_100f4f42:;
    arg1[(int32_t)((uint32_t)ecx)] = (uint8_t)0u;
    return (uintptr_t)arg1;
L_100f4f0d:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_100f4f26;
    }
    if (((int8_t)eax) <= 32)
    {
        goto L_100f4f26;
    }
    arg1[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)eax);
    arg_0xc = 0u;
    ecx = (uint32_t)ecx + 1u;
    edx = edx + (1);
    ebp = ebp + 1u;
    edi = edi + 1u;
    goto L_100f4f3d;
L_100f4f26:;
    t2 = arg_0xc;
    arg_0xc = (uint32_t)t2 + 1u;
    if (t2 != 0)
    {
        eax = (uint32_t)t2 + 1u;
        edx = edx + (1);
        ebx = t2;
    }
    else
    {
        eax = (uint32_t)t2 + 1u;
        edx = edx + (1);
        ebx = t2;
        arg1[(int32_t)((uint32_t)ecx)] = (uint8_t)0x20u;
        ecx = (uint32_t)ecx + 1u;
        ebp = ebp + 1u;
        edi = edi + 1u;
    }
    goto L_100f4f3d;
L_100f4f4d:;
    *arg1 = (uint8_t)0u;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FFMsg_MsgOperation__PMsg_CreateMessage_shared_step((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5)))
