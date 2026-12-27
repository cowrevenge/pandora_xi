/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d130 */
#define XI_TYPED
#include "CXiMainToCalc_MakeResult_i_1018d130.h"
#include "Mem_AllocObject_10028640.h"

void CXiMainToCalc_MakeResult_i(uint32_t pnx_entry, struct o_1018d130_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1018d130_1 *machine_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1018d149;
        default:
            break;
    }
E_1018d130:;
    t1 = (uint32_t)(XI_AT(-20) Mem_AllocObject((uint32_t)arg1 * 0x34u, (uint32_t)arg1 * 0x34u, 4u, in_edx, &pnx_callee_ecx, &pnx_callee_edx));
    eax = t1;
E_1018d149:;
    self->f_20 = eax;
    self->f_64 = (uint16_t)((uint16_t)arg1);
    self->f_4 = 0u;
    self->f_8 = 0u;
    self->f_c = 0u;
    self->f_18 = 0u;
    self->f_1c = (uint16_t)0u;
    self->f_1e = (uint16_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMainToCalc_MakeResult_i(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CXiMainToCalc_MakeResult_i(((a0) == 0x1018d149u ? 1u : 0u), (struct o_1018d130_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1018d130_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
