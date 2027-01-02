/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6fb0 */
#define XI_TYPED
#include "FFMsgSubA_do_sqPlayOnlineGetFriendInfo_wrapper_100f6fb0.h"
#include "FFMsgSubA_do_sqPlayOnlineGetFriendInfo_100f6c10.h"

void FFMsgSubA_do_sqPlayOnlineGetFriendInfo_wrapper(void *param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100f6fb0_t3 *)(uintptr_t)(xi_my + (-176)))
#else
    struct o_10005a40_v6732 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_100f6fb0_t3 l_b0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    l_b4.f_0 = (uintptr_t)(&l_b0);
    t1 = param_2;
    l_b8.f_0 = t1;
    t2 = param_1;
    l_bc.f_0 = (uintptr_t)t2;
    *out_eax = (uintptr_t)(&l_b0);
    *out_edx = (uintptr_t)t2;
    t3 = (XI_AT(-192) FFMsgSubA_do_sqPlayOnlineGetFriendInfo(0u, ((void *)(*out_ecx)), t2, t1, (struct o_100f6c10_4 *)(&l_b0), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, (struct o_100f6c10_13 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (eax != 0);
        return;
    }
}

#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubA_do_sqPlayOnlineGetFriendInfo_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FFMsgSubA_do_sqPlayOnlineGetFriendInfo_wrapper((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
