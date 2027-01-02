/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102001d0 */
#define XI_TYPED
#include "YkWndMessageReply_menu_mes_rcv_102001d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IgnoreYNCallBack1_10200280.h"
#include "gcFriendServUpdateStart_100e7a20.h"

/* not converted yet: YkWndMessageReply1_OnKeyDown_shared_step */
#ifdef XI_JUDGE32
#include "YkWndMessageReply1_OnKeyDown_shared_step_100f7590.h"
#ifdef XI_STACK
#define YkWndMessageReply1_OnKeyDown_shared_step(sp, a0, a1, a2, a3, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessageReply1_OnKeyDown_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkWndMessageReply1_OnKeyDown_shared_step(sp, a0, a1, a2, a3, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessageReply1_OnKeyDown_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkWndMessageReply1_OnKeyDown_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define YkWndMessageReply1_OnKeyDown_shared_step(sp, ...) (YkWndMessageReply1_OnKeyDown_shared_step)(__VA_ARGS__)
#endif
uintptr_t YkWndMessageReply_menu_mes_rcv(void *self, struct o_102001d0_1 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t1 = ((XI_AT(-16) IgnoreYNCallBack1((uintptr_t)(&arg1->f_20), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = gcFriendServUpdateStart(0u);
        t5 = (*out_edx);
        if (((int32_t)t4) < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            t6 = (uintptr_t)arg1->f_24;
            t7 = arg1->f_20;
            t8 = arg1->f_1c;
            t9 = arg1->f_18;
            *out_edx = t8;
            {
                l_20.f_0 = t9;
                l_1c.f_0 = t8;
                t10 = ((uint32_t)YkWndMessageReply1_OnKeyDown_shared_step(-36, t6, (uintptr_t)c_10200230, 0x19u, t7, &pnx_callee_eax, 0u, 0u, t7, t6, (uintptr_t)c_10200230, 0x19u));
            }
            t11 = (*out_edx);
            if (t10 != 0u)
            {
                eax = t10;
                edx = t11;
            }
            else
            {
                eax = t10;
                edx = t11;
                g_10663ac8 = (uint8_t)1u;
            }
        }
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t12 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851e8), reg_esi, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}

#undef YkWndMessageReply1_OnKeyDown_shared_step
#undef l_1c
#undef l_20
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageReply_menu_mes_rcv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndMessageReply_menu_mes_rcv((void *)(uintptr_t)(a0), (struct o_102001d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
