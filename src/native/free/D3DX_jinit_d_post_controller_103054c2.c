/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103054c2 */
#define XI_TYPED
#include "D3DX_jinit_d_post_controller_103054c2.h"
#include "D3DX_jround_up_102f58dd.h"

void D3DX_jinit_d_post_controller(void *self, struct o_103054c2_1 *arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    struct o_103054c2_v9 *edi;
    uint32_t edx;
    struct o_103054c2_v4 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_103054c2_v9 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_103054c2_v4 *t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_103054c2_v9 *)((struct o_103054c2_v9 *)(XI_CALL_AT(-12, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x1cu)));
    t3 = (*out_ecx);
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
        ecx = (uint32_t)t3;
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
            t14 = XI_CALL_AT(-12, (uintptr_t)arg1->f_4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_4, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)t13, (uintptr_t)eax);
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
            {
                l_14.f_0 = eax;
                l_10.f_0 = in_ebp;
                t8 = D3DX_jround_up(t6, eax, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t9 = (uint32_t)(*out_edx);
            t10 = arg1->f_64 * arg1->f_5c;
            *out_eax = t10;
            *out_edx = t9;
            t11 = XI_CALL_AT(-20, (uintptr_t)t7->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)t8);
            t12 = (uint32_t)(*out_edx);
            edi->f_8 = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_d_post_controller(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) D3DX_jinit_d_post_controller((void *)(uintptr_t)(a0), (struct o_103054c2_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
