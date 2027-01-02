/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286750 */
#define XI_TYPED
#include "sqmdDMBUpdaterEncode_inner_step_a_10286750.h"

void sqmdDMBUpdaterEncode_inner_step_a(struct o_10286750_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if (param_1 == 0)
    {
        goto L_10286779;
    }
    if (param_2 == 0u)
    {
        goto L_10286779;
    }
    if (((int32_t)param_1->f_44) <= 0)
    {
        goto L_10286779;
    }
    edx = param_1->f_44;
    eax = 0u;
    ecx = (uintptr_t)param_1->f_3c;
L_1028676d:;
    t1 = *((uint32_t *)ecx);
    if (t1 == param_2)
    {
        goto L_1028677e;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_1028676d;
    }
L_10286779:;
    eax = 0xefbeddbau;
L_1028677e:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBUpdaterEncode_inner_step_a(a0, a1, a2, a3) sqmdDMBUpdaterEncode_inner_step_a((struct o_10286750_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
