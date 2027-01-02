/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5321 */
#define XI_TYPED
#include "CD3DXSzStack_Push_102f5321.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXSzStack_Push(uintptr_t self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10109000_v5 *t8;
    uintptr_t t9;
    if (((struct o_102f5321_0 *)self)->f_4 != ((struct o_102f5321_0 *)self)->f_8)
    {
        ecx = self;
        edx = in_edx;
        goto L_102f536d;
    }
    eax = ((struct o_102f5321_0 *)self)->f_8;
    t1 = ((uint32_t)eax * 4u) + 0x40u;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = ((uintptr_t *)(XI_AT(-24) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t3 = (*out_edx);
    if (t2 == 0)
    {
        goto L_102f5392;
    }
    ecx = t1;
    edx = t3;
    ebp = (uintptr_t)t2;
    if (((struct o_102f5321_0 *)self)->f_0 != 0)
    {
        esi = ((struct o_102f5321_0 *)self)->f_0;
        t4 = (uint32_t)((struct o_102f5321_0 *)self)->f_4 << 2u;
        edi = (uintptr_t)((uintptr_t *)ebp);
        ecx = t4 >> 2u;
        while ((uint32_t)ecx)
        {
            ((uintptr_t *)edi)[0] = ((uintptr_t *)esi)[0];
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t4 & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_102b1a20_v1363 *)edi)->f_0_1 = (uint8_t)((struct o_102b1a20_v1363 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t5 = ((struct o_102f5321_0 *)self)->f_0;
        (XI_AT(-24) operator_delete(t5, &pnx_callee_eax, &reg_ecx));
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    ((struct o_102f5321_0 *)self)->f_8 = (uint32_t)((uint32_t)((struct o_102f5321_0 *)self)->f_8 + 0x10u);
    ((struct o_102f5321_0 *)self)->f_0 = (uintptr_t)((uintptr_t *)ebp);
L_102f536d:;
    if (arg1 == 0)
    {
        goto L_102f53bf;
    }
    ebp = arg1;
L_102f537a:;
    if ((*((uint8_t *)ebp)) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)ebp));
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
        goto L_102f537a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)ebp));
    ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    t7 = ((uint32_t)ebp - (uint32_t)(arg1 + 1u)) + 1u;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = ((struct o_10109000_v5 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(t7), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    if (t8 != 0)
    {
        eax = (uintptr_t)t8;
        ebp = (uint32_t)ebp - (uint32_t)(arg1 + 1u);
        goto L_102f539c;
    }
L_102f5392:;
    ((struct o_102f5321_0 *)self)->f_c = 0x8007000eu;
    eax = 0x8007000eu;
L_102f53cd:;
    return (uint32_t)eax;
L_102f539c:;
    esi = arg1;
    edi = (uintptr_t)((struct o_10109000_v5 *)eax);
    ecx = ((uint32_t)ebp) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)ebp) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_10109000_v5 *)eax)->a_0[(int32_t)((uint32_t)ebp)] = (uint8_t)0u;
    t9 = ((struct o_102f5321_0 *)self)->f_4;
    t10 = ((struct o_102f5321_0 *)self)->f_0;
    ((struct o_102f5321_0 *)self)->f_10 = (uint32_t)(((uint32_t)ebp) + ((struct o_102f5321_0 *)self)->f_10);
    ((uintptr_t *)t10)[(int32_t)((uint32_t)t9)] = (uintptr_t)((struct o_10109000_v5 *)eax);
L_102f53c8:;
    ((struct o_102f5321_0 *)self)->f_4 = (uint32_t)((uint32_t)((struct o_102f5321_0 *)self)->f_4 + 1u);
    eax = 0u;
    goto L_102f53cd;
L_102f53bf:;
    ((uintptr_t *)((struct o_102f5321_0 *)self)->f_0)[(int32_t)((uint32_t)((struct o_102f5321_0 *)self)->f_4)] = 0u;
    goto L_102f53c8;
    return 0u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSzStack_Push(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CD3DXSzStack_Push((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
