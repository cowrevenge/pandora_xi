/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5cdc */
#define XI_TYPED
#include "D3DX_latch_quant_tables_102f5cdc.h"

void D3DX_latch_quant_tables(void *self, uint32_t in_df, struct o_102f5cdc_2 *in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_102f5cdc_v6 *eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_102f5cdc_v6 *loc_10;
    struct o_102f5cdc_v6 **loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t *t2;
    struct o_10001e70_v183 *t3;
    uint32_t t4;
    struct o_102f5cdc_v29 *t5;
    if (((int32_t)in_ebx->f_120) > 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_c = 0u;
        loc_8 = (struct o_102f5cdc_v6 **)(&in_ebx->f_124);
    L_102f5cfa:;
        if ((*loc_8)->f_4c == 0)
        {
            eax = *loc_8;
            loc_10 = *loc_8;
            if (((int32_t)eax->f_10) < 0)
            {
                esi = eax->f_10;
                goto L_102f5d1e;
            }
            esi = eax->f_10;
            if (((int32_t)((uint32_t)esi)) >= 4)
            {
                goto L_102f5d1e;
            }
            if (in_ebx->a_90[(int32_t)((uint32_t)esi)].f_0 != 0)
            {
                goto L_102f5d32;
            }
        L_102f5d1e:;
            in_ebx->f_0->f_14 = 0x33u;
            in_ebx->f_0->f_18 = (uint32_t)esi;
            *out_edx = edx;
            XI_CALL_AT(0, (uintptr_t)in_ebx->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
            t1 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)in_ebx;
            edx = t1;
        L_102f5d32:;
            *out_eax = (uintptr_t)in_ebx->f_4;
            *out_edx = edx;
            t2 = in_ebx->f_4;
            t3 = (struct o_10001e70_v183 *)((struct o_10001e70_v183 *)(XI_CALL_AT(-28, (uintptr_t)(*t2), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx)));
            t4 = (uint32_t)(*out_edx);
            t5 = in_ebx->a_90[(int32_t)((uint32_t)esi)].f_0;
            esi = (uintptr_t)t5;
            edi = (uintptr_t)t3;
            ecx = 0x20u;
            while ((uint32_t)ecx)
            {
                ((struct o_1012c980_buf *)edi)->f_0_4 = ((struct o_1012c980_buf *)esi)->f_0_4;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_1012c980_buf *)edi)->f_0_2 = (uint16_t)((struct o_1012c980_buf *)esi)->f_0_2;
            esi = (uint32_t)esi + (in_df ? (-2) : 2u);
            edi = (uint32_t)edi + (in_df ? (-2) : 2u);
            loc_10->f_4c = (uintptr_t)t3;
            ecx = (uintptr_t)loc_10;
            edx = t4;
        }
        if (((int32_t)(loc_c + 1u)) < ((int32_t)in_ebx->f_120))
        {
            loc_c = loc_c + 1u;
            loc_8 = loc_8 + (1);
            goto L_102f5cfa;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_latch_quant_tables(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) D3DX_latch_quant_tables((void *)(uintptr_t)(a0), (a1), (struct o_102f5cdc_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
