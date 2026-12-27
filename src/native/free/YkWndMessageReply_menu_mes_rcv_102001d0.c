/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102001d0 */
#define XI_TYPED
#include "YkWndMessageReply_menu_mes_rcv_102001d0.h"

/* not converted yet: gcFriendServUpdateStart */
#ifdef XI_JUDGE32
#include "gcFriendServUpdateStart_100e7a20.h"
#define gcFriendServUpdateStart(a0) (gcFriendServUpdateStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void gcFriendServUpdateStart(uintptr_t);
#endif
/* not converted yet: YkWndMessageReply1_OnKeyDown_shared_step */
#ifdef XI_JUDGE32
#include "YkWndMessageReply1_OnKeyDown_shared_step_100f7590.h"
#define YkWndMessageReply1_OnKeyDown_shared_step(a0, a1, a2, a3, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessageReply1_OnKeyDown_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t YkWndMessageReply1_OnKeyDown_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#endif
/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndMessageReply_menu_mes_rcv(void *self, struct o_102001d0_1 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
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
        t1 = XI_CALL((uintptr_t)c_10200280, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&arg1->f_20), (uintptr_t)in_edi, (uintptr_t)in_esi);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_edx = t3;
        t4 = (gcFriendServUpdateStart(0u), 0u);
        t5 = (uint32_t)(*out_edx);
        if (((int32_t)t4) < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            t6 = arg1->f_24;
            t7 = arg1->f_20;
            t8 = arg1->f_1c;
            t9 = arg1->f_18;
            *out_edx = t8;
            t10 = ((uint32_t)YkWndMessageReply1_OnKeyDown_shared_step(t9, t8, t7, t6, out_eax, 0u, 0u, t6, t9, t8, t7));
            t11 = (uint32_t)(*out_edx);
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
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t12 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103851e8), in_esi, out_edx), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageReply_menu_mes_rcv(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YkWndMessageReply_menu_mes_rcv((void *)(uintptr_t)(a0), (struct o_102001d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
