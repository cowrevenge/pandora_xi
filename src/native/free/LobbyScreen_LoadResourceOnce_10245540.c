/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245540 */
#define XI_TYPED
#include "LobbyScreen_LoadResourceOnce_10245540.h"

/* not converted yet: Lobby_load_and_execute_scheduler */
#ifdef XI_JUDGE32
#include "Lobby_load_and_execute_scheduler_10245480.h"
#ifdef XI_STACK
#define Lobby_load_and_execute_scheduler(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, ...) (Lobby_load_and_execute_scheduler)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define Lobby_load_and_execute_scheduler(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, ...) (Lobby_load_and_execute_scheduler)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void Lobby_load_and_execute_scheduler(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define Lobby_load_and_execute_scheduler(sp, ...) (Lobby_load_and_execute_scheduler)(__VA_ARGS__)
#endif
void LobbyScreen_LoadResourceOnce(struct o_n9019 **arg1, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_4;
    a_4 = (uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10245540_v6 *t1;
    if (g_10669094 == 0)
    {
        l_4 = (uintptr_t)arg1;
        l_8 = (uintptr_t)(&a_4);
        *out_eax = (uintptr_t)arg1;
        t1 = (Lobby_load_and_execute_scheduler(0, (uintptr_t)(&a_4), (uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&a_4), (uintptr_t)arg1), ((struct o_10245540_v6 *)(*out_eax)));
        g_10669094 = (struct o_n9018 *)t1->f_0;
    }
    return;
}

#undef Lobby_load_and_execute_scheduler
#undef a_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyScreen_LoadResourceOnce(a0, a1, a2) (XI_SP(a1) LobbyScreen_LoadResourceOnce((struct o_n9019 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
