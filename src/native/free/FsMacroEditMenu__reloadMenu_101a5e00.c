/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5e00 */
#define XI_TYPED
#include "FsMacroEditMenu__reloadMenu_101a5e00.h"
#include "FsMacroContainer_getLine_101a1bd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"

/* not converted yet: XiTextInputContext_setString */
#ifdef XI_JUDGE32
#include "XiTextInputContext_setString_101c5f30.h"
#ifdef XI_STACK
#define XiTextInputContext_setString(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_setString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiTextInputContext_setString(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_setString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiTextInputContext_setString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiTextInputContext_setString(sp, ...) (XiTextInputContext_setString)(__VA_ARGS__)
#endif
void FsMacroEditMenu__reloadMenu(struct o_101a5e00_0 *self, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ebp;
    struct o_101a6350_18 **ebx;
    uintptr_t edi;
    uintptr_t edx = (*out_edx);
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = (-(((uint8_t)(self->f_18->f_c - 1u)) != 0u)) & 0xau;
    t1 = self->f_18->f_c;
    t2 = (FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)self->f_18, &pnx_callee_eax), pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    t4 = t3 + ((uint32_t)((int8_t)t2));
    *out_edx = t3;
    t5 = (uintptr_t)FsMacroContainer_getName((struct o_101a1b90_0 *)self->f_14, t4, edx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    ((uint32_t)XiTextInputContext_setString(-24, (uintptr_t)self->a_2c[6], t5, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t7 = (*out_edx);
    edx = t7;
    ebx = &self->a_2c[0];
    ebp = t4;
    edi = 0u;
L_101a5e37:;
    *out_edx = edx;
    t8 = FsMacroContainer_getLine((struct o_101a1b90_0 *)self->f_14, ebp, edi, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    ((uint32_t)XiTextInputContext_setString(-24, (uintptr_t)(*ebx), t8, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t10 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < 6)
    {
        edx = t10;
        ebx = ebx + (1);
        edi = (uint32_t)edi + 1u;
        goto L_101a5e37;
    }
    return;
}

#undef XiTextInputContext_setString

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu__reloadMenu(a0, a1, a2, a3) (XI_SP(a2) FsMacroEditMenu__reloadMenu((struct o_101a5e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
