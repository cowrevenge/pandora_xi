/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123120 */
#define XI_TYPED
#include "game_do_game_do_isInputOn_10123120.h"

/* not converted yet: game_do_isInputOn_a */
#ifdef XI_JUDGE32
#include "game_do_isInputOn_a_10123160.h"
#ifdef XI_STACK
#define game_do_isInputOn_a(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(game_do_isInputOn_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define game_do_isInputOn_a(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(game_do_isInputOn_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t game_do_isInputOn_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define game_do_isInputOn_a(sp, ...) (game_do_isInputOn_a)(__VA_ARGS__)
#endif
/* not converted yet: game_do_isInputOn */
#ifdef XI_JUDGE32
#include "game_do_isInputOn_10123220.h"
#ifdef XI_STACK
#define game_do_isInputOn(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(game_do_isInputOn)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define game_do_isInputOn(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(game_do_isInputOn)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t game_do_isInputOn(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define game_do_isInputOn(sp, ...) (game_do_isInputOn)(__VA_ARGS__)
#endif
uint32_t game_do_game_do_isInputOn(void *self, uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)game_do_isInputOn(-12, arg1, arg2, 0u, edx, &pnx_callee_eax, out_edx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_1012314b;
    }
    ecx = t2;
    edx = t3;
    t4 = ((uint32_t)game_do_isInputOn_a(-20, arg1, arg2, 0u, edx, out_edx));
    if (((uint8_t)t4) != 0u)
    {
        goto L_1012314b;
    }
    return 0u;
L_1012314b:;
    return 1u;
    return 0u;
}

#undef game_do_isInputOn_a
#undef game_do_isInputOn

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_isInputOn(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) game_do_game_do_isInputOn((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
