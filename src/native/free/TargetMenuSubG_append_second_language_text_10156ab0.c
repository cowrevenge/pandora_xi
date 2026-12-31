/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156ab0 */
#define XI_TYPED
#include "TargetMenuSubG_append_second_language_text_10156ab0.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

uintptr_t TargetMenuSubG_append_second_language_text(struct o_10156ab0_0 *self, uintptr_t arg, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t v14 = (uintptr_t)self->f_14;
    *out_eax = v14;
    *out_eax = ((XI_AT(-16) XiString_Assign_cstr(arg, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    if (self->f_4 == 3u)
    {
        return (*out_eax);
    }
    struct o_100a0ef0_v197 *p = self->f_14;
    if (p->f_0_1 != 0u)
    {
        *out_eax = ((XI_AT(-16) TextInputFiles_Append((struct x_menu_conf1 *)(&g_1034f2b8), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    }
    uintptr_t v20 = self->f_20;
    *out_edx = v20;
    *out_eax = ((XI_AT(-16) TextInputFiles_Append((struct x_menu_conf1 *)arg, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubG_append_second_language_text(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) TargetMenuSubG_append_second_language_text((struct o_10156ab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
