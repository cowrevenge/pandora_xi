/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156ab0 */
#define XI_TYPED
#include "TargetMenuSubG_append_second_language_text_10156ab0.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

uint32_t TargetMenuSubG_append_second_language_text(struct o_10156ab0_0 *self, uintptr_t arg, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t v14 = (uintptr_t)self->f_14;
    *out_eax = v14;
    *out_eax = (XiString_Assign_cstr(arg, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), 0u);
    if (self->f_4 == 3u)
    {
        return (uint32_t)(*out_eax);
    }
    uint8_t *p = self->f_14;
    if ((*p) != 0u)
    {
        *out_eax = (TextInputFiles_Append(arg, 0u, 0u, 0u, 0u, 0u, 0, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), 0u);
    }
    uintptr_t v20 = self->f_20;
    *out_edx = v20;
    *out_eax = (TextInputFiles_Append(arg, 0u, 0u, 0u, 0u, 0u, 0, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubG_append_second_language_text(a0, a1, a2, a3, a4) TargetMenuSubG_append_second_language_text((struct o_10156ab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
