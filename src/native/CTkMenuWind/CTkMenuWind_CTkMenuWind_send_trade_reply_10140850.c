/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140850 */
#define XI_TYPED
#include "CTkMenuWind_CTkMenuWind_send_trade_reply_10140850.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"

uintptr_t CTkMenuWind_CTkMenuWind_send_trade_reply(uintptr_t in_eax, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg_0x4;
#endif
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uintptr_t t1;
    if (((int32_t)arg_0x4) < 0)
    {
        eax = (uint32_t)in_eax & 0xffffff00u;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | 5u;
    }
    arg_0x4 = (arg_0x4 & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 8);
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    arg_0x4 = (arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)1u)) << 24);
    l_4.f_0 = 1u;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    t1 = g_1057876c;
    arg_0x4 = (arg_0x4 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    arg_at_4.f_0_4 = arg_0x4;
    CTkInputCtrl_fn_10157780((struct o_10157780_0 *)t1, (uint32_t *)(&arg_at_4), 1u);
    return reg_eax;
}

#undef arg_at_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_CTkMenuWind_send_trade_reply(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkMenuWind_CTkMenuWind_send_trade_reply((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5))))
