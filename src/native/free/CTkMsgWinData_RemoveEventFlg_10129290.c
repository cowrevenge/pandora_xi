/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129290 */
#define XI_TYPED
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"

uintptr_t CTkMsgWinData_RemoveEventFlg(struct o_10129290_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1012b2d0_v11 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10129290_v20 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1012b2d0_v11 l_8;
    struct o_10129290_v20 *l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_8.f_0_4 = t1;
    if (((uint16_t)t1) == 0xffffu)
    {
        eax = t1;
        edx = t2;
        edi = in_edi;
    }
    else
    {
        edx = t2;
        loc_8 = t1;
        l_10.f_0 = in_edi;
    L_101292aa:;
        l_14.f_0 = (uintptr_t)(&l_4);
        l_18.f_0 = (uintptr_t)(&l_8);
        *out_edx = edx;
        (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)self, (struct o_100af180_3 *)(&l_8), (struct o_10004ed0_0 *)(&l_4), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
        t3 = (*out_edx);
        if (((int32_t)arg1) > ((int32_t)l_4->f_c))
        {
            eax = (uintptr_t)l_4;
            edx = t3;
        }
        else
        {
            eax = (uintptr_t)l_4;
            edx = t3;
            ((struct o_10129290_v20 *)eax)->f_12 = (uint8_t)0u;
        }
        if (l_8.f_0_2 != 0xffffu)
        {
            goto L_101292aa;
        }
        edi = l_10.f_0;
    }
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_RemoveEventFlg(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMsgWinData_RemoveEventFlg((struct o_10129290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
