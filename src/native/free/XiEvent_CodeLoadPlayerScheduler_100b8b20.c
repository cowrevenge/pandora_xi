/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8b20 */
#define XI_TYPED
#include "XiEvent_CodeLoadPlayerScheduler_100b8b20.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

void XiEvent_CodeLoadPlayerScheduler(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        if (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u)
        {
            t1 = ((struct o_10077950_v12 *)eax)->f_a0;
            *out_eax = t1;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = (uintptr_t)self;
                t2 = ((XI_AT(-28) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t3 = (*out_ecx);
            t4 = (*out_edx);
            (XI_AT(-28) YmScheduler_LoadAndExecute(t1, 0u, (uint32_t)t2 + 0x13f8u, 0x6e69616du, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLoadPlayerScheduler(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_CodeLoadPlayerScheduler((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
