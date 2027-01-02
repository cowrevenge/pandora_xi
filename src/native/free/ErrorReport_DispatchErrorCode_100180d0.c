/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100180d0 */
#define XI_TYPED
#include "ErrorReport_DispatchErrorCode_100180d0.h"
#include "XiErrDisposeDialog_10018140.h"
#include "XiErrMsgGetErrCode_10017d90.h"

void ErrorReport_DispatchErrorCode(void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10350988.a_0[0].f_0 == 0x270fu)
    {
        eax = g_10350988.a_0[0].f_0;
        ecx = (uintptr_t)self;
        goto L_100180fb;
    }
    eax = g_10350988.a_0[0].f_0;
    ecx = (uintptr_t)(&g_10350988);
    esi = 0u;
L_100180e9:;
    if ((uint32_t)eax == arg1)
    {
        goto L_10018107;
    }
    if (((struct o_10017d90_v152 *)ecx)[1].f_0 != 0x270fu)
    {
        eax = ((struct o_10017d90_v152 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10017d90_v152 *)ecx) + (1)));
        esi = esi + 1u;
        goto L_100180e9;
    }
    eax = ((struct o_10017d90_v152 *)ecx)[1].f_0;
    ecx = (uintptr_t)((((struct o_10017d90_v152 *)ecx) + (1)));
L_100180fb:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-16) XiErrDisposeDialog(0u, arg1, reg_ebp, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_10018107:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_ecx = (uintptr_t)((struct o_10017d90_v152 *)ecx);
        t1 = (XI_AT(-16) XiErrMsgGetErrCode(0u, arg1, 0u, 0u, 0u, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        eax = (uintptr_t)(&g_103d3c84);
    }
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)g_1035097c[(int32_t)(((struct o_1035098c *)&g_10350988.a_0[0].p_4)->a_0[(int32_t)esi].f_0)], 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1035098c *)&g_10350988.a_0[0].p_4)->a_0[(int32_t)esi].f_0, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_DispatchErrorCode(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) ErrorReport_DispatchErrorCode((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
