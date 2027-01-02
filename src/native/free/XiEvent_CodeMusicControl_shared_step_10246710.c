/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246710 */
#define XI_TYPED
#include "XiEvent_CodeMusicControl_shared_step_10246710.h"

void XiEvent_CodeMusicControl_shared_step(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (param_1 == 0u)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
        goto L_10246768;
    }
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
    if (param_1 == 1u)
    {
        goto L_10246748;
    }
    if ((param_1 - 1u) != 2u)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
    if (((int32_t)((struct o_10246710_v3 *)ecx)->a_0[0].f_94) < 0)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
    edx = ((struct o_10246710_v3 *)ecx)->a_0[0].f_94;
    if (((int32_t)param_2) < 0)
    {
        goto L_10246741;
    }
    if (edx != param_2)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
L_10246741:;
    {
        *out_eax = ((struct o_10246710_v3 *)ecx)->a_0[0].f_48;
        return;
    }
L_10246748:;
    if (((int32_t)((struct o_10246710_v3 *)ecx)->a_0[0].f_94) < 0)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
    edx = ((struct o_10246710_v3 *)ecx)->a_0[0].f_94;
    if (((int32_t)param_2) < 0)
    {
        goto L_1024675e;
    }
    if (edx != param_2)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
L_1024675e:;
    {
        *out_eax = (uint32_t)(((int32_t)((struct o_10246710_v3 *)ecx)->a_0[0].f_4c) >> 0xcu);
        return;
    }
L_10246768:;
    if (((int32_t)((struct o_10246710_v3 *)ecx)->a_0[0].f_94) < 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = ((struct o_10246710_v3 *)ecx)->a_0[0].f_94;
        if (((int32_t)param_2) < 0)
        {
            goto L_10246780;
        }
        if (ecx != param_2)
        {
            eax = 0u;
            goto L_10246785;
        }
    L_10246780:;
        eax = 1u;
    }
L_10246785:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMusicControl_shared_step(a0, a1, a2, a3, a4) XiEvent_CodeMusicControl_shared_step((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
