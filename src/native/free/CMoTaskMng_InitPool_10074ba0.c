/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074ba0 */
#define XI_TYPED
#include "CMoTaskMng_InitPool_10074ba0.h"
#include "KzObject_fn_10074df0_10074df0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t CMoTaskMng_InitPool(struct o_10074ba0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_10074ba0_4 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    YmTask_fn_100748f0((struct o_10010d20_v747 *)(&self->a_0[1]), in_edx, out_edx);
    t1 = (*out_edx);
    self->f_10 = (uintptr_t)(&self->a_14[9]);
    eax = (uintptr_t)(&self->a_14[9]);
    edx = t1;
    ebp = 0x3eu;
    edi = (uintptr_t)(&self->a_0[1]);
L_10074bbd:;
    *out_eax = eax;
    t2 = (uint32_t)YmTask_fn_100748f0((struct o_10010d20_v747 *)(&((struct o_10074ba0_v4 *)edi)->a_0[13]), edx, out_edx);
    t3 = ((struct o_10074ba0_4 *)(*out_ecx));
    ((struct o_10074ba0_v4 *)edi)->f_3c = (uintptr_t)((struct o_10074ba0_v4 *)edi);
    ((struct o_10074ba0_v4 *)edi)->f_40 = (uintptr_t)(&((struct o_10074ba0_v4 *)edi)->a_44[9]);
    if (ebp != 1u)
    {
        eax = t2;
        edx = (uintptr_t)(&((struct o_10074ba0_v4 *)edi)->a_44[9]);
        ebp = ebp - 1u;
        edi = (uintptr_t)t3;
        goto L_10074bbd;
    }
    eax = t2;
    edx = (uintptr_t)(&((struct o_10074ba0_v4 *)edi)->a_44[9]);
    YmTask_fn_100748f0((struct o_10010d20_v747 *)(&self->a_108[188].f_8_4), edx, out_edx);
    t4 = (*out_edx);
    self->a_108[189].f_0_4 = (uintptr_t)(&self->a_108[185].f_4_4);
    self->f_d58 = (struct o_10010d20_v747 *)(&self->a_0[1]);
    self->f_d54 = 0;
    self->f_d50 = 0u;
    self->f_d44 = 0u;
    eax = (uintptr_t)(&self->a_108[185].f_4_4);
    edx = t4;
    ebx = 0x10u;
    edi = (uintptr_t)(&self->a_d04[0]);
L_10074c0f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        t5 = (KzObject_fn_10074df0((struct o_10074df0_0 *)self, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *((struct o_10074cc0_v7 **)edi) = (struct o_10074cc0_v7 *)t5;
    if (ebx != 1u)
    {
        eax = t5;
        edx = t6;
        ebx = ebx - 1u;
        edi = (uintptr_t)(((struct o_10074cc0_v7 **)edi) + (1));
        goto L_10074c0f;
    }
    eax = t5;
    t7 = self->f_d50;
    self->f_d4c = t7;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTaskMng_InitPool(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CMoTaskMng_InitPool((struct o_10074ba0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
