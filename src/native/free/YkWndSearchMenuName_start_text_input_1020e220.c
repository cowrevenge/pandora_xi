/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e220 */
#define XI_TYPED
#include "YkWndSearchMenuName_start_text_input_1020e220.h"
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
void YkWndSearchMenuName_start_text_input(struct o_1020e220_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_1014ef20_v30 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (self->f_14 != 0)
    {
        eax = self->f_14;
        edx = in_edx;
    }
    else
    {
        eax = self->f_14;
        *out_eax = eax;
        t1 = ((struct o_1014ef20_v30 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x6b4u), out_eax, &pnx_callee_ecx, out_edx)));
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
            *out_eax = (uintptr_t)((struct o_1014ef20_v30 *)eax);
            *out_edx = edx;
            t3 = XiTextInputContext_ctor(-40, (uintptr_t)((struct o_1014ef20_v30 *)eax), (uintptr_t)c_1020e210, (uintptr_t)(&g_103d3c84), 0x14au, 0xfu, 0x114u, 1u, 0xfu, (uintptr_t)self, 0u, out_eax, &pnx_callee_ecx);
            t4 = (uint32_t)(*out_edx);
            eax = t3;
            edx = t4;
        }
        self->f_14 = eax;
    }
    ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    t5 = (uint32_t)(*out_edx);
    t6 = self->f_14;
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t6, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), 0u);
    self->f_8->f_61 = (uint8_t)0u;
    self->f_8->f_62 = (uint8_t)0u;
    return;
}

#undef XiTextInputContext_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuName_start_text_input(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndSearchMenuName_start_text_input((struct o_1020e220_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
