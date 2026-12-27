/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ba100 */
#define XI_TYPED
#include "XiEvent_CodeGetLanguageId_100ba100.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeGetLanguageId(struct o_100afcf0_0 *self, uint32_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t edx;
    if (((int8_t)((struct o_1008aec0_v8 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_1008aec0_v8 *)g_10456a28)->f_8;
        edx = (in_edx & 0xffffff00u) | ((struct o_1008aec0_v8 *)g_10456a28)->f_18_1;
    }
    else
    {
        eax = ((struct o_1008aec0_v8 *)g_10456a28)->f_8;
        edx = (in_edx & 0xffffff00u) | ((struct o_1008aec0_v8 *)g_10456a28)->f_18_1;
        if (eax == 2u)
        {
            goto L_100ba11d;
        }
        if (eax != 3u)
        {
            goto L_100ba122;
        }
    L_100ba11d:;
        eax = 1u;
    }
L_100ba122:;
    if (eax == 1u)
    {
        goto L_100ba175;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_100ba15c;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_100ba143;
    }
    (XiEvent_setwork((uintptr_t)self, 1u, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
L_100ba143:;
    (XiEvent_setwork((uintptr_t)self, 1u, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
L_100ba15c:;
    (XiEvent_setwork((uintptr_t)self, 1u, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
L_100ba175:;
    (XiEvent_setwork((uintptr_t)self, 1u, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeGetLanguageId(a0, a1, a2) XiEvent_CodeGetLanguageId((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1))
