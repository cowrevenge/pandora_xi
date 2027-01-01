/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c940 */
#define XI_TYPED
#include "CXiSchStatus_GetCaster_1018c940.h"

struct o_1018c940_r *CXiSchStatus_GetCaster(uint32_t pnx_entry, struct o_1018c940_1 *self, struct o_1018c940_2 *in_eax, struct o_1018c940_3 *in_ecx, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            in_edx = (*out_edx);
            goto E_1018c947;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            in_edx = (*out_edx);
            goto E_1018c94e;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_1018c954;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_1018c962;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_1018c96e;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            goto E_1018c975;
        default:
            break;
    }
E_1018c940:;
    if (self->f_c == 0)
    {
        edx = in_edx;
        goto L_1018c975;
    }
    ecx = (uintptr_t)self->f_c;
E_1018c947:;
    if (((struct o_1018c940_v19 *)ecx)->f_4 == 0)
    {
        edx = in_edx;
        goto L_1018c975;
    }
    eax = (uintptr_t)((struct o_1018c940_v19 *)ecx)->f_4;
E_1018c94e:;
    if ((*((struct o_n18338 **)eax)) == 0)
    {
        edx = in_edx;
        goto L_1018c975;
    }
    eax = (uintptr_t)(*((struct o_n18338 **)eax));
E_1018c954:;
    if (!((((struct o_1018c940_v25 *)eax)->f_120 >> 9u) & 1u))
    {
        edx = ((struct o_1018c940_v25 *)eax)->f_120 >> 9u;
        goto L_1018c975;
    }
E_1018c962:;
    if (((struct o_1018c940_v27 *)eax)->f_78 != ((struct o_10063b80_v94 *)ecx)->f_8)
    {
        edx = ((struct o_1018c940_v27 *)eax)->f_78;
        goto L_1018c975;
    }
    edx = ((struct o_1018c940_v27 *)eax)->f_78;
E_1018c96e:;
    *out_edx = edx;
    return (struct o_1018c940_r *)((struct o_1018c940_v32 *)eax)->f_a0;
L_1018c975:;
E_1018c975:;
    *out_edx = edx;
    return 0;
    return (struct o_1018c940_r *)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_GetCaster(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CXiSchStatus_GetCaster(((a0) == 0x1018c947u ? 1u : (a0) == 0x1018c94eu ? 2u : (a0) == 0x1018c954u ? 3u : (a0) == 0x1018c962u ? 4u : (a0) == 0x1018c96eu ? 5u : (a0) == 0x1018c975u ? 6u : 0u), (struct o_1018c940_1 *)(uintptr_t)(a1), (struct o_1018c940_2 *)(uintptr_t)(a2), (struct o_1018c940_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
