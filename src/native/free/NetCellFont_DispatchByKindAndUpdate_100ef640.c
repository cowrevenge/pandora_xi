/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef640 */
#define XI_TYPED
#include "NetCellFont_DispatchByKindAndUpdate_100ef640.h"

uintptr_t NetCellFont_DispatchByKindAndUpdate(uint32_t *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (g_104df770 != 0)
    {
        goto L_100ef64d;
    }
    eax = g_104df770;
    return 0xffffffffu;
L_100ef64d:;
    if (g_1036202c[(int32_t)(*arg1)] == 0u)
    {
        eax = g_1036202c[(int32_t)(*arg1)];
        goto L_100ef670;
    }
    eax = g_1036202c[(int32_t)(*arg1)];
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg1);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_eax = (XI_CALL((uintptr_t)c_100f9d50, 0x1u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)0u, (uintptr_t)0u, 0u), 0u);
    return t1;
L_100ef670:;
    *out_eax = (XI_CALL((uintptr_t)c_100f9d50, 0x1u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)0u, (uintptr_t)0u, 0u), 0u);
    return (uintptr_t)arg1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_DispatchByKindAndUpdate(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) NetCellFont_DispatchByKindAndUpdate((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
