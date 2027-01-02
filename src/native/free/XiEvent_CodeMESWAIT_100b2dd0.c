/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2dd0 */
#define XI_TYPED
#include "XiEvent_CodeMESWAIT_100b2dd0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiSkeletonActor_XiSkeletonActor_SpeakStop_100ce160.h"

void XiEvent_CodeMESWAIT(struct o_100b2dd0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((uint32_t)((int8_t)g_10488208)) == 0u)
    {
        goto L_100b2e0b;
    }
    eax = (uint32_t)((int8_t)g_10488208);
    if (((uint32_t)eax) == 1u)
    {
        goto L_100b2e02;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_100b2e93;
    }
    eax = ((uint32_t)eax) - 1u;
    g_104804c2 = (uint8_t)1u;
    g_104808f0 = (uint8_t)1u;
    g_10487034 = (uint8_t)1u;
    self->f_25a = (uint8_t)1u;
    return;
L_100b2e02:;
    self->f_25a = (uint8_t)1u;
    return;
L_100b2e0b:;
    t1 = self->f_260;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    if (((struct o_100b1fa0_v2 *)t1)->f_164 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((struct o_100b1fa0_v2 *)t1)->f_164;
        if (g_10480af0.a_0[(uint16_t)((uint32_t)eax)] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
            ((struct o_10077950_v12 *)eax)->f_14e = (uint16_t)0u;
            if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100b1fa0_v2 *)self->f_260)->f_164])->f_120_4 >> 9u) & 1u)
            {
                eax = g_10480af0.a_0[((struct o_100b1fa0_v2 *)self->f_260)->f_164];
                edx = ((struct o_100b1fa0_v2 *)self->f_260)->f_164;
                if (((struct o_10077950_v12 *)eax)->f_a0 != 0)
                {
                    edi = ((struct o_10077950_v12 *)eax)->f_a0;
                    *out_eax = eax;
                    t2 = CYyObject_IsKindOf((uintptr_t *)edi, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
                    t3 = (*out_edx);
                    if (((uint8_t)t2) != 0u)
                    {
                        eax = t2;
                        edx = t3;
                        XiSkeletonActor_XiSkeletonActor_SpeakStop((struct o_100cb390_0 *)edi, (*out_edx), &pnx_callee_eax, out_edx);
                    }
                }
            }
        }
    }
    ((struct o_100b1fa0_v2 *)self->f_260)->f_164 = (uint16_t)0u;
L_100b2e93:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMESWAIT(a0, a1, a2, a3) XiEvent_CodeMESWAIT((struct o_100b2dd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
