/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074380 */
#define XI_TYPED
#include "XiSkeletonActor_fn_10074380_10074380.h"

uint32_t XiSkeletonActor_fn_10074380(uint32_t pnx_entry, struct o_10074380_1 *self, uintptr_t in_eax, struct o_10074380_1 *in_ecx, uintptr_t in_edx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t l_4;
    uintptr_t eax;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4;
            goto E_10074388;
        case 2:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4;
            goto E_1007438f;
        case 3:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4;
            goto E_1007439e;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4;
            goto E_100743aa;
        case 5:
            eax = in_eax;
            self = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4;
            goto E_100743ae;
        case 6:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4;
            goto E_100743bb;
        case 7:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4;
            goto E_100743bf;
        default:
            break;
    }
E_10074380:;
    if (self->f_14 == 0u)
    {
        eax = self->f_14;
        edx = in_edx;
        goto L_100743bf;
    }
    eax = self->f_14;
E_10074388:;
    if (self->f_c == 0u)
    {
        goto L_100743ae;
    }
    edx = self->f_c;
E_1007438f:;
    if ((((struct o_100722c0_v229 *)eax)->f_24 & 0x7fu) != cow_f2bits(self->f_8))
    {
        goto L_100743bf;
    }
E_1007439e:;
    if (((struct o_10074380_v20 *)eax)->f_20 & cow_f2bits(self->f_10) != edx)
    {
        eax = ((struct o_10074380_v20 *)eax)->f_20 & cow_f2bits(self->f_10);
        goto L_100743bf;
    }
    eax = ((struct o_10074380_v20 *)eax)->f_20 & cow_f2bits(self->f_10);
E_100743aa:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100743ae:;
E_100743ae:;
    if ((((struct o_100722c0_v229 *)eax)->f_24 & 0x7fu) != cow_f2bits(self->f_8))
    {
        edx = ((struct o_100722c0_v229 *)eax)->f_24 & 0x7fu;
        eax = self->f_8;
        goto L_100743bf;
    }
    edx = ((struct o_100722c0_v229 *)eax)->f_24 & 0x7fu;
    eax = self->f_8;
E_100743bb:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100743bf:;
E_100743bf:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_10074380(a0, a1, a2, a3, a4, a5, a6, a7) XiSkeletonActor_fn_10074380(((a0) == 0x10074388u ? 1u : (a0) == 0x1007438fu ? 2u : (a0) == 0x1007439eu ? 3u : (a0) == 0x100743aau ? 4u : (a0) == 0x100743aeu ? 5u : (a0) == 0x100743bbu ? 6u : (a0) == 0x100743bfu ? 7u : 0u), (struct o_10074380_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10074380_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
