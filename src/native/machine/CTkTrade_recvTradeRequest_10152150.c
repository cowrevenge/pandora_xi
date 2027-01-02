/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_recvTradeRequest_10152150.h"
#include "CTkTrade_AddSystemMessage_10151ad0.h"
#include "fn_10312090_10312090.h"

void CTkTrade_recvTradeRequest_10152150(struct o_10152150_0 *self, uintptr_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x74, 0xe8))) != 0)
    {
        goto L_1015216d;
    }
    if (self->f_c0 == 0)
    {
        goto L_1015216d;
    }
    eax = self->f_c0;
    if (eax != 1u)
    {
        goto L_101521b9;
    }
L_1015216d:;
    self->f_9c = (uint8_t)0u;
    if (arg_0xc == 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        fn_10312090((struct o_10001520_v178 *)(&self->f_9c), arg_0xc, 0x20u, arg_0xc, (*out_edx), out_edx);
        t1 = (*out_edx);
        edx = t1;
    }
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x74, 0xe8)) = arg_0x8;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0)) = arg_0x4;
    *out_ebx = (uintptr_t)(&self->a_0[0].f_74_4);
    ((XI_AT(-28) CTkTrade_AddSystemMessage(0u, 0x18u, (struct o_1000d400_0 *)(&self->a_0[0].f_74_4), (uintptr_t)(&self->f_9c), 0u, (*out_eax), reg_ebp, (*out_edi), (*out_esi), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    self->f_c4 = 1u;
    self->f_c0 = 1u;
L_101521b9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_recvTradeRequest_10152150(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CTkTrade_recvTradeRequest_10152150((struct o_10152150_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
