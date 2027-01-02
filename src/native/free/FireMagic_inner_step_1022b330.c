/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b330 */
#define XI_TYPED
#include "FireMagic_inner_step_1022b330.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"

void FireMagic_inner_step(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if ((uint32_t)arg1 >= 0x400u)
    {
        goto L_1022b3aa;
    }
    if (g_10667a74 == 0)
    {
        goto L_1022b3aa;
    }
    edi = g_10667a74;
    *out_edx = in_edx;
    t1 = Acter_NoneOfIdsInTable_shared_step(0x30u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_1022b3a0;
    }
    ecx = t2;
    edx = t3;
    t4 = Acter_NoneOfIdsInTable_shared_step(0xe6u);
    if (((uint8_t)t4) != 0u)
    {
        goto L_1022b3a0;
    }
    if (arg2 != 0)
    {
        goto L_1022b38c;
    }
    g_106671e0.a_0[(int32_t)((uint32_t)arg1)] = (uint16_t)((uint16_t)(((((uint32_t)arg1 * 0x19u) & 0xffff0000u) | (*(uint8_t *)((unsigned char *)edi + 13 + ((int32_t)((uint32_t)arg1)) * 100))) * 0xfu));
    return;
L_1022b38c:;
    g_106671e0.a_0[(int32_t)((uint32_t)arg1)] = (uint16_t)((uint16_t)((uint32_t)arg2 * 0x3cu));
    return;
L_1022b3a0:;
    g_106671e0.a_0[(int32_t)((uint32_t)arg1)] = (uint16_t)0u;
L_1022b3aa:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FireMagic_inner_step(a0, a1, a2, a3, a4, a5, a6) FireMagic_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
