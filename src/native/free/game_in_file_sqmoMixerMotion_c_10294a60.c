/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294a60 */
#define XI_TYPED
#include "game_in_file_sqmoMixerMotion_c_10294a60.h"
#include "Sqgx_in_file_sqArray_c_102a3830.h"
#include "sqMemFree_10276110.h"

uint32_t game_in_file_sqmoMixerMotion_c(struct o_10294a60_0 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (arg1->f_2c == 0)
    {
        ecx = arg1->f_2c;
        edx = in_edx;
    }
    else
    {
        ecx = arg1->f_2c;
        *out_ecx = ecx;
        *out_edx = in_edx;
        ((XI_AT(-12) Sqgx_in_file_sqArray_c(&arg1->f_2c, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (arg1->f_30 != 0u)
    {
        eax = arg1->f_30;
        (XI_AT(-16) sqMemFree(eax, (uintptr_t)(&g_103bb674), 0x6fu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoMixerMotion_c(a0, a1, a2, a3, a4) (XI_SP(a2) game_in_file_sqmoMixerMotion_c((struct o_10294a60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
