/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_OnDestroyPrimitive_101b7fb0.h"
#include "FsTextInputDisplay__closeModeTag_101b8cb0.h"

uint32_t FsTextInputDisplay_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_ld32(self + (28));
    xi_st8(XI_PTR(unsigned char *, t1) + (61725), (uint8_t)(0u));
    t2 = xi_ld32(self + (44));
    *out_eax = t1;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((FsTextInputDisplay__closeModeTag((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t4 = in_edx;
    *out_edx = t4;
    return t3;
    return 0u;
}
