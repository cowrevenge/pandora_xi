/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed575 */
#define XI_TYPED
#include "D3DX_jpeg_read_header_102ed575.h"
#include "D3DX_jpeg_abort_102f68ed.h"
#include "D3DX_jpeg_consume_input_102ed3c4.h"

uintptr_t D3DX_jpeg_read_header(void *self, struct o_102ed575_1 *arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102ed575_v13 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_102ed575_v13 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->f_10 == 0xc8u)
    {
        eax = arg1->f_10;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_10;
        if (eax == 0xc9u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            arg1->f_0->f_14 = 0x12u;
            t1 = arg1->f_10;
            arg1->f_0->f_18 = t1;
            *out_eax = (uintptr_t)arg1->f_0;
            *out_edx = in_edx;
            t2 = arg1->f_0;
            t3 = XI_CALL_AT(0, (uintptr_t)t2->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)arg1);
            t4 = (*out_edx);
            eax = t3;
            ecx = (uintptr_t)arg1;
            edx = t4;
        }
    }
    *out_eax = eax;
    t5 = (XI_AT(-12) D3DX_jpeg_consume_input(((void *)ecx), (struct o_102ed3c4_1 *)arg1, edx, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (t5 == 1u)
    {
        edx = t6;
        goto L_102ed5d3;
    }
    eax = t5;
    ecx = (uint32_t)t5 - 1u;
    edx = t6;
    if (((uint32_t)ecx) != 1u)
    {
        goto L_102ed5d6;
    }
    ecx = ((uint32_t)ecx) - 1u;
    if (((uint8_t)arg2) != 0u)
    {
        arg1->f_0->f_14 = 0x32u;
        *out_eax = (uintptr_t)arg1->f_0;
        *out_edx = edx;
        t7 = arg1->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)arg1);
        t9 = (*out_edx);
        eax = t8;
        ecx = (uintptr_t)arg1;
        edx = t9;
    }
    ((XI_AT(-12) D3DX_jpeg_abort(0u, ((void *)ecx), (struct o_102f68ed_2 *)arg1, edx, in_esi, out_eax, out_edx, &pnx_callee_esi)), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return 2u;
L_102ed5d3:;
    eax = 1u;
L_102ed5d6:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_read_header(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DX_jpeg_read_header((void *)(uintptr_t)(a0), (struct o_102ed575_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
