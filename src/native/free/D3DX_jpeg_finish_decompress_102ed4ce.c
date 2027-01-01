/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed4ce */
#define XI_TYPED
#include "D3DX_jpeg_finish_decompress_102ed4ce.h"
#include "D3DX_jpeg_abort_102f68ed.h"

uint32_t D3DX_jpeg_finish_decompress(void *self, struct o_102ed4ce_1 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    struct o_102ed4ce_v60 *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100013c0_v172 *t5;
    uintptr_t t6;
    void *t7;
    uint32_t t8;
    uintptr_t t9;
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
        XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t1 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t1;
    }
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)arg1->f_17c->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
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
    t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t7 = ((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    {
        l_8.f_0 = (uintptr_t)arg1;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-16) D3DX_jpeg_abort(0u, t7, (struct o_102f68ed_2 *)arg1, t8, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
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
    XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
    goto L_102ed541;
L_102ed544:;
    *out_eax = (uintptr_t)arg1->f_18c;
    *out_edx = edx;
    t11 = arg1->f_18c;
    t12 = XI_CALL_AT(-8, (uintptr_t)t11->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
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
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_finish_decompress(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) D3DX_jpeg_finish_decompress((void *)(uintptr_t)(a0), (struct o_102ed4ce_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
