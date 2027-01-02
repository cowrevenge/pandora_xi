/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7e50 */
#define XI_TYPED
#include "FsCandidate_ctor_101b7e50.h"

uint32_t FsCandidate_ctor(struct o_101b7e50_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    if (((int32_t)(arg2 - 1u)) < 0)
    {
        edx = in_edx;
        goto L_101b7e7f;
    }
    eax = arg2 - 1u;
L_101b7e5f:;
    if (arg1->a_0[(int32_t)((uint32_t)eax)] == 0x20u)
    {
        goto L_101b7e7a;
    }
    if (((int32_t)eax) <= 0)
    {
        goto L_101b7e6f;
    }
    if ((*(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)eax)))) == 0x7fu)
    {
        goto L_101b7e7a;
    }
L_101b7e6f:;
    if (((int32_t)((uint32_t)eax - 1u)) >= 0)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101b7e5f;
    }
    arg1->a_0[0] = (uint8_t)0u;
    *out_edx = (in_edx & 0xffffff00u) | 0x7fu;
    return 0u;
L_101b7e7a:;
    if (((int32_t)((uint32_t)eax + 1u)) >= 0)
    {
        eax = (uint32_t)eax + 1u;
        edx = (in_edx & 0xffffff00u) | 0x7fu;
        goto L_101b7e81;
    }
    edx = (in_edx & 0xffffff00u) | 0x7fu;
L_101b7e7f:;
    eax = 0u;
L_101b7e81:;
    arg1->a_0[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidate_ctor(a0, a1, a2, a3) FsCandidate_ctor((struct o_101b7e50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
