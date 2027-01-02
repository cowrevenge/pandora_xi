/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3130 */
#define XI_TYPED
#include "gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a_100e3130.h"
#include "FsReadingPages_close_wrapper_100da5c0.h"
#include "game_touch_globals_indirect_a_100da5b0.h"

uint32_t gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a(uintptr_t self, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (game_touch_globals_indirect_a(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)t1) <= 0)
    {
        eax = t1;
        esi = 0u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebp = t1;
        esi = 0u;
        edi = 0u;
    L_100e3147:;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = ((XI_AT(-24) FsReadingPages_close_wrapper(edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = eax;
            eax = (uint32_t)arg2 + (((uint16_t)esi) * 0x10u);
            esi = esi + 1u;
        L_100e3163:;
            t7 = *((uint8_t *)edx);
            *((uint8_t *)eax) = (uint8_t)((uint8_t)t7);
            if (((uint8_t)t7) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_100e3163;
            }
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)ebp))
        {
            edi = edi + 1u;
            goto L_100e3147;
        }
    }
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)esi);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
