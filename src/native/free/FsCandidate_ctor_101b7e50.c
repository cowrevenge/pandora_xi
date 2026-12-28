/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidate_ctor_101b7e50.h"

uint32_t FsCandidate_ctor(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;

    if ((int32_t)(arg2 - 1u) < 0)
    {
        edx = in_edx;
        goto L_101b7e7f;
    }
    eax = arg2 - 1u;
L_101b7e5f: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + eax)) == 0x20u) goto L_101b7e7a;
    if ((int32_t)eax <= 0) goto L_101b7e6f;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + eax - 1u)) == 0x7fu) goto L_101b7e7a;
L_101b7e6f: ;
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        goto L_101b7e5f;
    }
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    *out_edx = (in_edx & 0xffffff00u) | 0x7fu;
    return (uint32_t)(eax);
L_101b7e7a: ;
    if ((int32_t)(eax + 1u) >= 0)
    {
        eax = eax + 1u;
        edx = (in_edx & 0xffffff00u) | 0x7fu;
        goto L_101b7e81;
    }
    edx = (in_edx & 0xffffff00u) | 0x7fu;
L_101b7e7f: ;
    eax = 0u;
L_101b7e81: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + eax), (uint8_t)(0u));
    *out_edx = edx;
    return (uint32_t)(eax);
}
