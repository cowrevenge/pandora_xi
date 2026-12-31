/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103054c2 */
#define XI_TYPED
#include "D3DX_jinit_d_post_controller_103054c2.h"

void D3DX_jinit_d_post_controller(void *self, struct o_103054c2_1 *arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    struct o_103054c2_v8 *edi;
    uint32_t edx;
    struct o_103054c2_v3 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_103054c2_v8 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_103054c2_v3 *t7;
    uintptr_t t8;
    uint32_t t9;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_103054c2_v8 *)((struct o_103054c2_v8 *)(XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x1cu)));
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    arg1->f_188 = (uintptr_t)t2;
    t2->f_0 = (uintptr_t)c_1030541c;
    t2->f_8 = 0u;
    t2->f_c = 0u;
    if (arg1->f_4a == 0u)
    {
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
        edi = t2;
        t5 = arg1->f_110;
        edi->f_10 = t5;
        if (((uint8_t)arg2) == 0u)
        {
            eax = t5;
            t13 = arg1->f_64 * arg1->f_5c;
            *out_eax = t13;
            *out_edx = edx;
            t14 = XI_CALL_AT(-12, (uintptr_t)arg1->f_4->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1->f_4, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)t13, (uintptr_t)eax);
            t15 = (uint32_t)(*out_edx);
            edi->f_c = t14;
            edx = t15;
        }
        else
        {
            eax = t5;
            t6 = arg1->f_60;
            *out_eax = eax;
            *out_edx = edx;
            t7 = arg1->f_4;
            t8 = XI_CALL_AT(-12, (uintptr_t)c_102f58dd, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)eax, (uintptr_t)eax, (uintptr_t)in_ebp);
            t9 = (uint32_t)(*out_edx);
            t10 = arg1->f_64 * arg1->f_5c;
            *out_eax = t10;
            *out_edx = t9;
            t11 = XI_CALL_AT(-12, (uintptr_t)t7->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)t8);
            t12 = (uint32_t)(*out_edx);
            edi->f_8 = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_d_post_controller(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) D3DX_jinit_d_post_controller((void *)(uintptr_t)(a0), (struct o_103054c2_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
