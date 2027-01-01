/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150870 */
#define XI_TYPED
#include "CTkTarget_OnInitialUpdatePrimitive_10150870.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "UI_DockReset_1015f760.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: CTkTarget_MakeTargetShape */
#ifdef XI_JUDGE32
#include "CTkTarget_MakeTargetShape_10150a70.h"
#ifdef XI_STACK
#define CTkTarget_MakeTargetShape(sp, a0) ((uintptr_t)(uint32_t)(CTkTarget_MakeTargetShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CTkTarget_MakeTargetShape(sp, a0) ((uintptr_t)(uint32_t)(CTkTarget_MakeTargetShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CTkTarget_MakeTargetShape(uintptr_t);
#define CTkTarget_MakeTargetShape(sp, ...) (CTkTarget_MakeTargetShape)(__VA_ARGS__)
#endif
uintptr_t CTkTarget_OnInitialUpdatePrimitive(struct o_10150870_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_10150870_t3 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_10150870_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10150870_v15 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_5c != 0)
    {
        eax = self->f_5c;
    }
    else
    {
        eax = self->f_5c;
        *out_eax = eax;
        t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10150870_t3 **)pnx_callee_eax));
        t2 = (*t1)->f_350;
        t3 = *t1;
        self->f_5c = t2;
        eax = (uintptr_t)t3;
    }
    t4 = (uintptr_t)self->f_8;
    *out_edx = t4;
    (XI_AT(-16) UI_DockReset((struct o_1015f760_0 *)(&g_10621838), 2u, (struct o_1015e530_v256 *)t4, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t5 = (*out_edx);
    t6 = self->f_8;
    self->f_bb = (uint8_t)0u;
    *out_edx = t5;
    t7 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t6, reg_edi, reg_esi, (uintptr_t)(&self->p_4c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&self->p_54), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkTarget_MakeTargetShape(-8, (uintptr_t)self);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (self->f_65 != 0u)
    {
        eax = (uintptr_t)self->f_8;
        ecx = ((uint32_t)t12 & 0xffffff00u) | self->f_8->f_30;
        edx = t13;
        goto L_101508de;
    }
    eax = (uintptr_t)self->f_8;
    ecx = ((uint32_t)t12 & 0xffffff00u) | self->f_8->f_30;
    edx = t13;
    ((struct o_10150870_v15 *)eax)->f_30 = (uint8_t)((uint8_t)(ecx | 4u));
    self->f_6c = (uint8_t)0u;
    *out_edx = edx;
    return (uintptr_t)((struct o_10150870_v15 *)eax);
L_101508de:;
    ((struct o_10150870_v15 *)eax)->f_30 = (uint8_t)(ecx & 0xfbu);
    self->f_6c = (uint8_t)0u;
    *out_edx = edx;
    return (uintptr_t)((struct o_10150870_v15 *)eax);
}

#undef CTkTarget_MakeTargetShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkTarget_OnInitialUpdatePrimitive((struct o_10150870_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
