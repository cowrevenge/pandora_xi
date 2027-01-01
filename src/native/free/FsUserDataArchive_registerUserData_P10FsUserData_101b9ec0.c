/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9ec0 */
#define XI_TYPED
#include "FsUserDataArchive_registerUserData_P10FsUserData_101b9ec0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_InitCopy_101b9e00.h"

uint32_t FsUserDataArchive_registerUserData_P10FsUserData(struct o_101b9ec0_0 *self, struct o_101b9e00_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_101b9ec0_t3 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101b9ec0_t3 *t1;
    uint32_t t2;
    struct o_101b9ec0_t3 *t3;
    *out_edx = in_edx;
    t1 = ((struct o_101b9ec0_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x124u), &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = 0;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = (TextInputFiles_InitCopy((struct o_101b9e00_0 *)eax, arg1, &pnx_callee_eax, out_edx), ((struct o_101b9ec0_t3 *)pnx_callee_eax));
        eax = t3;
    }
    if (self->f_4 != 0)
    {
        edx = (uintptr_t)self->f_4;
        goto L_101b9ef7;
    }
    self->f_4 = (struct o_101b9ec0_v11 *)eax;
    return 1u;
L_101b9ef7:;
    if (((struct o_101b9ec0_v11 *)edx)->f_120 == 0)
    {
        goto L_101b9f0d;
    }
    ecx = (uintptr_t)((struct o_101b9ec0_v11 *)edx)->f_120;
L_101b9f01:;
    if (((struct o_101b9ec0_v13 *)ecx)->f_120 != 0)
    {
        ecx = (uintptr_t)((struct o_101b9ec0_v13 *)ecx)->f_120;
        goto L_101b9f01;
    }
    edx = (uintptr_t)((struct o_101b9ec0_v13 *)ecx);
L_101b9f0d:;
    ((struct o_101b9ec0_v16 *)edx)->f_120 = (uintptr_t)eax;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserDataArchive_registerUserData_P10FsUserData(a0, a1, a2, a3, a4) (XI_SP(a3) FsUserDataArchive_registerUserData_P10FsUserData((struct o_101b9ec0_0 *)(uintptr_t)(a0), (struct o_101b9e00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
