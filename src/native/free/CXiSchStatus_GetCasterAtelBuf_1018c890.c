/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c890 */
#define XI_TYPED
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"

struct o_1018c890_eax *CXiSchStatus_GetCasterAtelBuf(struct o_1018c890_0 *self, uint32_t in_edx, uint32_t *out_edx)
{
    struct o_1018c890_eax *eax;
    struct o_1018c890_ecx *ecx;
    uint32_t edx;
    if (self->f_c == 0)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    ecx = self->f_c;
    if (ecx->f_4 == 0)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    eax = ecx->f_4;
    if (eax->f_0 == 0)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    eax = eax->f_0;
    if (eax->f_78 == ecx->f_8)
    {
        edx = eax->f_78;
        goto L_1018c8b2;
    }
    edx = eax->f_78;
L_1018c8b0:;
    eax = 0;
L_1018c8b2:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_GetCasterAtelBuf(a0, a1, a2) ((uint32_t)(uintptr_t)CXiSchStatus_GetCasterAtelBuf((struct o_1018c890_0 *)(uintptr_t)(a0), (a1), (a2)))
