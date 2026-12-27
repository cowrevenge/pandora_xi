/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed575 */
#define XI_TYPED
#include "D3DX_jpeg_read_header_102ed575.h"

/* not converted yet: D3DX_jpeg_consume_input */
#ifdef XI_JUDGE32
#include "D3DX_jpeg_consume_input_102ed3c4.h"
#define D3DX_jpeg_consume_input(a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(D3DX_jpeg_consume_input)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t D3DX_jpeg_consume_input(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: D3DX_jpeg_abort */
#ifdef XI_JUDGE32
#include "D3DX_jpeg_abort_102f68ed.h"
#define D3DX_jpeg_abort(a0, a1, a2, a3, a4, a6, a7, a8) (D3DX_jpeg_abort)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void D3DX_jpeg_abort(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t D3DX_jpeg_read_header(void *self, struct o_102ed575_1 *arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    struct o_102ed575_v13 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_102ed575_v13 *t7;
    uintptr_t t8;
    uint32_t t9;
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
            t1 = (uint32_t)arg1->f_10;
            arg1->f_0->f_18 = t1;
            *out_eax = (uintptr_t)arg1->f_0;
            *out_edx = in_edx;
            t2 = arg1->f_0;
            t3 = XI_CALL((uintptr_t)t2->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)arg1);
            t4 = (uint32_t)(*out_edx);
            eax = t3;
            ecx = (uintptr_t)arg1;
            edx = t4;
        }
    }
    *out_eax = eax;
    t5 = D3DX_jpeg_consume_input((uintptr_t)((void *)ecx), (uintptr_t)arg1, edx, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t6 = (uint32_t)(*out_edx);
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
        t8 = XI_CALL((uintptr_t)t7->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)arg1);
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = (uintptr_t)arg1;
        edx = t9;
    }
    (D3DX_jpeg_abort(0x0u, (uintptr_t)((void *)ecx), (uintptr_t)arg1, edx, in_esi, out_eax, out_edx, &pnx_callee_esi), 0u);
    t10 = (uint32_t)(*out_edx);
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
#define D3DX_jpeg_read_header(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)D3DX_jpeg_read_header((void *)(uintptr_t)(a0), (struct o_102ed575_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
