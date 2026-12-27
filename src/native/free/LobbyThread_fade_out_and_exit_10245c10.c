/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245c10 */
#define XI_TYPED
#include "LobbyThread_fade_out_and_exit_10245c10.h"
#include "LobbyThread_fade_out_and_exit_inner_step_100395b0.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"
#include "lobby_thread_clear_handle_10037340.h"

void LobbyThread_fade_out_and_exit(struct o_10038470_0 *in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_10038470_0 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = (uintptr_t)in_edx;
    t1 = (LobbyThread_fade_out_and_exit_inner_step((struct o_100395b0_0 *)g_10669098, out_eax, out_ecx), (uint32_t)(*out_eax));
    t2 = ((struct o_10038470_0 *)(*out_edx));
    if (g_1046393c == 0)
    {
        eax = t1;
        ecx = (uintptr_t)g_1046393c;
        edx = (uintptr_t)t2;
    }
    else
    {
        eax = t1;
        ecx = (uintptr_t)g_1046393c;
        edx = (uintptr_t)t2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)((struct o_10038470_0 *)edx);
        t3 = (SqsMusicVolumeFadeOut(0xffffffffu, 0, 0u, 0u, 0u, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    *out_edx = edx;
    lobby_thread_clear_handle();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_fade_out_and_exit(a0, a1, a2, a3, a4) LobbyThread_fade_out_and_exit((struct o_10038470_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
