/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029d30 */
#define XI_TYPED
#include "KzOSM_fn_10029d30_10029d30.h"
#include "CYyMotionQueList_Init_1001abf0.h"
#include "CYySkl_ctor_10034230.h"

struct o_10029d30_v14 *KzOSM_fn_10029d30(struct o_10029d30_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    self->f_0 = (struct o_101d4be0_v15 *)c_103299f0;
    *out_edx = in_edx;
    t1 = (CYySkl_ctor((struct o_10034230_0 *)(&self->f_8)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebx = 7u;
    edi = (uintptr_t)(&self->a_24[0]);
L_10029d4b:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (CYyMotionQueList_Init((struct o_1001abf0_0 *)((struct o_10029d30_v6 *)edi)), 0u);
    t4 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t3;
        edx = t4;
        ebx = ebx - 1u;
        edi = (uintptr_t)(&((struct o_10029d30_v6 *)edi)->a_0[5]);
        goto L_10029d4b;
    }
    self->f_0 = (struct o_101d4be0_v15 *)c_1032a710;
    self->f_4 = 0;
    self->f_20 = 0;
    self->f_c0 = 0u;
    self->f_b0 = g_103514f4;
    self->f_b4 = g_103514f8;
    t5 = g_103514fc;
    self->f_b8 = t5;
    self->f_bc = 0xbf800000u;
    self->f_c4 = 0xffffffffu;
    *out_edx = t5;
    return (struct o_10029d30_v14 *)self;
    return (struct o_10029d30_v14 *)XI_NARROW(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10029d30(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KzOSM_fn_10029d30((struct o_10029d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
