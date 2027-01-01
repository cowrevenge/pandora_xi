/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6fb0 */
#define XI_TYPED
#include "FFMsgSubA_do_sqPlayOnlineGetFriendInfo_wrapper_100f6fb0.h"

/* not converted yet: FFMsgSubA_do_sqPlayOnlineGetFriendInfo */
#ifdef XI_JUDGE32
#include "FFMsgSubA_do_sqPlayOnlineGetFriendInfo_100f6c10.h"
#ifdef XI_STACK
#define FFMsgSubA_do_sqPlayOnlineGetFriendInfo(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FFMsgSubA_do_sqPlayOnlineGetFriendInfo)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define FFMsgSubA_do_sqPlayOnlineGetFriendInfo(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FFMsgSubA_do_sqPlayOnlineGetFriendInfo)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t FFMsgSubA_do_sqPlayOnlineGetFriendInfo(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsgSubA_do_sqPlayOnlineGetFriendInfo(sp, ...) (FFMsgSubA_do_sqPlayOnlineGetFriendInfo)(__VA_ARGS__)
#endif
void FFMsgSubA_do_sqPlayOnlineGetFriendInfo_wrapper(void *param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_bc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100f6fb0_t3 *)(uintptr_t)(xi_my + (-176)))
#else
    struct o_10010020_4 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_10010020_4 l_b4;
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
    t3 = FFMsgSubA_do_sqPlayOnlineGetFriendInfo(-192, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t2, t1, (uintptr_t)(&l_b0), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (eax != 0);
        return;
    }
}

#undef FFMsgSubA_do_sqPlayOnlineGetFriendInfo
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubA_do_sqPlayOnlineGetFriendInfo_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FFMsgSubA_do_sqPlayOnlineGetFriendInfo_wrapper((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
