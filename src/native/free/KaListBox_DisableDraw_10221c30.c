/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221c30 */
#define XI_TYPED
#include "KaListBox_DisableDraw_10221c30.h"

/* not converted yet: KaListBox_DisableDrawButton */
#ifdef XI_JUDGE32
#include "KaListBox_DisableDrawButton_10221c90.h"
#ifdef XI_STACK
#define KaListBox_DisableDrawButton(sp, a0) (KaListBox_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define KaListBox_DisableDrawButton(sp, a0) (KaListBox_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void KaListBox_DisableDrawButton(uintptr_t);
#define KaListBox_DisableDrawButton(sp, ...) (KaListBox_DisableDrawButton)(__VA_ARGS__)
#endif
void KaListBox_DisableDraw(struct o_10221c30_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (uintptr_t)self->f_8;
    if (((struct o_10221c30_v0 *)eax) != 0)
    {
        ((struct o_10221c30_v0 *)eax)->f_69 = (uint8_t)0u;
        eax = (uintptr_t)self->f_8;
        ((struct o_10221c30_v0 *)eax)->f_6a = (uint8_t)0u;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = 0u;
    *out_eax = eax;
    (KaListBox_DisableDrawButton(-4, (uintptr_t)self), 0u);
}

#undef KaListBox_DisableDrawButton

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_DisableDraw(a0, a1, a2, a3, a4) (XI_SP(a1) KaListBox_DisableDraw((struct o_10221c30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
