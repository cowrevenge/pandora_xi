/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed1f4 */
#define XI_TYPED
#include "D3DX_jpeg_set_marker_processor_102ed1f4.h"

uintptr_t D3DX_jpeg_set_marker_processor(struct o_102ed1f4_0 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_102ed1f4_v2 *t1;
    struct o_102ed1f4_v2 *t2;
    struct o_102ed1f4_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg2 != 0xfeu)
    {
        goto L_102ed213;
    }
    t1 = arg1->f_190;
    t1->f_c = arg3;
    return (uintptr_t)t1;
L_102ed213:;
    if (((int32_t)arg2) < 224)
    {
        goto L_102ed238;
    }
    if (((int32_t)arg2) > 239)
    {
        goto L_102ed238;
    }
    t2 = arg1->f_190;
    *(uint32_t *)((unsigned char *)t2 - 880 + ((int32_t)arg2) * 4) = arg3;
    *out_edx = arg3;
    return (uintptr_t)t2;
L_102ed238:;
    arg1->f_0->f_14 = 0x43u;
    t3 = arg1->f_0;
    t3->f_18 = arg2;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)t3;
    t4 = XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_0, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_set_marker_processor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_jpeg_set_marker_processor((struct o_102ed1f4_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
