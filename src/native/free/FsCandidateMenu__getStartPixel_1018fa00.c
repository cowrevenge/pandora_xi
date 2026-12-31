/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fa00 */
#define XI_TYPED
#include "FsCandidateMenu__getStartPixel_1018fa00.h"

void FsCandidateMenu__getStartPixel(uint32_t pnx_entry, struct o_1018fa00_1 *self, struct o_1018fa00_1 *in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_100030c0_v14 **)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1018fa0c;
        case 2:
            self = in_eax;
            ecx = (uintptr_t)((struct o_100030c0_v14 **)(*out_ecx));
            goto E_1018fa11;
        default:
            break;
    }
E_1018fa00:;
    if (self->f_2218 == 0)
    {
        goto L_1018fa11;
    }
    ecx = (uintptr_t)self->f_2218;
E_1018fa0c:;
    (void)XI_CALL_AT(0, (uintptr_t)(*((struct o_100030c0_v14 **)ecx))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*((struct o_100030c0_v14 **)ecx)), (uintptr_t)((struct o_100030c0_v14 **)ecx), (uintptr_t)in_edx);
    return;
L_1018fa11:;
E_1018fa11:;
    *out_edx = *self->f_221c;
    (void)XI_CALL_AT(0, (uintptr_t)((struct o_100030c0_v14 *)(*self->f_221c))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)self->f_221c, (uintptr_t)(*self->f_221c));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu__getStartPixel(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsCandidateMenu__getStartPixel(((a0) == 0x1018fa0cu ? 1u : (a0) == 0x1018fa11u ? 2u : 0u), (struct o_1018fa00_1 *)(uintptr_t)(a1), (struct o_1018fa00_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
