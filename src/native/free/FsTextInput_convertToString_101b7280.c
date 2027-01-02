/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7280 */
#define XI_TYPED
#include "FsTextInput_convertToString_101b7280.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"

uintptr_t FsTextInput_convertToString(struct o_101b7280_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = arg3;
    t1 = (XI_AT(-28) FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct o_101ac5e0_1 *)(&self->a_7e30[0]), arg2, arg5, arg6, arg3, arg4, (struct o_100da5e0_v15 *)arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &reg_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_convertToString(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) FsTextInput_convertToString((struct o_101b7280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
