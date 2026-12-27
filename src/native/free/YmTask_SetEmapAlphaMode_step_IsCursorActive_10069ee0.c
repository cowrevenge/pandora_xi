/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069ee0 */
#define XI_TYPED
#include "YmTask_SetEmapAlphaMode_step_IsCursorActive_10069ee0.h"

/* not converted yet: Input_IsCursorActive */
#ifdef XI_JUDGE32
#include "Input_IsCursorActive_10008830.h"
#ifdef XI_STACK
#define Input_IsCursorActive(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(Input_IsCursorActive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define Input_IsCursorActive(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(Input_IsCursorActive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t Input_IsCursorActive(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define Input_IsCursorActive(sp, ...) (Input_IsCursorActive)(__VA_ARGS__)
#endif
void YmTask_SetEmapAlphaMode_step_IsCursorActive(struct o_10069ee0_0 *self, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d6;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    edx = in_edx;
    ebx = 0u;
    esi = (uintptr_t)(&self->p_110);
    edi = (uintptr_t)(&self->p_310);
L_10069f10:;
    *out_edx = edx;
    t1 = g_10455c20;
    t2 = Input_IsCursorActive(-8, t1, ebx, ebx, &pnx_callee_eax);
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    t5 = ((uint8_t *)esi)[-256];
    ((uint8_t *)esi)[-256] = (uint8_t)((uint8_t)t2);
    *((uint8_t *)esi) = (uint8_t)((((uint8_t)t5) == 0u) & ((uint8_t)t2));
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t4;
        *(uint32_t *)&(*((float *)edi)) = 0u;
        ((uint8_t *)esi)[256] = (uint8_t)(*((uint8_t *)esi));
    }
    else
    {
        eax = t2;
        ecx = ((t3 | t5) & 0xffffff00u) | ((((uint8_t)t5) == 0u) & ((uint8_t)t2));
        d6 = xi_fr(pnx_fcw, ((double)self->f_eb0) + ((double)(*((float *)edi))));
        *((float *)edi) = (float)((float)d6);
        if ((xi_fsw(d6, (double)g_10329ce0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            ((uint8_t *)esi)[256] = (uint8_t)(*((uint8_t *)esi));
            edx = 0x100u;
        }
        else
        {
            *(uint32_t *)&(*((float *)edi)) = 0x41a00000u;
            ((uint8_t *)esi)[256] = (uint8_t)1u;
            edx = (uintptr_t)self;
        }
    }
    if (((int32_t)(ebx + 1u)) < 256)
    {
        ebx = ebx + 1u;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        edi = (uintptr_t)(((float *)edi) + (1));
        goto L_10069f10;
    }
    return;
}

#undef Input_IsCursorActive

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_SetEmapAlphaMode_step_IsCursorActive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) YmTask_SetEmapAlphaMode_step_IsCursorActive((struct o_10069ee0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
