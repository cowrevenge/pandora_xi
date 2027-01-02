/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b0e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmTask_ctor_step_release_owned_object_inner_step_a_1006b0e0.h"

void YmTask_ctor_step_release_owned_object_inner_step_a(struct o_1006b0e0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_100030c0_v5 **t1;
    uintptr_t t2;
    uintptr_t t3;
    self->f_0 = (uintptr_t)c_1032c128;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
    edi = (uintptr_t)(&self->a_c[7]);
L_1006b0f0:;
    if ((*(uint8_t *)((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)esi) * XI_BY(1, 5))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)esi) * XI_BY(1, 5)));
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_10043f00_v2 *)edi)->f_0;
        *out_edx = edx;
        t1 = ((struct o_10043f00_v2 *)edi)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)(*t1)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*t1), (uintptr_t)t1);
        t3 = (*out_edx);
        ((struct o_10043f00_v2 *)edi)->f_0 = 0;
        eax = t2;
        edx = t3;
    }
    if (((int32_t)(esi + 1u)) < 32)
    {
        esi = esi + 1u;
        edi = (uintptr_t)(&((struct o_10043f00_v2 *)edi)->p_20);
        goto L_1006b0f0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_ctor_step_release_owned_object_inner_step_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmTask_ctor_step_release_owned_object_inner_step_a((struct o_1006b0e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
