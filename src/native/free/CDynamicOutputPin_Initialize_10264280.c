/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264280 */
#define XI_TYPED
#include "CDynamicOutputPin_Initialize_10264280.h"
#include "AmGetLastErrorToHResult_10266ad0.h"

uint32_t CDynamicOutputPin_Initialize(uint32_t pnx_entry, struct o_10264280_1 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, struct o_10264280_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026429b;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102642a1;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_103291b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    self->f_bc = t1;
    if (t1 != 0)
    {
        goto L_102642a1;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026429b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return AmGetLastErrorToHResult();
L_102642a1:;
E_102642a1:;
    self->a_0[1].f_5_1 = (uint8_t)1u;
    *out_esi = in_esi;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_Initialize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CDynamicOutputPin_Initialize(((a0) == 0x1026429bu ? 1u : (a0) == 0x102642a1u ? 2u : 0u), (struct o_10264280_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10264280_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
