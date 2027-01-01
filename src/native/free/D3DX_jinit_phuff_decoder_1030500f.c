/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030500f */
#define XI_TYPED
#include "D3DX_jinit_phuff_decoder_1030500f.h"

void D3DX_jinit_phuff_decoder(void *self, struct o_1030500f_1 *arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    struct o_100013c0_t3 *t1;
    struct o_1030500f_v7 *t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    struct o_100f1f00_v251 *t6;
    uint32_t t7;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_1030500f_v7 *)((struct o_1030500f_v7 *)(XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x50u)));
    t3 = (uint32_t)(*out_edx);
    arg1->f_194 = (uintptr_t)t2;
    t2->f_0 = (uintptr_t)c_10304d6c;
    edi = (uintptr_t)(&t2->p_38);
    eax = 0u;
    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    t4 = arg1->f_20 << 8u;
    *out_eax = (uintptr_t)arg1->f_4;
    t5 = arg1->f_4;
    t6 = (struct o_100f1f00_v251 *)((struct o_100f1f00_v251 *)(XI_CALL_AT(-12, (uintptr_t)t5->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)t4)));
    t7 = arg1->f_20;
    arg1->f_8c = (uintptr_t)t6;
    if (((int32_t)t7) <= 0)
    {
        edx = 0u;
        goto L_1030506c;
    }
    eax = (uintptr_t)t6;
    edx = 0u;
    ebx = (uintptr_t)t6;
L_10305056:;
    edi = (uintptr_t)((struct o_100c2e20_v59 *)ebx);
    eax = 0xffffffffu;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)(edx + 1u)) < ((int32_t)arg1->f_20))
    {
        edx = edx + 1u;
        ebx = (uintptr_t)((((struct o_100c2e20_v59 *)ebx) + (1)));
        goto L_10305056;
    }
    edx = edx + 1u;
L_1030506c:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_phuff_decoder(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) D3DX_jinit_phuff_decoder((void *)(uintptr_t)(a0), (struct o_1030500f_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
