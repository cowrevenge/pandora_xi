/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3800 */
#define XI_TYPED
#include "CTkChat_draw_chat_mode_label_100a3800.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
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
void CTkChat_draw_chat_mode_label(uintptr_t param_1, struct o_10004ed0_0 *param_2, uintptr_t param_3, void *param_4, struct o_10004ed0_0 *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10076ff0_v2110 *t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (player_get_linkshell_id(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    param_2->f_0 = 0u;
    if (((uint16_t)eax) == 0u)
    {
        goto L_100a3860;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (((uint16_t)eax) != 0u);
    t4 = ((struct o_10076ff0_v2110 *)menu_fulllog_fn_101cc4f0());
    eax = (uintptr_t)t4;
    if (((struct o_10076ff0_v2110 *)eax) == 0)
    {
        esi = 0u;
    }
    else
    {
        t5 = ((struct o_10076ff0_v2110 *)eax)->f_1ff;
        if (t5 == 2u)
        {
            esi = 1u;
        }
        else
        {
            eax = t5 - 2u;
            if (((uint32_t)eax) == 1u)
            {
                esi = 2u;
            }
            else
            {
                eax = ((uint32_t)eax) - 1u;
                if (((uint32_t)eax) != 1u)
                {
                    esi = 0u;
                }
                else
                {
                    esi = 3u;
                }
            }
        }
    }
    param_5->f_0 = 0x80806060u;
    reg_esi = in_esi;
    {
        *out_eax = g_1035ba98[(int32_t)esi];
        return;
    }
L_100a3860:;
    *out_eax = param_1;
    *out_edx = param_3;
    t6 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)param_4, param_1, (uintptr_t)param_2, param_3, (uintptr_t)param_4, (*out_eax), out_edx));
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_100a3896;
    }
    param_5->f_0 = 0x80806060u;
    t9 = (uint32_t)param_2->f_0 + 9u;
    *out_eax = (uintptr_t)param_5;
    {
        *out_ecx = t9;
        t10 = ((XI_AT(-12) CTkChat_OnDrawPrimitive_shared_step_c(t9, reg_ebx, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t10;
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_100a3896:;
    param_5->f_0 = 0x80808080u;
    *out_eax = (uint32_t)eax;
    t11 = StringPageDestroyAll(-16, (uintptr_t)((void *)(*out_ecx)), 0x55u, (*out_edx), 0xcu, 0x55u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t11;
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
}

#undef gcGroupComlinkActiveGet
#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_draw_chat_mode_label(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CTkChat_draw_chat_mode_label((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
