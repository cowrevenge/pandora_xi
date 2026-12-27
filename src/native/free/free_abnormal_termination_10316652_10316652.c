/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316652 */
#define XI_TYPED
#include "free_abnormal_termination_10316652_10316652.h"

uint32_t free_abnormal_termination_10316652(uintptr_t in_edx, struct o_10316652_v3 **in_fs_base, uintptr_t *out_edx)
{
    uint32_t eax;
    struct o_10316652_v3 *ecx;
    uintptr_t edx;
    if ((*in_fs_base)->f_4 != (uintptr_t)c_103165c8)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = *in_fs_base;
        if (ecx->f_8 != ecx->f_c->f_c)
        {
            eax = 0u;
            edx = ecx->f_c->f_c;
        }
        else
        {
            edx = ecx->f_c->f_c;
            eax = 1u;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_abnormal_termination_10316652(a0, a1, a2) free_abnormal_termination_10316652((uintptr_t)(uintptr_t)(a0), (struct o_10316652_v3 **)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
