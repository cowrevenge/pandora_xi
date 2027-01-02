/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2840 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DXGetImageInfoFromFileInMemory_102d2840.h"
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"

void D3DXGetImageInfoFromFileInMemory(struct o_102d2840_0 *param_1, uintptr_t param_2, struct o_1011c670_v83 *param_3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_102d2840_v10 *)(uintptr_t)(xi_my + (-88)))
#else
    _Alignas(16) unsigned char xi_block[336];
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_58 (*(struct o_102d2840_v10 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1011c670_v83 *t3;
    uintptr_t t4;
    struct o_102d2840_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    *((uintptr_t *)&l_58.p_54) = in_ebp;
    l_5c.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = CD3DXImage_ctor((struct o_102daff3_0 *)(&l_58));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    l_60.f_0 = 0u;
    t3 = param_3;
    l_64.f_0 = (uintptr_t)t3;
    t4 = param_2;
    l_68.f_0 = t4;
    t5 = param_1;
    l_6c.f_0 = (uintptr_t)t5;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-112) CD3DXImage_Load(0u, (struct o_102dd405_1 *)(&l_58), 0u, t5, t4, (struct o_102dd405_5 *)t3, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_zf, reg_ebx, reg_edi, (struct o_102dd405_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    if (((int32_t)eax) >= 0)
    {
        esi = 0u;
    }
    else
    {
        esi = eax;
    }
    reg_ebp = (uintptr_t)(((uintptr_t *)&l_58.p_54));
    ((XI_AT(-96) CD3DXImage_dtor((struct o_102db00c_0 *)(&l_58), edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    reg_esi = l_5c.f_0;
    reg_ebp = *((uintptr_t *)&l_58.p_54);
    {
        *out_eax = esi;
        return;
    }
}

#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXGetImageInfoFromFileInMemory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) D3DXGetImageInfoFromFileInMemory((struct o_102d2840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1011c670_v83 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
