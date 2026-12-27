/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d000 */
#define XI_TYPED
#include "Font_MeasureTextAll_1011d000.h"

/* not converted yet: Font_MeasureText */
#ifdef XI_JUDGE32
#include "Font_MeasureText_1011cf70.h"
#define Font_MeasureText(a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(Font_MeasureText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t Font_MeasureText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void Font_MeasureTextAll(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = ((uint32_t)Font_MeasureText((uintptr_t)((void *)(*out_ecx)), (*out_eax), 0u, (*out_eax), &pnx_callee_ecx, (uintptr_t)out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_MeasureTextAll(a0, a1, a2, a3, a4) Font_MeasureTextAll((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10003710_v50 *)(uintptr_t)(a4))
