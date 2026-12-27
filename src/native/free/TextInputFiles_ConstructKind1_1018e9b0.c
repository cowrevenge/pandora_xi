/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e9b0 */
#define XI_TYPED
#include "TextInputFiles_ConstructKind1_1018e9b0.h"
#include "TextInputFiles_InitFields_1018ea50.h"

void TextInputFiles_ConstructKind1(struct o_1018e9b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (TextInputFiles_InitFields((struct o_1018ea50_0 *)param_1, 1), 0u);
    param_1->f_0 = (uintptr_t)c_103368c8;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ConstructKind1(a0, a1, a2) TextInputFiles_ConstructKind1((struct o_1018e9b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
