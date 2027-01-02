/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a20a0 */
#define XI_TYPED
#include "sqshDispListDestroy_102a20a0.h"
#include "sqMemFree_10276110.h"
#include "sqshDispListDestroy_inner_step_102a20d0.h"

uint32_t sqshDispListDestroy(uint32_t pnx_entry, void *self, struct o_102a20a0_v6 **arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    struct o_102a20a0_v6 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102a20ad;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102a20bc;
        default:
            break;
    }
E_102a20a0:;
    *out_eax = (uintptr_t)(*arg1);
    t1 = *arg1;
    t2 = ((XI_AT(-12) sqshDispListDestroy_inner_step(t1, (*out_eax), &pnx_callee_ecx, 0u)), 0u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_102a20ad:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-24) sqMemFree((uintptr_t)(*arg1), (uintptr_t)(&g_103bd498), 0x57u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_102a20bc:;
    *arg1 = 0;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDispListDestroy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqshDispListDestroy(((a0) == 0x102a20adu ? 1u : (a0) == 0x102a20bcu ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_102a20a0_v6 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
