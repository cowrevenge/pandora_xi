/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2c80 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_do_incrementPage_101a2c80.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "macro_format_default_name_101a2980.h"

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
uint32_t YkWndMacroButtonEdit_do_incrementPage(struct o_101a2c80_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_ebp, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        goto L_101a2d29;
    }
    if (((int32_t)arg1) >= 40)
    {
        eax = in_eax;
        goto L_101a2d29;
    }
    if (self->f_235e == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_235e;
        goto L_101a2d29;
    }
    t1 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
    (FsMacroContainer_incrementPage(-12, (uintptr_t)self, t1, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    esi = 0u;
L_101a2cc8:;
    t2 = (uint32_t)(((int32_t)((uint32_t)esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u);
    ((XI_AT(-28) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_101a26c0_0 *)self, t2, (uintptr_t)(&g_1034f7b4), 0u, 0u, 0u, in_ebp, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    t3 = (uint32_t)(((int32_t)(((arg1 * 0x14u) + (uint32_t)esi) - ((uint32_t)(((int32_t)((arg1 * 0x14u) + (uint32_t)esi)) >> 0x1fu)))) >> 1u);
    (FsMacroContainer_incrementPage(-28, (uintptr_t)self, t3, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    if (((int32_t)((uint32_t)esi + 2u)) < 20)
    {
        esi = (uint32_t)esi + 2u;
        goto L_101a2cc8;
    }
    t4 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
    *out_edx = (uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu);
    t5 = self->f_1dbc;
    ((XI_AT(-28) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_101a26c0_0 *)self, t4, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, in_ebp, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    t6 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)(&self->p_234c);
    t7 = ((XI_AT(-28) macro_format_default_name(0u, (struct o_101a2980_1 *)self, arg1, (uint8_t *)(&self->p_234c), in_ebp, esi, esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_101a2d29:;
    return eax & 0xffffff00u;
    return eax;
}

#undef FsMacroContainer_incrementPage

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_do_incrementPage(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndMacroButtonEdit_do_incrementPage((struct o_101a2c80_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
