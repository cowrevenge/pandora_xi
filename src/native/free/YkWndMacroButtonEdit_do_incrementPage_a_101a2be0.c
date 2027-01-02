/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2be0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_do_incrementPage_a_101a2be0.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"
#include "TextInputFiles_ClearRecord6x3D_wrapper_101a2b40.h"
#include "macro_format_default_name_101a2980.h"

uint32_t YkWndMacroButtonEdit_do_incrementPage_a(struct o_101a2be0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((int32_t)arg1) < 0)
    {
        goto L_101a2c6b;
    }
    if (((int32_t)arg1) >= 40)
    {
        goto L_101a2c6b;
    }
    t1 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
    *out_eax = t1;
    *out_edx = (uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu);
    t2 = self->f_1dbc;
    t3 = ((XI_AT(-28) FsMacroContainer_incrementPage((struct o_10043f00_0 *)self, t1, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    t4 = (*out_edx);
    (TextInputFiles_ClearRecord6x3D_wrapper((struct o_101a2b40_0 *)self), 0u);
    if (((int32_t)((uint32_t)arg1 * 0x14u)) >= ((int32_t)(((uint32_t)arg1 * 0x14u) + 0x14u)))
    {
        goto L_101a2c3d;
    }
    esi = (uint32_t)arg1 * 0x14u;
L_101a2c22:;
    t5 = (uint32_t)(((int32_t)((uint32_t)esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u);
    ((XI_AT(-28) FsMacroContainer_incrementPage((struct o_10043f00_0 *)self, t5, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    if (((int32_t)((uint32_t)esi + 2u)) < ((int32_t)(((uint32_t)arg1 * 0x14u) + 0x14u)))
    {
        esi = (uint32_t)esi + 2u;
        goto L_101a2c22;
    }
L_101a2c3d:;
    t6 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
    *out_eax = t6;
    *out_edx = (uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu);
    t7 = self->f_1dbc;
    t8 = ((XI_AT(-28) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_10043f00_0 *)self, t6, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, in_ebp, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    t9 = (uint32_t)(*out_edx);
    *out_ebx = ((uint32_t)arg1 * 0x14u) + 0x14u;
    t10 = ((XI_AT(-28) macro_format_default_name(0u, (struct o_101a2980_1 *)self, arg1, (uint8_t *)(&g_103d3c84), in_ebp, esi, esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_ebx = in_ebx;
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_101a2c6b:;
    *out_ebx = in_ebx;
    return (uint32_t)in_eax & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_do_incrementPage_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndMacroButtonEdit_do_incrementPage_a((struct o_101a2be0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
