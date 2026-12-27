/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed4ce */
#define XI_TYPED
#include "D3DX_jpeg_finish_decompress_102ed4ce.h"

/* not converted yet: D3DX_jpeg_abort */
#ifdef XI_JUDGE32
#include "D3DX_jpeg_abort_102f68ed.h"
#define D3DX_jpeg_abort(a0, a1, a2, a3, a4, a6, a7, a8) (D3DX_jpeg_abort)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void D3DX_jpeg_abort(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t D3DX_jpeg_finish_decompress(void *self, struct o_102ed4ce_1 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    struct o_102ed4ce_v55 *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10019520_0 *t5;
    uintptr_t t6;
    void *t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1->f_10 == 0xcdu)
    {
        eax = arg1->f_10;
        goto L_102ed4e4;
    }
    eax = arg1->f_10;
    if (eax != 0xceu)
    {
        goto L_102ed514;
    }
L_102ed4e4:;
    if (arg1->f_40 != 0u)
    {
        goto L_102ed514;
    }
    if (arg1->f_78 >= arg1->f_60)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        arg1->f_0->f_14 = 0x42u;
        *out_edx = in_edx;
        *out_eax = XI_CALL((uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
        t1 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t1;
    }
    *out_edx = edx;
    *out_eax = XI_CALL((uintptr_t)arg1->f_17c->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t2 = (uint32_t)(*out_edx);
    arg1->f_10 = 0xd2u;
    edx = t2;
L_102ed541:;
    ecx = (uintptr_t)arg1;
L_102ed552:;
    if (arg1->f_18c->f_11 == 0u)
    {
        goto L_102ed544;
    }
    *out_eax = (uintptr_t)arg1->f_14;
    *out_edx = edx;
    t5 = arg1->f_14;
    t6 = XI_CALL((uintptr_t)t5->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t7 = ((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    t9 = (D3DX_jpeg_abort(0x0u, (uintptr_t)t7, (uintptr_t)arg1, t8, in_esi, out_eax, out_edx, &pnx_callee_esi), 0u);
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
L_102ed514:;
    if (eax != 0xcfu)
    {
        goto L_102ed524;
    }
    arg1->f_10 = 0xd2u;
    ecx = (uintptr_t)self;
    edx = in_edx;
    goto L_102ed552;
L_102ed524:;
    if (eax == 0xd2u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102ed552;
    }
    arg1->f_0->f_14 = 0x12u;
    t3 = arg1->f_10;
    arg1->f_0->f_18 = (uint32_t)t3;
    *out_edx = in_edx;
    *out_eax = XI_CALL((uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
    goto L_102ed541;
L_102ed544:;
    *out_eax = (uintptr_t)arg1->f_18c;
    *out_edx = edx;
    t11 = arg1->f_18c;
    t12 = XI_CALL((uintptr_t)t11->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t13 = (uint32_t)(*out_edx);
    if (t12 == 0)
    {
        eax = t12;
        edx = t13;
        goto L_102ed571;
    }
    ecx = (uintptr_t)arg1;
    edx = t13;
    goto L_102ed552;
L_102ed571:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_finish_decompress(a0, a1, a2, a3, a4, a5, a6, a7) D3DX_jpeg_finish_decompress((void *)(uintptr_t)(a0), (struct o_102ed4ce_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
