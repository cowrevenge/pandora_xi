/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaaf0 */
#define XI_TYPED
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_100eaaf0.h"

/* not converted yet: game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step */
#ifdef XI_JUDGE32
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step_100eaa20.h"
#ifdef XI_STACK
#define game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(sp, ...) (game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step)(__VA_ARGS__)
#endif
uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(uint32_t pnx_entry, void *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, struct x_menu_conf1 *arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            goto E_100eaaf8;
        case 2:
            goto E_100eab0e;
        default:
            break;
    }
E_100eaaf0:;
    if (((uint8_t)arg1) != 7u)
    {
        goto L_100eab0e;
    }
E_100eaaf8:;
    *out_eax = arg1;
    t1 = XI_CALL_AT(0, (uintptr_t)g_104ca3f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)self, (uintptr_t)7u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_100eab0e:;
E_100eab0e:;
    *out_eax = arg1;
    t2 = ((uint32_t)game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(-24, arg1, (uintptr_t)arg2, arg3, arg4, arg5, out_eax));
    return (t2 & 0xffffff00u) | 1u;
    return 0u;
}

#undef game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(((a0) == 0x100eaaf8u ? 1u : (a0) == 0x100eab0eu ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
