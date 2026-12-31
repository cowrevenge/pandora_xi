/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3800 */
#define XI_TYPED
#include "CTkChat_draw_chat_mode_label_100a3800.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "player_get_linkshell_id_100e3730.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: CTkChat_OnDrawPrimitive_shared_step_c */
#ifdef XI_JUDGE32
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#ifdef XI_STACK
#define CTkChat_OnDrawPrimitive_shared_step_c(sp, a0, a1, a2, a4, a5, a6) (CTkChat_OnDrawPrimitive_shared_step_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CTkChat_OnDrawPrimitive_shared_step_c(sp, a0, a1, a2, a4, a5, a6) (CTkChat_OnDrawPrimitive_shared_step_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CTkChat_OnDrawPrimitive_shared_step_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkChat_OnDrawPrimitive_shared_step_c(sp, ...) (CTkChat_OnDrawPrimitive_shared_step_c)(__VA_ARGS__)
#endif
void CTkChat_draw_chat_mode_label(uintptr_t param_1, uintptr_t *param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    short sVar2;
    struct o_100a3800_v3 *iVar3;
    uintptr_t puVar4;
    uint32_t iVar5;
    sVar2 = (player_get_linkshell_id(out_eax), (*out_eax));
    *param_2 = 0;
    if (sVar2 != 0)
    {
        iVar5 = 0;
        iVar3 = ((struct o_100a3800_v3 *)menu_fulllog_fn_101cc4f0());
        if (iVar3 != 0)
        {
            cVar1 = (int8_t)iVar3->f_1ff;
            if (cVar1 == '\x02')
            {
                iVar5 = 1;
            }
            else
            {
                if (cVar1 == '\x03')
                {
                    iVar5 = 2;
                }
                else
                {
                    if (cVar1 == '\x04')
                    {
                        iVar5 = 3;
                    }
                }
            }
        }
        *param_5 = 0x80806060;
        *out_eax = g_1035ba98[(int32_t)iVar5];
        return;
    }
    cVar1 = gcGroupComlinkActiveGet((uintptr_t)((struct o_100a36c0_3 *)(*out_ecx)), param_1, (uintptr_t)param_2, param_3, param_4, (*out_eax), out_edx);
    if (cVar1 == '\0')
    {
        *param_5 = 0x80808080;
        puVar4 = StringPageDestroyAll(0, (uintptr_t)((struct o_100a36c0_3 *)(*out_ecx)), 85u, (*out_edx), 12u, 85u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = puVar4;
        return;
    }
    *param_5 = 0x80806060;
    puVar4 = (CTkChat_OnDrawPrimitive_shared_step_c(-12, (uint32_t)(*param_2) + 9, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = puVar4;
    return;
}

#undef gcGroupComlinkActiveGet
#undef StringPageDestroyAll
#undef CTkChat_OnDrawPrimitive_shared_step_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_draw_chat_mode_label(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CTkChat_draw_chat_mode_label((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
