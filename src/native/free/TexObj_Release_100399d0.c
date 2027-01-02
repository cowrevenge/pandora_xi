/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100399d0 */
#define XI_TYPED
#include "TexObj_Release_100399d0.h"
#include "TexObj_wraps_GetField8_1003ab10.h"

uint32_t TexObj_Release(struct o_100399d0_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100399d0_t3 **t1;
    struct o_100399d0_v10 *t2;
    struct o_100399d0_t3 *t3;
    struct o_100030c0_v5 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100030c0_v5 *t7;
    uintptr_t t8;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = g_1047b970;
        t1 = (TexObj_wraps_GetField8((uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100399d0_t3 **)pnx_callee_eax));
    }
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        t2 = (*((struct o_100399d0_t3 **)eax))->f_38;
        t3 = *((struct o_100399d0_t3 **)eax);
        *((struct o_100399d0_t3 **)eax) = (struct o_100399d0_t3 *)t2;
        if (self->f_40 == 0)
        {
            ecx = (uintptr_t)t3;
            edx = (uintptr_t)t2;
        }
        else
        {
            eax = (uintptr_t)self->f_40;
            edx = (uintptr_t)t2;
            *out_edx = edx;
            t4 = *((struct o_100030c0_v5 **)eax);
            XI_CALL_AT(-4, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            self->f_40 = 0;
            ecx = t5;
            edx = t6;
        }
        if (self->f_44 != 0)
        {
            eax = (uintptr_t)self->f_44;
            *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
            t7 = *((struct o_100030c0_v5 **)eax);
            XI_CALL_AT(-4, (uintptr_t)t7->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t8 = (*out_edx);
            self->f_44 = 0;
            edx = t8;
        }
        self->f_38 = 0u;
        XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)(self->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexObj_Release(a0, a1, a2, a3) (XI_SP(a1) TexObj_Release((struct o_100399d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
