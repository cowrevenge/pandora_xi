/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000be10 */
#define XI_TYPED
#include "CDx_SetVertexShaderCached_1000be10.h"

uintptr_t CDx_SetVertexShaderCached(struct o_1000be10_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t t1;
    struct o_n21802 **t2;
    uintptr_t t3;
    if (param_2 != 0u)
    {
        goto L_1000be27;
    }
    param_1->f_9fc = param_2;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return in_eax;
L_1000be27:;
    t1 = param_1->f_9fc;
    if (t1 == param_2)
    {
        eax = in_eax;
    }
    else
    {
        t2 = param_1->f_c;
        reg_eax = (uintptr_t)t2;
        t3 = XI_CALL((uintptr_t)(*t2)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*t2), (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)param_2);
        eax = t3;
        param_1->f_9fc = param_2;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_SetVertexShaderCached(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CDx_SetVertexShaderCached((struct o_1000be10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
