/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dad5b */
#define XI_TYPED
#include "D3DXCreateFontIndirect_102dad5b.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXFont_ctor_102e793d.h"
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"

/* not converted yet: CD3DXFont_Initialize */
#ifdef XI_JUDGE32
#include "CD3DXFont_Initialize_102e7797.h"
#define CD3DXFont_Initialize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CD3DXFont_Initialize)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t CD3DXFont_Initialize(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t D3DXCreateFontIndirect(void *self, struct o_n4757 **arg1, struct o_10003710_v50 *arg2, uintptr_t *arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102da74b_0 *esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_102da74b_0 *t3;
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
    t1 = Allocator_Generic(XI_ROOM(0x50u), out_eax, &pnx_callee_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        esi = 0;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t3 = (CD3DXFont_ctor((struct o_102e793d_0 *)eax), (struct o_102da74b_0 *)0);
        t4 = (uint32_t)(*out_edx);
        edx = t4;
        esi = t3;
    }
    if (esi != 0)
    {
        t5 = CD3DXFont_Initialize(0x0u, (uintptr_t)esi, (uintptr_t)arg1, (uintptr_t)arg2, in_df, (uint32_t)edi, (uint32_t)edx, (uintptr_t)esi, (uint32_t)edi, (uintptr_t)esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t6 = (*out_edx);
        if (((int32_t)t5) >= 0)
        {
            *arg3 = (uintptr_t)esi;
            eax = 0u;
        }
        else
        {
            edx = t6;
            edi = t5;
            CD3DXFont_scalar_deleting_dtor(esi, 1u, edx, esi, (uintptr_t)esi, 1u, &pnx_callee_ecx, &pnx_callee_esi);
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
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateFontIndirect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)D3DXCreateFontIndirect((void *)(uintptr_t)(a0), (struct o_n4757 **)(uintptr_t)(a1), (struct o_10003710_v50 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
