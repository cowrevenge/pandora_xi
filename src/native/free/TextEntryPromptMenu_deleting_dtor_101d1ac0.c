/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1ac0 */
#define XI_TYPED
#include "TextEntryPromptMenu_deleting_dtor_101d1ac0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_102065a0.h"
#ifdef XI_STACK
#define TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a2) ((uintptr_t)(uint32_t)(TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a2) ((uintptr_t)(uint32_t)(TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t *);
#define TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
uintptr_t TextEntryPromptMenu_deleting_dtor(struct o_101d1ac0_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    self->a_0[0].f_0 = (uintptr_t)c_10338320;
    *out_edx = in_edx;
    t1 = TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(-8, eax, out_edx);
    t2 = (*out_edx);
    self->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_ecx = (uintptr_t)(&self->a_0[0].f_4);
    *out_edx = t2;
    t3 = (CTkObject_dtor(), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t5;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        *out_edx = edx;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextEntryPromptMenu_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) TextEntryPromptMenu_deleting_dtor((struct o_101d1ac0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
