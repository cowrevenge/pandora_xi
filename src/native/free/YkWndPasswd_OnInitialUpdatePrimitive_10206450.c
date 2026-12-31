/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206450 */
#define XI_TYPED
#include "YkWndPasswd_OnInitialUpdatePrimitive_10206450.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

/* not converted yet: XiTextInputContext_ctor */
#ifdef XI_JUDGE32
#include "XiTextInputContext_ctor_101c5be0.h"
#ifdef XI_STACK
#define XiTextInputContext_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(XiTextInputContext_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiTextInputContext_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(XiTextInputContext_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiTextInputContext_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_ctor(sp, ...) (XiTextInputContext_ctor)(__VA_ARGS__)
#endif
void YkWndPasswd_OnInitialUpdatePrimitive(struct o_10206450_0 *self, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1014ef20_v23 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (((int32_t)self->a_0[0].f_14) < 1)
    {
        eax = self->a_0[0].f_14;
        goto L_10206468;
    }
    eax = self->a_0[0].f_14;
    if (((int32_t)eax) >= 3)
    {
        goto L_1020646d;
    }
    edi = 0xau;
L_1020647c:;
    if (((int32_t)self->a_0[0].f_18) <= 16)
    {
        ecx = self->a_0[0].f_18;
    }
    else
    {
        ecx = self->a_0[0].f_18;
        self->a_0[0].f_18 = 0x10u;
    }
    if (self->a_0[0].f_38 != 0)
    {
        eax = self->a_0[0].f_38;
        edx = in_edx;
    }
    else
    {
        t1 = ((struct o_1014ef20_v23 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
        t2 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            edx = t2;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
            t3 = self->a_0[0].f_18;
            *out_edx = (uint32_t)edx;
            t4 = XiTextInputContext_ctor(-44, (uintptr_t)((struct o_1014ef20_v23 *)eax), (uintptr_t)c_10206440, (uintptr_t)(&g_103d3c84), 0x14au, 0xfu, 0x114u, edi, t3, (uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_ecx);
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
        self->a_0[0].f_38 = eax;
    }
    ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t6 = self->a_0[0].f_38;
    ((XI_AT(-16) XiTextInputManager_textInputManagerOn((uintptr_t)g_10662da0, (struct o_101c6870_1 *)t6, edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
L_10206468:;
    if (((int32_t)eax) < 3)
    {
        goto L_10206477;
    }
L_1020646d:;
    if (((int32_t)eax) < 6)
    {
        edi = 1u;
        goto L_1020647c;
    }
L_10206477:;
    edi = 7u;
    goto L_1020647c;
}

#undef XiTextInputContext_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPasswd_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) YkWndPasswd_OnInitialUpdatePrimitive((struct o_10206450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
