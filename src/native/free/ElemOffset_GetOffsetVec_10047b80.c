/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047b80 */
#define XI_TYPED
#include "ElemOffset_GetOffsetVec_10047b80.h"
#include "CMoSpline_GetData_10063b70.h"

uintptr_t ElemOffset_GetOffsetVec(uint32_t pnx_entry, struct o_10047b80_1 *self, struct o_10001e70_v187 *in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            in_edx = (uint32_t)(*out_edx);
            goto E_10047b87;
        case 2:
            eax = (uintptr_t)in_eax;
            in_edx = (uint32_t)(*out_edx);
            goto E_10047b8b;
        case 3:
            eax = (uintptr_t)in_eax;
            in_edx = (uint32_t)(*out_edx);
            goto E_10047b95;
        case 4:
            eax = (uintptr_t)in_eax;
            in_edx = (uint32_t)(*out_edx);
            goto E_10047b9f;
        default:
            break;
    }
    if (self->f_4 == 0)
    {
        goto L_10047b9f;
    }
    eax = (uintptr_t)self->f_4;
E_10047b87:;
    if (eax == 0)
    {
        goto L_10047b95;
    }
E_10047b8b:;
    {
        pnx_callee_eax = ((struct o_100013c0_t3 *)eax)->f_0;
        return (CMoSpline_GetData(((struct o_100013c0_t3 *)eax)->f_0 + 0x30u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
L_10047b95:;
E_10047b95:;
    {
        pnx_callee_eax = 0u;
        return (CMoSpline_GetData(0x30u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
L_10047b9f:;
E_10047b9f:;
    return (uintptr_t)(&g_10353718);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemOffset_GetOffsetVec(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)ElemOffset_GetOffsetVec(((a0) == 0x10047b87u ? 1u : (a0) == 0x10047b8bu ? 2u : (a0) == 0x10047b95u ? 3u : (a0) == 0x10047b9fu ? 4u : 0u), (struct o_10047b80_1 *)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
