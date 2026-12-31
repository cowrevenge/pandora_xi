/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226d80 */
#define XI_TYPED
#include "KaListBox_do_player_is_on_chocobo_10226d80.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_status_blocks_action_101cbec0.h"

/* not converted yet: KmItem_fn_100fc160 */
#ifdef XI_JUDGE32
#include "KmItem_fn_100fc160_100fc160.h"
#define KmItem_fn_100fc160() ((uintptr_t)(uint32_t)(KmItem_fn_100fc160)())
#else
extern uintptr_t KmItem_fn_100fc160(void);
#endif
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
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    char cVar1;
    uintptr_t uVar2;
    uint32_t iVar3;
    cVar1 = (call_player_actor_status_is_stub((*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if (cVar1 != '\0')
    {
        *out_eax = 4;
        return;
    }
    cVar1 = (player_is_on_chocobo((*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if (cVar1 == '\0')
    {
        cVar1 = (player_is_on_mount((*out_eax), &pnx_callee_ecx, out_edx), 0u);
        if (cVar1 == '\0')
        {
            cVar1 = (YkMyroom_fn_101cbe90(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
            if (cVar1 != '\0')
            {
                *out_eax = 5;
                return;
            }
            cVar1 = (player_status_blocks_action(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
            if (cVar1 != '\0')
            {
                *out_eax = 6;
                return;
            }
            uVar2 = KmItem_fn_100fc160();
            if (((uint32_t)uVar2 & 0x100) == 0)
            {
                iVar3 = ((uint32_t)menu_abisortw_DrawStr_shared_step(-16, (uintptr_t)(&g_10667044), param_1, 0, 0, 0, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
                *out_eax = (uint32_t)(iVar3 != 0);
                return;
            }
            *out_eax = 2;
            return;
        }
    }
    *out_eax = 3;
    return;
}

#undef KmItem_fn_100fc160
#undef menu_abisortw_DrawStr_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_do_player_is_on_chocobo(a0, a1, a2, a3, a4) (XI_SP(a1) KaListBox_do_player_is_on_chocobo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
