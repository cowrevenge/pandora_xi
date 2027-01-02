/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b230 */
#define XI_TYPED
#include "CYyMotionQue_SampleInto_1001b230.h"

uintptr_t CYyMotionQue_SampleInto(struct o_1001b230_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    double d5;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1001b230_v1 *t1;
    struct o_1000b460_v72 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1000b460_v72 *t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->f_4;
    *(uint32_t *)&self->f_c = 0u;
    if (t1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        esi = (uintptr_t)t1;
        ecx = 0u;
        edx = in_edx;
    L_1001b24a:;
        if (((struct o_1001b230_v5 *)esi)->f_4 != 0)
        {
            eax = ((struct o_1001b230_v5 *)esi)->f_4;
            d5 = (double)((struct o_1001b230_v7 *)eax)->f_10;
            if (d5 == ((double)g_1032961c))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_1032961c, (*pnx_top), 0u, 0u));
            }
            else
            {
                reg_eax = (uintptr_t)(&self->p_10);
                *out_edx = (uintptr_t)((struct o_1001b230_v5 *)esi)->f_0;
                t6 = ((struct o_1001b230_v5 *)esi)->f_0;
                t7 = XI_CALL_AT(-16, (uintptr_t)t6->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001b230_v5 *)esi), (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)(&self->p_10), (uintptr_t)arg2, (uintptr_t)ecx);
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        }
        else
        {
            reg_eax = (uintptr_t)((struct o_1001b230_v5 *)esi)->f_0;
            *out_edx = edx;
            t2 = ((struct o_1001b230_v5 *)esi)->f_0;
            t3 = XI_CALL_AT(-16, (uintptr_t)t2->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001b230_v5 *)esi), (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)(&self->p_10), (uintptr_t)arg2, (uintptr_t)ecx);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        if (arg1 != 0)
        {
            d9 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)((struct o_1001b230_v5 *)esi)->f_10)) * ((double)self->f_c)), xi_fr(pnx_fcw, ((double)((struct o_1001b230_v5 *)esi)->f_1c) * ((double)((struct o_1001b230_v5 *)esi)->f_10))));
            self->f_c = (float)((float)d9);
        }
        if (((struct o_1001b230_v5 *)esi)->f_4 != 0)
        {
            ecx = (uintptr_t)((struct o_1001b230_v5 *)esi);
            esi = ((struct o_1001b230_v5 *)esi)->f_4;
            goto L_1001b24a;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_SampleInto(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CYyMotionQue_SampleInto((struct o_1001b230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9))))
