/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102281d0 */
#define XI_TYPED
#include "YmTask_wraps_shared_step_102281d0.h"
#include "KaComGetShapeTbl_shared_step_10227060.h"

void YmTask_wraps_shared_step(struct o_102281d0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_1033c284;
    self->f_4 = (uint8_t)0u;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&self->a_8[32]);
    edi = 0x20u;
L_102281e7:;
    *out_eax = eax;
    *out_edx = edx;
    (XI_AT(-12) KaComGetShapeTbl_shared_step((struct o_10227060_0 *)(((struct o_10227f10_v14 *)((unsigned char *)((void *)esi) - XI_BY(16, 32)))), &reg_ecx));
    t1 = 0u;
    t2 = (*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)(((struct o_10227f10_v14 *)((unsigned char *)((void *)esi) - XI_BY(16, 32))));
        edi = edi - 1u;
        goto L_102281e7;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_wraps_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmTask_wraps_shared_step((struct o_102281d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
