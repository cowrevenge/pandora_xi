/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7ac0 */
#define XI_TYPED
#include "YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped_101d7ac0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "system_message_show_formatted_100a1ab0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped(void *self, uint32_t arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d4;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1066344c != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1066344c;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t6 = (*out_edx);
        g_10663450 = (uint16_t)((uint16_t)(g_10663450 - ((uint16_t)t5)));
        if (((uint8_t)arg1) != 0u)
        {
            edx = t6;
            goto L_101d7af7;
        }
        edx = t6;
        if (((int16_t)g_10663450) >= 0)
        {
            goto L_101d7bb0;
        }
    L_101d7af7:;
        l_58.f_0 = in_edi;
        if (((uint32_t)((int8_t)g_1066344d)) == 1u)
        {
            goto L_101d7b41;
        }
        eax = ((uint32_t)((int8_t)g_1066344d)) - 1u;
        if (((uint32_t)eax) == 1u)
        {
            goto L_101d7b1b;
        }
        eax = ((uint32_t)eax) - 1u;
        if (((uint32_t)eax) == 1u)
        {
            l_5c.f_0 = 0x70u;
            *out_edx = edx;
            (XI_AT(-96) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x70u, 0x70u >> 8, 0x70u >> 16, &pnx_callee_eax, out_edx));
            t7 = (*out_edx);
            edx = t7;
        }
    L_101d7b92:;
        if (g_105781f8 != 0)
        {
            eax = g_105781f8;
            l_58.f_0 = 0x80000000u;
            KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x80000000u);
        }
        g_1066344c = (uint8_t)0u;
    }
L_101d7bb0:;
    return reg_eax;
L_101d7b1b:;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = g_10663454;
    edx = ((-(1u < g_10663454)) & 0xbu) + 0xb2u;
L_101d7b65:;
    *(&l_54.a_c[1]) = eax;
    l_5c.f_0 = (uintptr_t)(&l_54);
    *(&l_54.a_c[2]) = g_10663458;
    (&l_54.a_c[0])[0] = (uint32_t)g_10663452;
    *out_edx = g_10663458;
    t8 = g_10663458;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-96) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    edx = t9;
    goto L_101d7b92;
L_101d7b41:;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = g_10663454;
    edx = ((-(1u < g_10663454)) & 0xbu) + 0xb1u;
    goto L_101d7b65;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
