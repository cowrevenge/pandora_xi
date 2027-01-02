/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200d30 */
#define XI_TYPED
#include "YkWndMessageList_YkWndMessageList_OnCalc_10200d30.h"
#include "YkWndMessageList_YkWndMessageList_MakeList_102007c0.h"
#include "YkWndMessageList_fn_100f6ed0_100f6ed0.h"

uint32_t YkWndMessageList_YkWndMessageList_OnCalc(struct o_10200d30_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (YkWndMessageList_fn_100f6ed0(&pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint16_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->f_64 = (uint8_t)1u;
    }
    if (self->f_64 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_64;
    }
    else
    {
        t3 = self->f_60;
        t4 = self->f_5c;
        t5 = self->f_58;
        *out_edx = t5;
        t6 = (XI_AT(-20) YkWndMessageList_YkWndMessageList_MakeList(0u, (struct o_102007c0_1 *)self, t5, t4, t3, t3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, (struct o_102007c0_12 *)in_ebx, in_edi, (struct o_102007c0_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_edx);
        if (((uint8_t)t6) == 0u)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            eax = t6;
            edx = t7;
            self->f_64 = (uint8_t)0u;
        }
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_YkWndMessageList_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) YkWndMessageList_YkWndMessageList_OnCalc((struct o_10200d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
