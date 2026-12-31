/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200310 */
#define XI_TYPED
#include "menu_menu_mes_frnd_10200310.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: gcFriendServUpdateStart */
#ifdef XI_JUDGE32
#include "gcFriendServUpdateStart_100e7a20.h"
#ifdef XI_STACK
#define gcFriendServUpdateStart(sp, a0) (gcFriendServUpdateStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define gcFriendServUpdateStart(sp, a0) (gcFriendServUpdateStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void gcFriendServUpdateStart(uintptr_t);
#define gcFriendServUpdateStart(sp, ...) (gcFriendServUpdateStart)(__VA_ARGS__)
#endif
/* not converted yet: YkWndMessage_YkWndMessage_do_AddMessage7Code37B */
#ifdef XI_JUDGE32
#include "YkWndMessage_YkWndMessage_do_AddMessage7Code37B_10200080.h"
#ifdef XI_STACK
#define YkWndMessage_YkWndMessage_do_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) (YkWndMessage_YkWndMessage_do_AddMessage7Code37B)((a0), (struct YkWndMessage *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define YkWndMessage_YkWndMessage_do_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) (YkWndMessage_YkWndMessage_do_AddMessage7Code37B)((a0), (struct YkWndMessage *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void YkWndMessage_YkWndMessage_do_AddMessage7Code37B(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMessage_YkWndMessage_do_AddMessage7Code37B(sp, ...) (YkWndMessage_YkWndMessage_do_AddMessage7Code37B)(__VA_ARGS__)
#endif
/* not converted yet: IgnoreYNCallBack1 */
#ifdef XI_JUDGE32
#include "IgnoreYNCallBack1_10200280.h"
#ifdef XI_STACK
#define IgnoreYNCallBack1(sp, a0, a2, a3, a4) (IgnoreYNCallBack1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define IgnoreYNCallBack1(sp, a0, a2, a3, a4) (IgnoreYNCallBack1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void IgnoreYNCallBack1(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define IgnoreYNCallBack1(sp, ...) (IgnoreYNCallBack1)(__VA_ARGS__)
#endif
uintptr_t menu_menu_mes_frnd(void *self, struct o_10200310_1 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_101d1e90_v204 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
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
    uintptr_t t9;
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
        t1 = (IgnoreYNCallBack1(0, (uintptr_t)(&arg1->f_20), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (gcFriendServUpdateStart(-20, 0u), 0u);
        t5 = (*out_edx);
        if (((int32_t)t4) < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
            if ((*(&g_10662e98.f_c20)) != 0)
            {
                ecx = *(&g_10662e98.f_c20);
                t6 = arg1->f_24;
                t7 = arg1->f_20;
                t8 = arg1->f_1c;
                t9 = arg1->f_18;
                *out_edx = t9;
                t10 = (YkWndMessage_YkWndMessage_do_AddMessage7Code37B(-28, 0x0u, (uintptr_t)ecx, t6, t9, t8, t7, t8, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        t12 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851fc), in_esi, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}

#undef gcFriendServUpdateStart
#undef YkWndMessage_YkWndMessage_do_AddMessage7Code37B
#undef IgnoreYNCallBack1

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_menu_mes_frnd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_menu_mes_frnd((void *)(uintptr_t)(a0), (struct o_10200310_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
