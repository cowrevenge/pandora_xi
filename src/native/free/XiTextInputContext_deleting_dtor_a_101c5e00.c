/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5e00 */
#define XI_TYPED
#include "XiTextInputContext_deleting_dtor_a_101c5e00.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"

/* not converted yet: XiTextInputManager_copyString */
#ifdef XI_JUDGE32
#include "XiTextInputManager_copyString_101c6960.h"
#ifdef XI_STACK
#define XiTextInputManager_copyString(sp, a0, a1, a2, a3, a4, a6, ...) ((uintptr_t)(uint32_t)(XiTextInputManager_copyString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6)))
#else
#define XiTextInputManager_copyString(sp, a0, a1, a2, a3, a4, a6, ...) ((uintptr_t)(uint32_t)(XiTextInputManager_copyString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t XiTextInputManager_copyString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiTextInputManager_copyString(sp, ...) (XiTextInputManager_copyString)(__VA_ARGS__)
#endif
void XiTextInputContext_deleting_dtor_a(struct o_101c5e00_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = self->f_694;
    self->f_0 = (uintptr_t)c_10337c90;
    self->f_4 = (uintptr_t)c_10337c8c;
    if (((uint8_t)t1) != 0u)
    {
        t2 = (uint32_t)self->f_398 + 1u;
        *out_eax = t2;
        *out_edx = in_edx;
        t3 = ((uint32_t)XiTextInputManager_copyString(-16, (uintptr_t)self->f_6a0, (uintptr_t)(&self->p_12), t2, 0u, 0u, out_edx, (uintptr_t)(&self->p_12), t2));
        t4 = (uint32_t)(*out_edx);
        t5 = (uintptr_t)self->f_6a0;
        self->f_39c = t3;
        ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)t5, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
        self->f_6a0 = 0;
    }
    return;
}

#undef XiTextInputManager_copyString

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_deleting_dtor_a(a0, a1, a2, a3, a4) (XI_SP(a2) XiTextInputContext_deleting_dtor_a((struct o_101c5e00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
