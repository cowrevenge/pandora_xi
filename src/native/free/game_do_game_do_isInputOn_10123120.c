/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123120 */
#define XI_TYPED
#include "game_do_game_do_isInputOn_10123120.h"
#include "game_do_isInputOn_10123220.h"
#include "game_do_isInputOn_a_10123160.h"

uint32_t game_do_game_do_isInputOn(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = game_do_isInputOn(arg1, arg2, 0u, edx, &pnx_callee_eax, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_1012314b;
    }
    ecx = t2;
    edx = t3;
    t4 = game_do_isInputOn_a(arg1, arg2, 0u, edx, out_edx);
    if (((uint8_t)t4) != 0u)
    {
        goto L_1012314b;
    }
    return 0u;
L_1012314b:;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_isInputOn(a0, a1, a2, a3, a4, a5, a6) game_do_game_do_isInputOn((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
