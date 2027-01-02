/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069ee0 */
#define XI_TYPED
#include "YmTask_SetEmapAlphaMode_step_IsCursorActive_10069ee0.h"
#include "Input_IsCursorActive_10008830.h"

uint32_t YmTask_SetEmapAlphaMode_step_IsCursorActive(struct o_10069ee0_0 *self, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    double d6;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t7;
    eax = 0xffffff00u;
    edx = in_edx;
    ebx = 0u;
    esi = (uintptr_t)(&self->p_110);
    edi = (uintptr_t)(&self->p_310);
L_10069f10:;
    reg_eax = eax;
    *out_edx = edx;
    t1 = g_10455c20;
    t2 = (uint32_t)Input_IsCursorActive((struct o_10008830_0 *)t1, (*out_edx), ebx, &pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    t5 = ((uint8_t *)esi)[-256];
    ((uint8_t *)esi)[-256] = (uint8_t)((uint8_t)eax);
    *((uint8_t *)esi) = (uint8_t)((((uint8_t)t5) == 0u) & ((uint8_t)eax));
    if (((uint8_t)eax) == 0u)
    {
        *(uint32_t *)&(*((float *)edi)) = 0u;
        t7 = *((uint8_t *)esi);
        ((uint8_t *)esi)[256] = (uint8_t)((uint8_t)t7);
        eax = (eax & 0xffffff00u) | t7;
    }
    else
    {
        ecx = (((uint32_t)ecx | t5) & 0xffffff00u) | ((((uint8_t)t5) == 0u) & ((uint8_t)eax));
        d6 = xi_fr(pnx_fcw, ((double)self->f_eb0) + ((double)(*((float *)edi))));
        *((float *)edi) = (float)((float)d6);
        if ((xi_fsw(d6, (double)g_10329ce0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d6, (double)g_10329ce0, (*pnx_top), 0u, in_fswx) & 0x100u;
            ((uint8_t *)esi)[256] = (uint8_t)(*((uint8_t *)esi));
            edx = 0x100u;
        }
        else
        {
            *(uint32_t *)&(*((float *)edi)) = 0x41a00000u;
            ((uint8_t *)esi)[256] = (uint8_t)1u;
            eax = 0x100u;
            edx = (uintptr_t)self;
        }
    }
    if (((int32_t)((uint32_t)ebx + 1u)) < 256)
    {
        ebx = (uint32_t)ebx + 1u;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        edi = (uintptr_t)(((float *)edi) + (1));
        goto L_10069f10;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_SetEmapAlphaMode_step_IsCursorActive(a0, a1, a2, a3, a4, a5, a6, a7, a8) YmTask_SetEmapAlphaMode_step_IsCursorActive((struct o_10069ee0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
