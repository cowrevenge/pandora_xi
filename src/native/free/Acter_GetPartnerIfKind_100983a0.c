/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100983a0 */
#define XI_TYPED
#include "Acter_GetPartnerIfKind_100983a0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void Acter_GetPartnerIfKind(struct o_100983a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1->f_2a6 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | param_1->f_2a6;
        goto L_100983af;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_100983af:;
    if (g_10480af0.a_0[(uint16_t)((uint32_t)eax)] != 0)
    {
        eax = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
        goto L_100983c0;
    }
    eax = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_100983c0:;
    if (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u)
    {
        goto L_100983d1;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_100983d1:;
    t1 = ((struct o_10077950_v12 *)eax)->f_a0;
    *out_eax = eax;
    t2 = CYyObject_IsKindOf((uintptr_t *)t1, (uintptr_t)(&g_10330ebc), in_edx, &pnx_callee_eax, out_edx);
    eax = t2;
    esi = t1;
    reg_esi = in_esi;
    {
        *out_eax = (-(((uint8_t)eax) != 0u)) & (uint32_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_GetPartnerIfKind(a0, a1, a2) Acter_GetPartnerIfKind((struct o_100983a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
