/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b230 */
#define XI_TYPED
#include "CYyMotionQue_SampleInto_1001b230.h"

void CYyMotionQue_SampleInto(struct o_1001b230_0 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    double d3;
    double d6;
    struct o_1001b230_v5 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1001b230_v0 *t1;
    uintptr_t t2;
    struct o_1001b230_v8 *t4;
    uintptr_t t5;
    t1 = self->f_4;
    *(uint32_t *)&self->f_c = 0u;
    if (t1 != 0)
    {
        esi = (uintptr_t)t1;
        ecx = 0u;
        edx = in_edx;
    L_1001b24a:;
        if (((struct o_1001b230_v3 *)esi)->f_4 != 0)
        {
            eax = ((struct o_1001b230_v3 *)esi)->f_4;
            d3 = (double)eax->f_10;
            if (d3 != ((double)g_1032961c))
            {
                *out_edx = (uintptr_t)((struct o_1001b230_v3 *)esi)->f_0;
                t4 = ((struct o_1001b230_v3 *)esi)->f_0;
                XI_CALL_AT(0, (uintptr_t)t4->f_38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)((struct o_1001b230_v3 *)esi), (uintptr_t)arg1, (uintptr_t)(&self->p_10), (uintptr_t)arg2, (uintptr_t)ecx);
                t5 = (*out_edx);
                edx = t5;
            }
        }
        else
        {
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)((struct o_1001b230_v3 *)esi)->f_0->f_38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)((struct o_1001b230_v3 *)esi), (uintptr_t)arg1, (uintptr_t)(&self->p_10), (uintptr_t)arg2, (uintptr_t)ecx);
            t2 = (*out_edx);
            edx = t2;
        }
        if (arg1 != 0u)
        {
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)((struct o_1001b230_v3 *)esi)->f_10)) * ((double)self->f_c)) + xi_fr(pnx_fcw, ((double)((struct o_1001b230_v3 *)esi)->f_1c) * ((double)((struct o_1001b230_v3 *)esi)->f_10)));
            self->f_c = (float)((float)d6);
        }
        if (((struct o_1001b230_v3 *)esi)->f_4 != 0)
        {
            ecx = (uintptr_t)((struct o_1001b230_v3 *)esi);
            esi = (uintptr_t)((struct o_1001b230_v3 *)esi)->f_4;
            goto L_1001b24a;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_SampleInto(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CYyMotionQue_SampleInto((struct o_1001b230_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
