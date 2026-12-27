/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed3c4 */
#define XI_TYPED
#include "D3DX_jpeg_consume_input_102ed3c4.h"
#include "D3DX_default_decompress_parms_102ed251.h"

uintptr_t D3DX_jpeg_consume_input(void *self, struct o_102ed3c4_1 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
    struct o_1000da80_t3 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_1000da80_t3 *t9;
    uint32_t zf;
    if (arg1->f_10 == 0xc8u)
    {
        goto L_102ed422;
    }
    eax = arg1->f_10;
    if (eax == 0xc9u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102ed43c;
    }
    if (eax == 0xcau)
    {
        edx = in_edx;
        edi = 1u;
    }
    else
    {
        zf = eax == 0xcau;
        sf = ((int32_t)((uint32_t)eax - 0xcau)) < 0;
        of = (((uint32_t)eax ^ 0xcau) & ((uint32_t)eax ^ ((uint32_t)eax - 0xcau))) >> 0x1fu;
        if (zf || (sf != of))
        {
            goto L_102ed404;
        }
        if (((int32_t)eax) <= 208)
        {
            goto L_102ed3f6;
        }
        if (eax != 0xd2u)
        {
            goto L_102ed404;
        }
    L_102ed3f6:;
        *out_eax = (uintptr_t)arg1->f_18c;
        *out_edx = in_edx;
        t1 = arg1->f_18c;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0xcau);
        t3 = (uint32_t)(*out_edx);
        edx = t3;
        edi = t2;
    }
L_102ed459:;
    *out_esi = in_esi;
    *out_edx = edx;
    return edi;
L_102ed404:;
    arg1->f_0->f_14 = 0x12u;
    t4 = (uint32_t)arg1->f_10;
    arg1->f_0->f_18 = t4;
    *out_edx = in_edx;
    XI_CALL_AT(-12, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
    t5 = (uint32_t)(*out_edx);
    edx = t5;
    edi = 0u;
    goto L_102ed459;
L_102ed422:;
    *out_edx = in_edx;
    XI_CALL_AT(-12, (uintptr_t)arg1->f_18c->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    XI_CALL_AT(-12, (uintptr_t)arg1->f_14->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6);
    t8 = (uint32_t)(*out_edx);
    arg1->f_10 = 0xc9u;
    ecx = (uintptr_t)arg1;
    edx = t8;
L_102ed43c:;
    *out_eax = (uintptr_t)arg1->f_18c;
    *out_edx = edx;
    t9 = arg1->f_18c;
    t10 = XI_CALL_AT(-16, (uintptr_t)t9->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t11 = (uint32_t)(*out_edx);
    if (t10 != 1u)
    {
        edx = t11;
        edi = t10;
    }
    else
    {
        eax = t10;
        edx = t11;
        edi = t10;
        *out_esi = (uintptr_t)arg1;
        *out_edx = edx;
        ((XI_AT(-16) D3DX_default_decompress_parms(edx, 0, out_edx)), 0u);
        t12 = (uint32_t)(*out_edx);
        arg1->f_10 = 0xcau;
        edx = t12;
    }
    goto L_102ed459;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_consume_input(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) D3DX_jpeg_consume_input((void *)(uintptr_t)(a0), (struct o_102ed3c4_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
