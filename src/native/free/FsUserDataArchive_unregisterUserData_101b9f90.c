/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9f90 */
#define XI_TYPED
#include "FsUserDataArchive_unregisterUserData_101b9f90.h"

uint32_t FsUserDataArchive_unregisterUserData(uint32_t pnx_entry, struct o_101b9f90_1 *self, uintptr_t arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101b9f90_t3 *t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101b9f90_1 *)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9f9a;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101b9f90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101b9f90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9f9e;
        case 3:
            eax = (*out_eax);
            self = ((struct o_101b9f90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101b9f90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9fa6;
        case 4:
            eax = (*out_eax);
            edx = (uintptr_t)((struct o_101b9f90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9fb2;
        case 5:
            eax = (*out_eax);
            self = ((struct o_101b9f90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101b9f90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9fb8;
        case 6:
            eax = (*out_eax);
            edx = (uintptr_t)((struct o_101b9f90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9fbc;
        case 7:
            eax = (*out_eax);
            self = ((struct o_101b9f90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_101b9f90_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b9fd6;
        default:
            break;
    }
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        goto L_101b9fb2;
    }
    eax = self->f_4;
E_101b9f9a:;
    edx = 0u;
L_101b9f9e:;
E_101b9f9e:;
    if (((struct o_101b9f90_v18 *)eax)->f_108 == arg1)
    {
        goto L_101b9fb8;
    }
E_101b9fa6:;
    if (((struct o_101b9f90_v20 *)eax)->f_120 != 0)
    {
        edx = (uintptr_t)((struct o_101b9f90_v20 *)eax);
        eax = ((struct o_101b9f90_v20 *)eax)->f_120;
        goto L_101b9f9e;
    }
    eax = ((struct o_101b9f90_v20 *)eax)->f_120;
L_101b9fb2:;
E_101b9fb2:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_101b9fb8:;
E_101b9fb8:;
    if (edx == 0)
    {
        goto L_101b9fd6;
    }
E_101b9fbc:;
    t1 = ((struct o_101b9f90_v27 *)eax)->f_120;
    ((struct o_101b9ec0_v16 *)edx)->f_120 = t1;
    *out_eax = (uintptr_t)((struct o_101b9f90_v27 *)eax);
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_101b9f90_v27 *)eax)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b9f90_v27 *)eax), (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_esi = in_esi;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
L_101b9fd6:;
E_101b9fd6:;
    t3 = ((struct o_101b9f90_v35 *)eax)->f_120;
    self->f_4 = (uintptr_t)t3;
    *out_eax = (uintptr_t)((struct o_101b9f90_v35 *)eax);
    t4 = XI_CALL_AT(-4, (uintptr_t)((struct o_101b9f90_v35 *)eax)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b9f90_v35 *)eax), (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_esi = in_esi;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserDataArchive_unregisterUserData(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsUserDataArchive_unregisterUserData(((a0) == 0x101b9f9au ? 1u : (a0) == 0x101b9f9eu ? 2u : (a0) == 0x101b9fa6u ? 3u : (a0) == 0x101b9fb2u ? 4u : (a0) == 0x101b9fb8u ? 5u : (a0) == 0x101b9fbcu ? 6u : (a0) == 0x101b9fd6u ? 7u : 0u), (struct o_101b9f90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
