/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103134d8 */
#define XI_TYPED
#include "free_onexitinit_103134d8_103134d8.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_amsg_exit_1031680c_1031680c.h"

uintptr_t free_onexitinit_103134d8(uint32_t pnx_entry, void *self, uintptr_t *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            edx = (*out_edx);
            goto E_103134e2;
        case 2:
            eax = (uintptr_t)in_eax;
            edx = (*out_edx);
            goto E_103134ec;
        case 3:
            eax = (uintptr_t)in_eax;
            edx = (*out_edx);
            goto E_103134f9;
        default:
            break;
    }
E_103134d8:;
    t1 = ((uintptr_t *)(XI_AT(-8) fn_10312fd6(0x80u, out_ecx)));
    t2 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_103134e2:;
    g_109f943c = eax;
    if (eax != 0)
    {
        goto L_103134f9;
    }
E_103134ec:;
    (XI_AT(-8) free_amsg_exit_1031680c(0u, (*out_ecx), 0x18u, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, out_ecx, out_edx));
    XI_TRAP(0x3134eeu, "no way on");
    return 0;
L_103134f9:;
E_103134f9:;
    t3 = *((uintptr_t *)eax);
    *((uintptr_t *)eax) = 0u;
    t4 = g_109f943c;
    g_109f9438 = t4;
    *out_edx = edx;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_onexitinit_103134d8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) free_onexitinit_103134d8(((a0) == 0x103134e2u ? 1u : (a0) == 0x103134ecu ? 2u : (a0) == 0x103134f9u ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
