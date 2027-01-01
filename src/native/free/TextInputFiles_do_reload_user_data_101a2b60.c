/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2b60 */
#define XI_TYPED
#include "TextInputFiles_do_reload_user_data_101a2b60.h"

/* not converted yet: FsMacroContainer_incrementPage */
#ifdef XI_JUDGE32
#include "FsMacroContainer_incrementPage_101a2660.h"
#ifdef XI_STACK
#define FsMacroContainer_incrementPage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (FsMacroContainer_incrementPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define FsMacroContainer_incrementPage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (FsMacroContainer_incrementPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void FsMacroContainer_incrementPage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsMacroContainer_incrementPage(sp, ...) (FsMacroContainer_incrementPage)(__VA_ARGS__)
#endif
/* not converted yet: FsMacroContainer_FsMacroContainer_reload_user_data */
#ifdef XI_JUDGE32
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#ifdef XI_STACK
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (FsMacroContainer_FsMacroContainer_reload_user_data)((struct FsMacroContainer *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (FsMacroContainer_FsMacroContainer_reload_user_data)((struct FsMacroContainer *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void FsMacroContainer_FsMacroContainer_reload_user_data(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsMacroContainer_FsMacroContainer_reload_user_data(sp, ...) (FsMacroContainer_FsMacroContainer_reload_user_data)(__VA_ARGS__)
#endif
void TextInputFiles_do_reload_user_data(struct o_101a2b60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (param_1->f_235d != 0u)
    {
        eax = (in_eax & 0xffffff00u) | param_1->f_235d;
        goto L_101a2b71;
    }
    eax = (in_eax & 0xffffff00u) | param_1->f_235d;
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax) & 0xffffff00u;
        return;
    }
L_101a2b71:;
    (FsMacroContainer_FsMacroContainer_reload_user_data(-16, (uintptr_t)param_1, 0u, (uintptr_t)(&g_1034f7b0), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t1 = (uint32_t)(((int32_t)(param_1->f_1dbc - ((uint32_t)(((int32_t)param_1->f_1dbc) >> 0x1fu)))) >> 1u);
    (FsMacroContainer_incrementPage(-16, (uintptr_t)param_1, t1, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(((int32_t)(param_1->f_1dbc - ((uint32_t)(((int32_t)param_1->f_1dbc) >> 0x1fu)))) >> 1u);
    *out_eax = t2;
    t3 = (FsMacroContainer_FsMacroContainer_reload_user_data(-16, (uintptr_t)param_1, t2, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    eax = t3;
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

#undef FsMacroContainer_incrementPage
#undef FsMacroContainer_FsMacroContainer_reload_user_data

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_do_reload_user_data(a0, a1, a2, a3, a4, a5) (XI_SP(a1) TextInputFiles_do_reload_user_data((struct o_101a2b60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
