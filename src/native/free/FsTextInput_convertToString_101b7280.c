/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_convertToString_101b7280.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"

void FsTextInput_convertToString(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;

    *out_edx = arg3;
    FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)(self + 0x7e30u), arg3, arg4, arg1, arg2, arg5, arg6, 0u, 0u, (uint32_t)(uintptr_t)(self + 0x7e30u), 0u, in_edx, 0u, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = in_edx;
    *out_edx = t1;
    return;
}
