/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129c70 */
#define XI_TYPED
#include "CTkMsgWinData_fn_10129c70_10129c70.h"
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"
#include "CTkMsgWinData_fn_10129d00_10129d00.h"

uintptr_t CTkMsgWinData_fn_10129c70(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10129bb0_v6 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10129bb0_v6 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = arg_0x4;
    *out_ecx = self;
    t2 = ((struct o_10129bb0_v6 *)CTkMsgWinData_fn_10129cd0(t1, in_edx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10129c87;
    }
    edx = t4;
    *out_edx = edx;
    return 0x80808080u;
L_10129c87:;
    t5 = ((uint32_t)ecx & 0xffff0000u) | eax->f_2_1;
    arg_0x4 = t5;
    *out_edx = edx;
    return CTkMsgWinData_fn_10129d00(t5, (uintptr_t)eax, edx, out_edx);
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10129c70(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CTkMsgWinData_fn_10129c70((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
