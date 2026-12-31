/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ddb30 */
#define XI_TYPED
#include "YkWndBazarMessage_Clear_c_101ddb30.h"

/* not converted yet: cmd_chat_prepare_text */
#ifdef XI_JUDGE32
#include "cmd_chat_prepare_text_1018fb30.h"
#ifdef XI_STACK
#define cmd_chat_prepare_text(sp, a0, a1, a2, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(cmd_chat_prepare_text)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define cmd_chat_prepare_text(sp, a0, a1, a2, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(cmd_chat_prepare_text)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t cmd_chat_prepare_text(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define cmd_chat_prepare_text(sp, ...) (cmd_chat_prepare_text)(__VA_ARGS__)
#endif
/* not converted yet: FsHistory_do_GetCharLength */
#ifdef XI_JUDGE32
#include "FsHistory_do_GetCharLength_1018fdf0.h"
#ifdef XI_STACK
#define FsHistory_do_GetCharLength(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(FsHistory_do_GetCharLength)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define FsHistory_do_GetCharLength(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(FsHistory_do_GetCharLength)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t FsHistory_do_GetCharLength(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FsHistory_do_GetCharLength(sp, ...) (FsHistory_do_GetCharLength)(__VA_ARGS__)
#endif
uint32_t YkWndBazarMessage_Clear_c(struct o_101ddb30_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    struct o_101dd0b0_v15 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (self->f_8 == 0u)
    {
        goto L_101ddb3c;
    }
    eax = self->f_8;
    return eax & 0xffffff00u;
L_101ddb3c:;
    if (((int32_t)arg2) < 0)
    {
        eax = arg2;
    }
    else
    {
        if (((int32_t)arg2) >= 3)
        {
            eax = arg2;
        }
        else
        {
            t1 = &self->a_110[(int32_t)arg2];
            *out_edx = arg2 * 5u;
            ((uint32_t)FsHistory_do_GetCharLength(-20, (uintptr_t)(&self->a_0[(int32_t)arg2]), arg1, (uintptr_t)t1, 0x29u, 0u, (*out_edx), &pnx_callee_eax));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            t4 = ((uint32_t)cmd_chat_prepare_text(-28, t2, (uintptr_t)t1, (*out_edx), (uintptr_t)t1, out_ecx, out_edx, t2, (uintptr_t)t1));
            eax = t4;
        }
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

#undef cmd_chat_prepare_text
#undef FsHistory_do_GetCharLength

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_Clear_c(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndBazarMessage_Clear_c((struct o_101ddb30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
