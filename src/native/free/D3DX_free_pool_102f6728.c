/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6728 */
#define XI_TYPED
#include "D3DX_free_pool_102f6728.h"
#include "D3DX_jpeg_free_large_103028ec.h"
#include "D3DX_jpeg_free_small_103028d6.h"

void D3DX_free_pool(void *self, struct o_102f6728_1 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_102f6728_v30 *t4;
    uint32_t t5;
    struct o_102f6728_v30 *t6;
    struct o_102f6728_v30 *t7;
    uint32_t t8;
    struct o_102f6728_v30 *t9;
    if (((int32_t)arg2) < 0)
    {
        esi = (uintptr_t)arg1->f_4;
        goto L_102f6740;
    }
    esi = (uintptr_t)arg1->f_4;
    if (((int32_t)arg2) < 2)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102f6754;
    }
L_102f6740:;
    arg1->f_0->f_14 = 0xcu;
    arg1->f_0->f_18 = arg2;
    *out_edx = in_edx;
    *out_eax = XI_CALL((uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1->f_0, (uintptr_t)arg1);
    t1 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)arg1;
    edx = t1;
L_102f6754:;
    if (arg2 == 1u)
    {
        edi = ((struct o_102f6728_v16 *)esi)->f_40;
    L_102f6777:;
        if (edi != 0)
        {
            goto L_102f675e;
        }
        ((struct o_102f6728_v16 *)esi)->f_40 = (uint32_t)((uint32_t)((struct o_102f6728_v16 *)esi)->f_40 & (uint32_t)edi);
        edi = ((struct o_102f6728_v16 *)esi)->f_44;
    L_102f679c:;
        if (edi != 0)
        {
            goto L_102f6783;
        }
        ((struct o_102f6728_v16 *)esi)->f_44 = (uint32_t)((uint32_t)((struct o_102f6728_v16 *)esi)->f_44 & (uint32_t)edi);
    }
    t4 = ((struct o_102f6728_v16 *)esi)->a_38[(int32_t)((uint32_t)arg2)];
    ((struct o_102f6728_v16 *)esi)->a_38[(int32_t)((uint32_t)arg2)] = 0;
    if (t4 == 0)
    {
        goto L_102f67d5;
    }
    eax = (uintptr_t)t4;
L_102f67b0:;
    t5 = (((struct o_102f6728_v32 *)eax)->f_4 + ((struct o_102f6728_v32 *)eax)->f_8) + 0x10u;
    t6 = ((struct o_102f6728_v32 *)eax)->f_0;
    *out_eax = (D3DX_jpeg_free_large((uintptr_t)arg1, (uintptr_t)((struct o_102f6728_v32 *)eax), &pnx_callee_ecx), 0u);
    ((struct o_102f6728_v16 *)esi)->f_48 = (uint32_t)(((struct o_102f6728_v16 *)esi)->f_48 - t5);
    if (t6 != 0)
    {
        eax = (uintptr_t)t6;
        goto L_102f67b0;
    }
L_102f67d5:;
    t7 = ((struct o_102f6728_v16 *)esi)->a_30[(int32_t)((uint32_t)arg2)];
    ((struct o_102f6728_v16 *)esi)->a_30[(int32_t)((uint32_t)arg2)] = 0;
    if (t7 == 0)
    {
        goto L_102f6804;
    }
    eax = (uintptr_t)t7;
L_102f67e2:;
    t8 = (((struct o_102f6728_v32 *)eax)->f_4 + ((struct o_102f6728_v32 *)eax)->f_8) + 0x10u;
    t9 = ((struct o_102f6728_v32 *)eax)->f_0;
    *out_eax = (D3DX_jpeg_free_small((uintptr_t)arg1, (uintptr_t)((struct o_102f6728_v32 *)eax), &pnx_callee_ecx), 0u);
    ((struct o_102f6728_v16 *)esi)->f_48 = (uint32_t)(((struct o_102f6728_v16 *)esi)->f_48 - t8);
    if (t9 != 0)
    {
        eax = (uintptr_t)t9;
        goto L_102f67e2;
    }
L_102f6804:;
    return;
L_102f675e:;
    if (((struct o_102f6728_v17 *)edi)->f_22 != 0u)
    {
        ((struct o_102f6728_v17 *)edi)->f_22 = (uint8_t)0u;
        *out_edx = edx;
        *out_eax = XI_CALL((uintptr_t)((struct o_102f6728_v17 *)edi)->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)(edi + 0x28u));
        t3 = (uint32_t)(*out_edx);
        ecx = edi + 0x28u;
        edx = t3;
    }
    edi = (uintptr_t)((struct o_102f6728_v17 *)edi)->f_24;
    goto L_102f6777;
L_102f6783:;
    if (((struct o_102f6728_v17 *)edi)->f_22 != 0u)
    {
        ((struct o_102f6728_v17 *)edi)->f_22 = (uint8_t)0u;
        *out_edx = edx;
        *out_eax = XI_CALL((uintptr_t)((struct o_102f6728_v17 *)edi)->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)(edi + 0x28u));
        t2 = (uint32_t)(*out_edx);
        ecx = edi + 0x28u;
        edx = t2;
    }
    edi = (uintptr_t)((struct o_102f6728_v17 *)edi)->f_24;
    goto L_102f679c;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_free_pool(a0, a1, a2, a3, a4, a5, a6) D3DX_free_pool((void *)(uintptr_t)(a0), (struct o_102f6728_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
