/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170e80 */
#define XI_TYPED
#include "ParseZoneMeshData_inner_step_10170e80.h"

void ParseZoneMeshData_inner_step(uintptr_t arg4, uintptr_t arg2, uintptr_t arg3, uintptr_t arg_0x4)
{
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (((uint32_t)arg_0x4 & 0xffff0000u) == 0xffff0000u)
    {
        t1 = g_10376de8[(uint8_t)arg3];
        if (((int32_t)((uint32_t)(((int32_t)(((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u)) - ((uint32_t)(((int32_t)((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u))) >> 0x1fu)))) >> 1u))) > 0)
        {
            edi = t1;
            edx = 0u;
            ebx = (uint32_t)arg3;
        L_10170ec2:;
            t2 = (ebx + edi) + 9u;
            arg_0x4 = t2;
            if (!(edi & 1u))
            {
                ebx = ebx + 9u;
                edi = t2;
            }
            else
            {
                ebx = ebx + 9u;
                t3 = *(uint32_t *)(arg4 + edx + (intptr_t)(int32_t)(((int32_t)(((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u)) - ((uint32_t)(((int32_t)((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u))) >> 0x1fu)))) >> 1u));
                t4 = *(uint32_t *)(arg4 + edx);
                *(uint32_t *)(arg4 + edx) = t3;
                t5 = *(uint32_t *)(arg4 + edx + (intptr_t)(int32_t)(((int32_t)(((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u)) - ((uint32_t)(((int32_t)((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u))) >> 0x1fu)))) >> 1u) + 4);
                *(uint32_t *)(arg4 + edx + (intptr_t)(int32_t)(((int32_t)(((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u)) - ((uint32_t)(((int32_t)((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u))) >> 0x1fu)))) >> 1u)) = t4;
                t6 = *(uint32_t *)(arg4 + edx + 4);
                *(uint32_t *)(arg4 + edx + 4) = t5;
                *(uint32_t *)(arg4 + edx + (intptr_t)(int32_t)(((int32_t)(((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u)) - ((uint32_t)(((int32_t)((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u))) >> 0x1fu)))) >> 1u) + 4) = t6;
                edi = (uint32_t)arg_0x4;
            }
            if (((int32_t)((uint32_t)edx + 8u)) < ((int32_t)((uint32_t)(((int32_t)(((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u)) - ((uint32_t)(((int32_t)((((uint32_t)arg2 - 8u) & 0xffffff00u) | (((uint32_t)arg2 - 8u) & 0xf0u))) >> 0x1fu)))) >> 1u))))
            {
                edx = (uint32_t)edx + 8u;
                goto L_10170ec2;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ParseZoneMeshData_inner_step(a0, a1, a2, a3, a4) ParseZoneMeshData_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4))
