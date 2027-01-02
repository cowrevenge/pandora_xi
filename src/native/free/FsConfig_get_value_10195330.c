/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195330 */
#define XI_TYPED
#include "FsConfig_get_value_10195330.h"
#include "FsConfig_getConfigEntry_101954d0.h"

void FsConfig_get_value(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10195240_0 *in0_ecx = ((struct o_10195240_0 *)(*out_ecx));
    struct o_10195240_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_10195330_v11 *eax;
    uintptr_t edx;
    struct o_10195330_v11 *t1;
    uintptr_t t2;
    *out_eax = param_1;
    *out_edx = in_edx;
    t1 = ((struct o_10195330_v11 *)FsConfig_getConfigEntry_101954d0((struct o_101954d0_0 *)self, param_1, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        goto L_10195344;
    }
    *out_edx = edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10195344:;
    *out_edx = edx;
    {
        *out_eax = eax->f_8;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_get_value(a0, a1, a2, a3) FsConfig_get_value((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
