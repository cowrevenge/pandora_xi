/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dad5b */
#define XI_TYPED
#include "D3DXCreateFontIndirect_102dad5b.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXFont_Initialize_102e7797.h"
#include "CD3DXFont_ctor_102e793d.h"
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"

uintptr_t D3DXCreateFontIndirect(void *self, struct o_n22814 **arg1, struct o_10001520_v178 *arg2, struct o_10004ed0_0 *arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 == 0)
    {
        goto L_102dadbe;
    }
    if (arg2 == 0)
    {
        goto L_102dadbe;
    }
    if (arg3 == 0)
    {
        goto L_102dadbe;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t3 = CD3DXFont_ctor((struct o_102e793d_0 *)eax);
        t4 = (uint32_t)(*out_edx);
        edx = t4;
        esi = t3;
    }
    if (((struct o_102da74b_0 *)esi) != 0)
    {
        {
            pnx_callee_eax = (*out_eax);
            t5 = (XI_AT(-28) CD3DXFont_Initialize(0u, (struct o_102e7797_1 *)((struct o_102da74b_0 *)esi), arg1, arg2, in_df, reg_edi, (uint32_t)edx, reg_esi, reg_edi, (struct o_102e7797_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_edx);
        if (((int32_t)t5) >= 0)
        {
            arg3->f_0 = (uintptr_t)((struct o_102da74b_0 *)esi);
            eax = 0u;
        }
        else
        {
            edx = t6;
            edi = t5;
            (XI_AT(-24) CD3DXFont_scalar_deleting_dtor(((struct o_102da74b_0 *)esi), (*out_eax), edx, reg_esi, reg_esi, 1u, &reg_ecx, &pnx_callee_esi));
            eax = edi;
        }
    }
    else
    {
        eax = 0x8007000eu;
    }
L_102dadc3:;
    return eax;
L_102dadbe:;
    eax = 0x8876086cu;
    goto L_102dadc3;
    return 0u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateFontIndirect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) D3DXCreateFontIndirect((void *)(uintptr_t)(a0), (struct o_n22814 **)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
