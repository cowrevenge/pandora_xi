/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4c20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextBuffer_append_101b4c20.h"
#include "fn_10314a10_10314a10.h"

uintptr_t FsTextBuffer_append(struct o_101b4c20_0 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_1c8 != self->f_1c4)
    {
        eax = self->f_1c4;
        ecx = self->f_1c8;
        goto L_101b4c47;
    }
    eax = self->f_1c4;
    if (((int32_t)((uint32_t)eax + 1u)) >= 450)
    {
        goto L_101b4c93;
    }
    *(uint8_t *)((unsigned char *)self + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)arg1);
L_101b4c70:;
    t3 = (uint32_t)self->f_1c8 + 1u;
    t4 = self->f_1c4;
    self->f_1c8 = t3;
    self->f_1c4 = (uint32_t)((uint32_t)t4 + 1u);
    return 1u;
L_101b4c47:;
    if (((int32_t)((uint32_t)eax + 1u)) >= 450)
    {
        goto L_101b4c93;
    }
    t1 = (uintptr_t)(((unsigned char *)self + 1 + ((int32_t)((uint32_t)ecx))));
    *out_ecx = ecx;
    fn_10314a10(0u, t1, (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))), (uint32_t)eax - (uint32_t)ecx, in_df, reg_eax, (*out_ecx), (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    *(uint8_t *)((unsigned char *)self + ((int32_t)((uint32_t)self->f_1c8)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)arg1);
    goto L_101b4c70;
L_101b4c93:;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_append(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)FsTextBuffer_append((struct o_101b4c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
