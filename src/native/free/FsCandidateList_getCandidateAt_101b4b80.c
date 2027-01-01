/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateList_getCandidateAt_101b4b80.h"

uint32_t FsCandidateList_getCandidateAt(unsigned char *self, uint32_t arg1)
{
    if ((int32_t)arg1 < 0) goto L_101b4baa;
    if ((int32_t)arg1 > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))) goto L_101b4baa;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21e0u)) == 0u) goto L_101b4ba3;
    return arg1 * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d0u));
L_101b4ba3: ;
    return arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 8u;
L_101b4baa: ;
    return 0u;
}
