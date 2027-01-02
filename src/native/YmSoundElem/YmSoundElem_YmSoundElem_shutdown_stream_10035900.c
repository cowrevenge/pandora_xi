/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035900 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_shutdown_stream_10035900.h"
#include "YmSoundElem_shutdown_stream_step_SendCmd6_10245ed0.h"
#include "YmSoundElem_shutdown_stream_step_sound_stream_thread_stop_10245d50.h"
#include "operator_delete_10311bf0.h"

void YmSoundElem_YmSoundElem_shutdown_stream(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)g_1046393c;
    uintptr_t iVar1;
    if (g_1046393c != 0)
    {
        *out_eax = (XI_AT(-8) YmSoundElem_shutdown_stream_step_SendCmd6((struct o_10245ed0_0 *)((struct o_10018850_v64 *)(*out_ecx)), (*out_eax), 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx));
        iVar1 = (uintptr_t)g_1046393c;
        if (g_1046393c != 0)
        {
            *out_eax = ((XI_AT(-8) YmSoundElem_shutdown_stream_step_sound_stream_thread_stop((struct o_10245d50_0 *)((struct o_10018850_v64 *)(*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
            *out_eax = (XI_AT(-12) operator_delete(iVar1, out_eax, &pnx_callee_ecx));
            g_1046393c = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_shutdown_stream(a0, a1, a2, a3) (XI_SP(a0) YmSoundElem_YmSoundElem_shutdown_stream((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
