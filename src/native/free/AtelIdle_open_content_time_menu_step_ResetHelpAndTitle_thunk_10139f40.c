/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139f40 */
#define XI_TYPED
#include "AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_10139f40.h"
#include "AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step_10139f90.h"

/* not converted yet: TargetMenu_ResetHelpAndTitle */
#ifdef XI_JUDGE32
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"
#ifdef XI_STACK
#define TargetMenu_ResetHelpAndTitle(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (TargetMenu_ResetHelpAndTitle)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define TargetMenu_ResetHelpAndTitle(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (TargetMenu_ResetHelpAndTitle)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void TargetMenu_ResetHelpAndTitle(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenu_ResetHelpAndTitle(sp, ...) (TargetMenu_ResetHelpAndTitle)(__VA_ARGS__)
#endif
uintptr_t AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk(struct o_10139f40_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (arg2 != 0)
    {
        if (arg3 != 0)
        {
            if (self->a_1c[(int32_t)arg1] != 0)
            {
                eax = self->a_1c[(int32_t)arg1];
                goto L_10139f6a;
            }
            if (self->a_20[(int32_t)arg1] == 0)
            {
                eax = self->a_20[(int32_t)arg1];
                edx = in_edx;
                goto L_10139f71;
            }
            eax = self->a_20[(int32_t)arg1];
        L_10139f6a:;
            *out_edx = in_edx;
            t1 = (TargetMenu_ResetHelpAndTitle(-4, (uintptr_t)self, 0u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        L_10139f71:;
            self->a_1c[(int32_t)arg1] = arg2;
            self->a_20[(int32_t)arg1] = arg3;
            self->f_8 = (uint8_t)((uint8_t)arg1);
            ((XI_AT(-20) AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step((struct o_10139f90_0 *)self, eax, &pnx_callee_ecx, out_edx)), 0u);
        }
    }
    return eax;
}

#undef TargetMenu_ResetHelpAndTitle

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk((struct o_10139f40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
