/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e4d0 */
#define XI_TYPED
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "LobbyThread_IsSystemState1_10245c00.h"

uintptr_t LobbyUi_WaitForState1(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    t1 = ((XI_AT(-64) LobbyThread_IsSystemState1(out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1023e4e7;
    }
    eax = t1;
    if (((uint8_t)eax) != 1u)
    {
        goto L_1023e4fe;
    }
    return 0xffffffffu;
L_1023e4e7:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_1023e4f9;
    }
L_1023e4eb:;
    if (*((uintptr_t *)arg1) == 1u)
    {
        goto L_1023e4fe;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = ((XI_AT(-64) LobbyThread_IsSystemState1(out_eax, out_ecx, out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1023e4eb;
    }
    eax = t4;
L_1023e4f9:;
    return 0xffffffffu;
L_1023e4fe:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUi_WaitForState1(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) LobbyUi_WaitForState1((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
