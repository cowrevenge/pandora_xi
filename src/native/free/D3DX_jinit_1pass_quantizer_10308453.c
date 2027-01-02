/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10308453 */
#define XI_TYPED
#include "D3DX_jinit_1pass_quantizer_10308453.h"
#include "D3DX_alloc_fs_workspace_1030833e.h"
#include "D3DX_create_colorindex_10307c69.h"

void D3DX_jinit_1pass_quantizer(void *self, uintptr_t arg1, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1006bb60_0 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10308453_v8 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_102ed1f4_t3 *t5;
    uintptr_t t6;
    struct o_102ed1f4_t3 *t7;
    struct o_102ed1f4_t3 *t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)((struct o_10308453_1 *)arg1)->f_4;
    *out_edx = in_edx;
    t1 = ((struct o_10308453_1 *)arg1)->f_4;
    t2 = (struct o_10308453_v8 *)XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x58u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ((struct o_10308453_1 *)arg1)->f_1a4 = (struct o_10307c69_12 *)t2;
    t2->f_44 = 0u;
    t2->f_34 = 0u;
    t2->f_0 = (uintptr_t)c_10308374;
    t2->f_8 = 0x1030843eu;
    t2->f_c = (uintptr_t)c_1030843f;
    if (((int32_t)((struct o_10308453_1 *)arg1)->f_64) <= 4)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        ((struct o_10308453_1 *)arg1)->f_0->f_14 = 0x36u;
        t5 = ((struct o_10308453_1 *)arg1)->f_0;
        t5->f_18 = 4u;
        *out_edx = edx;
        *out_eax = XI_CALL_AT(-4, (uintptr_t)((struct o_10308453_1 *)arg1)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)arg1);
        t6 = (*out_edx);
        ecx = arg1;
        edx = t6;
    }
    if (((int32_t)((struct o_10308453_1 *)arg1)->f_54) <= 256)
    {
        eax = 0x100u;
    }
    else
    {
        ((struct o_10308453_1 *)arg1)->f_0->f_14 = 0x38u;
        t7 = ((struct o_10308453_1 *)arg1)->f_0;
        t7->f_18 = 0x100u;
        *out_eax = (uintptr_t)((struct o_10308453_1 *)arg1)->f_0;
        *out_edx = edx;
        t8 = ((struct o_10308453_1 *)arg1)->f_0;
        t9 = XI_CALL_AT(-4, (uintptr_t)t8->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)arg1);
        t10 = (*out_edx);
        eax = t9;
        ecx = arg1;
        edx = t10;
    }
    *out_esi = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = XI_CALL_AT(-4, (uintptr_t)c_10307b3c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = ((XI_AT(-12) D3DX_create_colorindex(0u, (struct o_10307c69_1 *)arg1, in_ebp, in_cf, in_ebp, in_ebx, in_edi, t13, in_esi, in_of, in_ebx, (struct x_menu_conf1 *)in_edi, (struct o_10307c69_12 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t15 = (*out_edx);
    if (((struct o_10308453_1 *)arg1)->f_4c != 2u)
    {
        edx = t15;
    }
    else
    {
        eax = t14;
        edx = t15;
        *out_esi = arg1;
        *out_eax = ((XI_AT(-8) D3DX_alloc_fs_workspace(0u, (void *)arg1, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, (uintptr_t *)in_ebx, in_edi, (struct o_1030833e_10 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
        t16 = (*out_edx);
        edx = t16;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_1pass_quantizer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) D3DX_jinit_1pass_quantizer((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
