/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ba970 */
#define XI_TYPED
#include "XiEvent_CodeSetOwnRenderFlags3d_100ba970.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetOwnRenderFlags3d(struct o_100b3540_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (g_10480af0.a_0[param_1->f_2_2] != 0)
    {
        eax = param_1->f_2_2;
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)param_1;
            t1 = ((XI_AT(-12) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        eax = t1;
        t2 = (((uint32_t)eax & 1u) << 0xcu) ^ (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_12c & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_12c >> 8u) & 0xefu) << 8u));
        ((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_12c = t2;
    }
    t3 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t3 + 3u));
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetOwnRenderFlags3d(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_CodeSetOwnRenderFlags3d((struct o_100b3540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
