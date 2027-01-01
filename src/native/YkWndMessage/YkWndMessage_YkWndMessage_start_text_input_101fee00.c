/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fee00 */
#define XI_TYPED
#include "YkWndMessage_YkWndMessage_start_text_input_101fee00.h"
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
void YkWndMessage_YkWndMessage_start_text_input(struct o_101fee00_0 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_1014ef20_v30 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_1014ef20_v30 *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_14 == 2u)
    {
        goto L_101fee52;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_14;
    if (((uint16_t)((uint32_t)eax)) == 7u)
    {
        goto L_101fee52;
    }
    if (self->f_1c != 0)
    {
        eax = self->f_1c;
        edx = in_edx;
        goto L_101fee95;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_1014ef20_v30 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_101fee90;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_edx = edx;
    t3 = XiTextInputContext_ctor(-40, (uintptr_t)((struct o_1014ef20_v30 *)eax), (uintptr_t)c_101fedd0, (uintptr_t)(&g_103d3c84), 0x14au, 0xfu, 0x114u, 8u, 0x12cu, (uintptr_t)self, 0u, &pnx_callee_eax, &reg_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
L_101fee92:;
    self->f_1c = eax;
L_101fee95:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = self->f_1c;
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t9, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    self->f_8->f_62 = (uint8_t)0u;
    return;
L_101fee52:;
    if (self->f_1c != 0)
    {
        eax = self->f_1c;
        edx = in_edx;
        goto L_101fee95;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t5 = ((struct o_1014ef20_v30 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        edx = t6;
        goto L_101fee90;
    }
    eax = (uintptr_t)t5;
    edx = t6;
    *out_edx = edx;
    t7 = XiTextInputContext_ctor(-40, (uintptr_t)((struct o_1014ef20_v30 *)eax), (uintptr_t)c_101fedd0, (uintptr_t)(&self->p_188), 0x14au, 0xfu, 0x114u, 7u, 0xfu, (uintptr_t)self, 0u, &pnx_callee_eax, &reg_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    goto L_101fee92;
L_101fee90:;
    eax = 0u;
    goto L_101fee92;
    return;
}

#undef XiTextInputContext_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_YkWndMessage_start_text_input(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndMessage_YkWndMessage_start_text_input((struct o_101fee00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
