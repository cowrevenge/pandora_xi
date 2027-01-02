/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca210 */
#define XI_TYPED
#include "atrac3_dec_decode_frame_102ca210.h"
#include "atrac3_dec_decode_frame_impl_102ca260.h"

uint32_t atrac3_dec_decode_frame(uintptr_t *arg4, struct o_100013c0_t3 *arg5, struct o_102ca210_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    arg1->f_1c = arg2;
    arg1->f_20 = arg3;
    t1 = *arg4;
    arg1->f_28 = t1;
    *out_eax = t1;
    t2 = (XI_AT(-12) atrac3_dec_decode_frame_impl(0u, (struct o_102ca260_1 *)arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        goto L_102ca240;
    }
    return 0x80000005u;
L_102ca240:;
    if (eax != 1u)
    {
        goto L_102ca253;
    }
    arg5->f_0 = 0u;
    return 0u;
L_102ca253:;
    t3 = arg1->f_2c;
    arg5->f_0 = t3;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_decode_frame(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) atrac3_dec_decode_frame((uintptr_t *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_102ca210_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
