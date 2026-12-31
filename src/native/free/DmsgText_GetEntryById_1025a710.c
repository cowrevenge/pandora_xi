/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a710 */
#define XI_TYPED
#include "DmsgText_GetEntryById_1025a710.h"
#include "DmsgText_GetCellCol0_10257970.h"

uintptr_t DmsgText_GetEntryById(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 == 0u)
    {
        goto L_1025a73f;
    }
    if (arg1 == 1u)
    {
        goto L_1025a732;
    }
    if (arg1 == 2u)
    {
        goto L_1025a725;
    }
    return (uintptr_t)(&g_103d3c84);
L_1025a725:;
    *out_eax = arg1 - 2u;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) DmsgText_GetCellCol0(0xbu, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1025a732:;
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    t3 = ((XI_AT(-8) DmsgText_GetCellCol0(0xau, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1025a73f:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t5 = ((XI_AT(-8) DmsgText_GetCellCol0(9u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetEntryById(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) DmsgText_GetEntryById((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
