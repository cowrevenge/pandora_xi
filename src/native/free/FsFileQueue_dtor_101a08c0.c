/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a08c0 */
#define XI_TYPED
#include "FsFileQueue_dtor_101a08c0.h"

void FsFileQueue_dtor(struct o_101a08c0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_101a07e0_v61 *ecx;
    uintptr_t edx;
    struct o_101a07e0_v61 *t1;
    uintptr_t t10;
    uint32_t *t11;
    uintptr_t t12;
    uint32_t *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t *t8;
    uintptr_t t9;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_10337204;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        *out_eax = (uintptr_t)ecx->a_0[0].f_0;
        *out_edx = in_edx;
        t2 = ecx->a_0[0].f_0;
        t3 = XI_CALL_AT(0, (uintptr_t)(*t2), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    if (self->f_4 != 0)
    {
        ecx = self->f_4;
        *out_eax = eax;
        *out_edx = (uintptr_t)ecx->a_0[0].f_0;
        t5 = ecx->a_0[0].f_0;
        t6 = XI_CALL_AT(-4, (uintptr_t)(*t5), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if (self->f_18 != 0)
    {
        ecx = self->f_18;
        *out_eax = (uintptr_t)ecx->a_0[0].f_0;
        *out_edx = edx;
        t8 = ecx->a_0[0].f_0;
        t9 = XI_CALL_AT(-4, (uintptr_t)(*t8), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    if (self->f_10 != 0)
    {
        ecx = self->f_10;
        *out_edx = (uintptr_t)ecx->a_0[0].f_0;
        t11 = ecx->a_0[0].f_0;
        XI_CALL_AT(-4, (uintptr_t)(*t11), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t12 = (*out_edx);
        edx = t12;
    }
    if (self->f_14 != 0)
    {
        ecx = self->f_14;
        XI_CALL_AT(-4, (uintptr_t)(*ecx->a_0[0].f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsFileQueue_dtor((struct o_101a08c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
