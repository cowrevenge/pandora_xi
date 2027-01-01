/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302c57 */
#define XI_TYPED
#include "D3DX_process_data_simple_main_10302c57.h"

uintptr_t D3DX_process_data_simple_main(uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_100013c0_t3 *ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_100057d0_v234 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_1000be50_v51 *t5;
    uint32_t t6;
    if (((struct o_10302c57_2 *)arg_0x4)->f_180->f_30 != 0u)
    {
        edx = in_edx;
        esi = (uintptr_t)((struct o_10302c57_2 *)arg_0x4)->f_180;
        edi = (uintptr_t)((struct o_10302c57_2 *)arg_0x4);
        goto L_10302c83;
    }
    esi = (uintptr_t)((struct o_10302c57_2 *)arg_0x4)->f_180;
    edi = (uintptr_t)((struct o_10302c57_2 *)arg_0x4);
    *out_eax = (uintptr_t)((struct o_10302c57_2 *)edi)->f_184;
    *out_edx = in_edx;
    t1 = ((struct o_10302c57_2 *)edi)->f_184;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_10302c57_v10 *)esi)->p_8));
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_10302cbb;
    }
    edx = t3;
    ((struct o_10302c57_v10 *)esi)->f_30 = (uint8_t)1u;
L_10302c83:;
    t4 = ((struct o_10302c57_v15 *)edi)->f_114;
    t5 = ((struct o_10302c57_v15 *)edi)->f_188;
    arg_0x4 = t4;
    *out_edx = edx;
    XI_CALL_AT(-20, (uintptr_t)t5->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t6 = (uint32_t)(*out_edx);
    if (((struct o_10302c57_v22 *)esi)->f_34 < ((uint32_t)arg_0x4))
    {
        eax = (uint32_t)arg_0x4;
        edx = t6;
    }
    else
    {
        eax = (uint32_t)arg_0x4;
        edx = t6;
        ebx = (struct o_100013c0_t3 *)(&((struct o_10302c57_v22 *)esi)->f_34);
        ((struct o_10302c57_v22 *)esi)->f_30 = (uint8_t)0u;
        ebx->f_0 = 0u;
    }
L_10302cbb:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_process_data_simple_main(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) D3DX_process_data_simple_main((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
