/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096270 */
#define XI_TYPED
#include "Acter_NoneOfIdsInTable_10096270.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"

void Acter_NoneOfIdsInTable(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = Acter_NoneOfIdsInTable_shared_step(0u);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100962b9;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = Acter_NoneOfIdsInTable_shared_step(2u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100962b9;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = Acter_NoneOfIdsInTable_shared_step(7u);
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100962b9;
    }
    *out_eax = eax;
    *out_edx = edx;
    t10 = Acter_NoneOfIdsInTable_shared_step(0xau);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100962b9;
    }
    *out_eax = eax;
    t13 = Acter_NoneOfIdsInTable_shared_step(0x1cu);
    eax = t13;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100962b9;
    }
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_100962b9:;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_NoneOfIdsInTable(a0, a1, a2) Acter_NoneOfIdsInTable((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
