/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035900 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_shutdown_stream_10035900.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YmSoundElem_shutdown_stream_step_sound_stream_thread_stop */
#ifdef XI_JUDGE32
#include "YmSoundElem_shutdown_stream_step_sound_stream_thread_stop_10245d50.h"
#ifdef XI_STACK
#define YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YmSoundElem_shutdown_stream_step_sound_stream_thread_stop)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YmSoundElem_shutdown_stream_step_sound_stream_thread_stop)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(sp, ...) (YmSoundElem_shutdown_stream_step_sound_stream_thread_stop)(__VA_ARGS__)
#endif
/* not converted yet: YmSoundElem_shutdown_stream_step_SendCmd6 */
#ifdef XI_JUDGE32
#include "YmSoundElem_shutdown_stream_step_SendCmd6_10245ed0.h"
#ifdef XI_STACK
#define YmSoundElem_shutdown_stream_step_SendCmd6(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YmSoundElem_shutdown_stream_step_SendCmd6)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define YmSoundElem_shutdown_stream_step_SendCmd6(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YmSoundElem_shutdown_stream_step_SendCmd6)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t YmSoundElem_shutdown_stream_step_SendCmd6(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSoundElem_shutdown_stream_step_SendCmd6(sp, ...) (YmSoundElem_shutdown_stream_step_SendCmd6)(__VA_ARGS__)
#endif
void YmSoundElem_YmSoundElem_shutdown_stream(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)g_1046393c;
    uintptr_t iVar1;
    if (g_1046393c != 0)
    {
        *out_eax = ((uint32_t)YmSoundElem_shutdown_stream_step_SendCmd6(-4, (uintptr_t)((struct o_100355f0_t3 *)(*out_ecx)), (uint32_t)(*out_eax), 0u, 0u, (uint32_t)(*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx));
        iVar1 = (uintptr_t)g_1046393c;
        if (g_1046393c != 0)
        {
            *out_eax = (YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(-4, (uintptr_t)((struct o_100355f0_t3 *)(*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
            *out_eax = (XI_AT(-8) operator_delete(iVar1, out_eax, &pnx_callee_ecx));
            g_1046393c = 0;
        }
    }
    return;
}

#undef YmSoundElem_shutdown_stream_step_sound_stream_thread_stop
#undef YmSoundElem_shutdown_stream_step_SendCmd6

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_shutdown_stream(a0, a1, a2, a3) (XI_SP(a0) YmSoundElem_YmSoundElem_shutdown_stream((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
