/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226d80 */
#define XI_TYPED
#include "KaListBox_do_player_is_on_chocobo_10226d80.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_status_blocks_action_101cbec0.h"

/* not converted yet: menu_abisortw_DrawStr_shared_step */
#ifdef XI_JUDGE32
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"
#ifdef XI_STACK
#define menu_abisortw_DrawStr_shared_step(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(menu_abisortw_DrawStr_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define menu_abisortw_DrawStr_shared_step(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(menu_abisortw_DrawStr_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t menu_abisortw_DrawStr_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define menu_abisortw_DrawStr_shared_step(sp, ...) (menu_abisortw_DrawStr_shared_step)(__VA_ARGS__)
#endif
void KaListBox_do_player_is_on_chocobo(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = call_player_actor_status_is_stub(in_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10226d8f;
    }
    {
        *out_eax = 4u;
        return;
    }
L_10226d8f:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = player_is_on_chocobo(eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10226deb;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = player_is_on_mount(eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10226deb;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t10 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10226db0;
    }
    {
        *out_eax = 5u;
        return;
    }
L_10226db0:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t13 = (player_status_blocks_action(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10226dbf;
    }
    {
        *out_eax = 6u;
        return;
    }
L_10226dbf:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t16 = KmItem_fn_100fc160();
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    if (!(((uint32_t)eax >> 8u) & 1u))
    {
        goto L_10226dcf;
    }
    {
        *out_eax = 2u;
        return;
    }
L_10226dcf:;
    *out_eax = param_1;
    t18 = menu_abisortw_DrawStr_shared_step(-16, (uintptr_t)(&g_10667044), param_1, 0u, edx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    eax = t18;
    {
        *out_eax = 0u < (uint32_t)eax;
        return;
    }
L_10226deb:;
    {
        *out_eax = 3u;
        return;
    }
}

#undef menu_abisortw_DrawStr_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_do_player_is_on_chocobo(a0, a1, a2, a3, a4) (XI_SP(a1) KaListBox_do_player_is_on_chocobo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
