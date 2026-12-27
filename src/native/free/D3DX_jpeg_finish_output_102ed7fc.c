/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed7fc */
#define XI_TYPED
#include "D3DX_jpeg_finish_output_102ed7fc.h"

uint32_t D3DX_jpeg_finish_output(void *self, struct o_102ed7fc_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (arg1->f_10 == 0xcdu)
    {
        eax = arg1->f_10;
        goto L_102ed812;
    }
    eax = arg1->f_10;
    if (((uint32_t)eax) != 0xceu)
    {
        goto L_102ed82b;
    }
L_102ed812:;
    if (arg1->f_40 == 0u)
    {
        goto L_102ed82b;
    }
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)arg1->f_17c->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t1 = (uint32_t)(*out_edx);
    arg1->f_10 = 0xd0u;
    edx = t1;
L_102ed848:;
    ecx = (uintptr_t)arg1;
L_102ed85f:;
    if (((int32_t)arg1->f_7c) <= ((int32_t)arg1->f_84))
    {
        goto L_102ed84b;
    }
    eax = arg1->f_7c;
L_102ed86a:;
    arg1->f_10 = 0xcfu;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_102ed82b:;
    if (((uint32_t)eax) == 0xd0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102ed85f;
    }
    arg1->f_0->f_14 = 0x12u;
    t2 = arg1->f_10;
    arg1->f_0->f_18 = t2;
    *out_edx = in_edx;
    XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    goto L_102ed848;
L_102ed84b:;
    if (((struct o_102ed4ce_v55 *)arg1->f_18c)->f_11 != 0u)
    {
        eax = arg1->f_18c;
        goto L_102ed86a;
    }
    eax = arg1->f_18c;
    *out_eax = eax;
    *out_edx = edx;
    t4 = XI_CALL_AT(-8, (uintptr_t)((struct o_102ed4ce_v55 *)eax)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
        goto L_102ed875;
    }
    ecx = (uintptr_t)arg1;
    edx = t5;
    goto L_102ed85f;
L_102ed875:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_finish_output(a0, a1, a2, a3, a4, a5) (XI_SP(a3) D3DX_jpeg_finish_output((void *)(uintptr_t)(a0), (struct o_102ed7fc_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
