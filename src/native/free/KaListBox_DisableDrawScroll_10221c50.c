/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221c50 */
#define XI_TYPED
#include "KaListBox_DisableDrawScroll_10221c50.h"

/* not converted yet: KaListBox_SetDrawIdx */
#ifdef XI_JUDGE32
#include "KaListBox_SetDrawIdx_10221e50.h"
#ifdef XI_STACK
#define KaListBox_SetDrawIdx(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(KaListBox_SetDrawIdx)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define KaListBox_SetDrawIdx(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(KaListBox_SetDrawIdx)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t KaListBox_SetDrawIdx(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_SetDrawIdx(sp, ...) (KaListBox_SetDrawIdx)(__VA_ARGS__)
#endif
void KaListBox_DisableDrawScroll(struct o_10221c50_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_5e = (uint8_t)0;
    KaListBox_SetDrawIdx(0, (uintptr_t)((struct o_10221c50_3 *)(*out_ecx)), (*out_edx), &pnx_callee_ecx, out_edx);
    return;
    return;
}

#undef KaListBox_SetDrawIdx

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_DisableDrawScroll(a0, a1, a2, a3, a4) (XI_SP(a2) KaListBox_DisableDrawScroll((struct o_10221c50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
