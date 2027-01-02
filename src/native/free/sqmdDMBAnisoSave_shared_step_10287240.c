/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287240 */
#define XI_TYPED
#include "sqmdDMBAnisoSave_shared_step_10287240.h"

void sqmdDMBAnisoSave_shared_step(struct o_10287240_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if (param_1 == 0)
    {
        goto L_10287269;
    }
    if (param_2 == 0)
    {
        goto L_10287269;
    }
    if (((int32_t)param_1->f_24) <= 0)
    {
        goto L_10287269;
    }
    edx = param_1->f_24;
    eax = 0u;
    ecx = (uintptr_t)param_1->f_1c;
L_1028725d:;
    t1 = *((uint32_t *)ecx);
    if (t1 == param_2)
    {
        goto L_1028726e;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_1028725d;
    }
L_10287269:;
    eax = 0xefbeddbau;
L_1028726e:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBAnisoSave_shared_step(a0, a1, a2) sqmdDMBAnisoSave_shared_step((struct o_10287240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
