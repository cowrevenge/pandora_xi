/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148e80 */
#define XI_TYPED
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_10148e80.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_10148b50.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"

/* not converted yet: CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a */
#ifdef XI_JUDGE32
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#define CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a() ((uintptr_t)(uint32_t)(CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a)())
#else
extern uintptr_t CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a(void);
#endif
uintptr_t CTkPersonaMain_OnInitialUpdatePrimitive_a(struct o_10148e80_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint8_t *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    struct o_1003e660_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    (XI_AT(-8) CTkPersonaMain_OnInitialUpdatePrimitive((struct o_10148b50_0 *)self, (*out_edx), out_edx));
    t1 = 0u;
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = ((struct o_1003e660_0 *)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a());
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t6;
        goto L_10148e97;
    }
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
    if ((((struct o_1003e660_0 *)eax)->f_3 & 0x20u) != 0u)
    {
        goto L_10148ea3;
    }
L_10148e97:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = self->f_8;
    t8 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t7, 5u, 7u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
L_10148ea3:;
    *out_edx = edx;
    t11 = ((uint8_t *)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step());
    t12 = (*out_edx);
    if (t11 == 0)
    {
        eax = (uintptr_t)t11;
        edx = t12;
        goto L_10148eba;
    }
    eax = (uintptr_t)t11;
    edx = t12;
    if (!((*((uint8_t *)eax)) & 1u))
    {
        goto L_10148eba;
    }
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) >= 0x63u)
    {
        goto L_10148ec6;
    }
L_10148eba:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 8u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_10148ec6:;
    *out_edx = edx;
    return eax;
}

#undef CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnInitialUpdatePrimitive_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaMain_OnInitialUpdatePrimitive_a((struct o_10148e80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
