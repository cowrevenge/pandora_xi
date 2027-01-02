/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d97e0 */
#define XI_TYPED
#include "YkWndAuctionMain_do_OnUpdatePrimitive_101d97e0.h"
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uintptr_t YkWndAuctionMain_do_OnUpdatePrimitive(struct o_1011acc0_0 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_16 (*(uint16_t *)(uintptr_t)(xi_my + (-22)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(uint16_t *)(uintptr_t)(xi_my + (-18)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100033c0_v18 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    uint16_t l_18;
    uint16_t l_16;
    uint16_t l_14;
    uint16_t l_12;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100033c0_v18 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    struct o_100033c0_v18 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = g_10578204;
    l_18 = (uint16_t)0u;
    l_16 = (uint16_t)0u;
    l_14 = (uint16_t)0u;
    l_12 = (uint16_t)0u;
    l_1c.f_0 = in_esi;
    l_20.f_0 = (uintptr_t)(&l_8);
    {
        pnx_callee_eax = (uintptr_t)(&l_8);
        t2 = ((XI_AT(-36) CTkItemInfo_OnUpdatePrimitive((struct o_1013e560_0 *)t1, &l_8, &pnx_callee_eax, &reg_ecx, out_edx)), ((struct o_100033c0_v18 *)pnx_callee_eax));
    }
    l_10.f_0 = t2->f_0;
    l_20.f_0 = (uintptr_t)(&l_18);
    t3 = t2->f_4;
    l_c.f_0 = t3;
    t4 = t2->f_0;
    CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)arg1, (uintptr_t)(&l_18));
    t5 = (((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_c.f_0 + 2))))) + ((uint32_t)((int16_t)l_16))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_10.f_0 + 2)))));
    l_20.f_0 = t5;
    t6 = (uint32_t)((int16_t)l_18);
    l_24.f_0 = t6;
    *out_edx = (uint32_t)((int16_t)l_16);
    t7 = l_16;
    t8 = (XI_AT(-40) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)arg1, t6, t5, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef l_10
#undef l_12
#undef l_14
#undef l_16
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_do_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndAuctionMain_do_OnUpdatePrimitive((struct o_1011acc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
