/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039970 */
#define XI_TYPED
#include "CYyTexBase_fn_10039970_10039970.h"
#include "CYyTexBase_ctor_100398d0.h"
#include "TexMgr_GetField8_wrapper_b_1003ac40.h"
#include "TexObj_wraps_GetField8_1003ab10.h"

uint32_t CYyTexBase_fn_10039970(struct o_10039970_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10039970_t3 **t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t2;
    struct o_10039970_t3 *t3;
    uintptr_t t4;
    struct o_100030c0_v5 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100030c0_v5 *t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_1032aa68;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = g_1047b970;
        t1 = (TexObj_wraps_GetField8((uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10039970_t3 **)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        t3 = (*((struct o_10039970_t3 **)eax))->f_38;
        t4 = (uintptr_t)(*((struct o_10039970_t3 **)eax));
        *((struct o_10039970_t3 **)eax) = t3;
        if (self->f_40 == 0)
        {
            ecx = t4;
            edx = (uintptr_t)t3;
        }
        else
        {
            eax = (uintptr_t)self->f_40;
            edx = (uintptr_t)t3;
            *out_edx = edx;
            t5 = *((struct o_100030c0_v5 **)eax);
            XI_CALL_AT(-4, (uintptr_t)t5->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            self->f_40 = 0;
            ecx = t6;
            edx = t7;
        }
        if (self->f_44 != 0)
        {
            eax = (uintptr_t)self->f_44;
            *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
            t8 = *((struct o_100030c0_v5 **)eax);
            XI_CALL_AT(-4, (uintptr_t)t8->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t9 = (*out_edx);
            self->f_44 = 0;
            edx = t9;
        }
    }
    *out_edx = edx;
    t10 = TexMgr_GetField8_wrapper_b((struct o_1003ac40_0 *)g_1047b970, out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    CYyTexBase_ctor((struct o_10010d20_v1456 *)self);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_fn_10039970(a0, a1, a2, a3, a4) (XI_SP(a2) CYyTexBase_fn_10039970((struct o_10039970_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
