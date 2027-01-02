/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007a700 */
#define XI_TYPED
#include "cmdf_COM_LOCKON_1007a700.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"

void cmdf_COM_LOCKON(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_1057876c == 0)
    {
        edx = in_edx;
        goto L_1007a723;
    }
    ecx = g_1057876c;
    t1 = ((struct o_10020ba0_v258 *)ecx)->f_5c_1;
    if ((t1 & 3u) == 0u)
    {
        goto L_1007a71c;
    }
    *out_edx = in_edx;
    (XI_AT(-8) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)ecx, 0u, (*out_edx), out_ecx, out_edx));
    t2 = (*out_edx);
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
L_1007a71c:;
    *out_edx = in_edx;
    (XI_AT(-8) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)ecx, 1u, (*out_edx), out_ecx, out_edx));
    t3 = (*out_edx);
    edx = t3;
L_1007a723:;
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_LOCKON(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmdf_COM_LOCKON((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
