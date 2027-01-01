/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2b20 */
#define XI_TYPED
#include "YmTask_YmTask_wraps_WriteHeader_100a2b20.h"

/* not converted yet: YmTask_fn_100a2b70 */
#ifdef XI_JUDGE32
#include "YmTask_fn_100a2b70_100a2b70.h"
#define YmTask_fn_100a2b70(a0, a1, a2, a3) (YmTask_fn_100a2b70)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YmTask_fn_100a2b70(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YmTask_YmTask_wraps_WriteHeader(struct o_100a2b20_0 *self, uint32_t in_ebx, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    if ((uintptr_t)(&self->a_70[0]) >= (uintptr_t)(&self->p_f0))
    {
        goto L_100a2b5f;
    }
    edi = (uintptr_t)(&self->a_70[0]);
L_100a2b32:;
    if (((int32_t)((uint32_t)self->f_60 - self->f_6c)) <= 0)
    {
        goto L_100a2b5f;
    }
    eax = (uint32_t)self->f_60 - self->f_6c;
    edx = self->f_6c;
    if (((struct o_100a2a20_v1 *)edi)->f_0_1 == 0u)
    {
        if (((int32_t)self->f_64) < ((int32_t)eax))
        {
            ecx = self->f_64;
            eax = ecx;
        }
        *out_ebx = (uintptr_t)(&self->p_f0);
        {
            pnx_callee_eax = eax;
            t1 = (YmTask_fn_100a2b70((uintptr_t)self, (uintptr_t)((struct o_100a2a20_v1 *)edi), 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        self->f_6c = (uint32_t)(t1 + self->f_6c);
    }
    if ((uintptr_t)((((struct o_100a2a20_v1 *)edi) + (1))) < (uintptr_t)(&self->p_f0))
    {
        edi = (uintptr_t)((((struct o_100a2a20_v1 *)edi) + (1)));
        goto L_100a2b32;
    }
L_100a2b5f:;
    *out_ebx = in_ebx;
    return reg_eax;
}

#undef YmTask_fn_100a2b70

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_wraps_WriteHeader(a0, a1, a2, a3, a4) YmTask_YmTask_wraps_WriteHeader((struct o_100a2b20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
