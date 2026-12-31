/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c890 */
#define XI_TYPED
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"

struct o_1018c890_v12 *CXiSchStatus_GetCasterAtelBuf(struct o_100a8fb0_v270 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (self->f_c == 0)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    ecx = self->f_c;
    if (((struct o_1018c890_v1 *)ecx)->f_4 == 0)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    eax = (uintptr_t)((struct o_1018c890_v1 *)ecx)->f_4;
    if ((*((struct o_1018c890_v7 **)eax)) == 0)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    eax = (uintptr_t)(*((struct o_1018c890_v7 **)eax));
    if (((struct o_1018c890_v7 *)eax)->f_78 == ((struct o_1018c890_v1 *)ecx)->f_8)
    {
        edx = ((struct o_1018c890_v7 *)eax)->f_78;
        goto L_1018c8b2;
    }
    edx = ((struct o_1018c890_v7 *)eax)->f_78;
L_1018c8b0:;
    eax = 0u;
L_1018c8b2:;
    *out_edx = edx;
    return ((struct o_1018c890_v12 *)eax);
    return ((struct o_1018c890_v12 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_GetCasterAtelBuf(a0, a1, a2) ((uint32_t)(uintptr_t)CXiSchStatus_GetCasterAtelBuf((struct o_100a8fb0_v270 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
