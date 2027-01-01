/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d000 */
#define XI_TYPED
#include "Font_MeasureTextAll_1011d000.h"

/* not converted yet: Font_MeasureText */
#ifdef XI_JUDGE32
#include "Font_MeasureText_1011cf70.h"
#ifdef XI_STACK
#define Font_MeasureText(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(Font_MeasureText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define Font_MeasureText(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(Font_MeasureText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t Font_MeasureText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define Font_MeasureText(sp, ...) (Font_MeasureText)(__VA_ARGS__)
#endif
void Font_MeasureTextAll(struct o_1011d000_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_eax = ((uint32_t)Font_MeasureText(-12, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (uintptr_t)((struct o_1011d000_0 *)(*out_eax)), &pnx_callee_ecx, out_edx));
    return;
}

#undef Font_MeasureText

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_MeasureTextAll(a0, a1, a2, a3, a4) (XI_SP(a1) Font_MeasureTextAll((struct o_1011d000_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
