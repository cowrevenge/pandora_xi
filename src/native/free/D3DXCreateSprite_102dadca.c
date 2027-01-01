/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dadca */
#define XI_TYPED
#include "D3DXCreateSprite_102dadca.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXSprite_ctor_102e8404.h"
#include "CD3DXSprite_scalar_deleting_dtor_102da767.h"

/* not converted yet: CD3DXSprite_Initialize */
#ifdef XI_JUDGE32
#include "CD3DXSprite_Initialize_102e79a5.h"
#ifdef XI_STACK
#define CD3DXSprite_Initialize(sp, a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CD3DXSprite_Initialize)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CD3DXSprite_Initialize(sp, a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CD3DXSprite_Initialize)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CD3DXSprite_Initialize(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define CD3DXSprite_Initialize(sp, ...) (CD3DXSprite_Initialize)(__VA_ARGS__)
#endif
uint32_t D3DXCreateSprite(void *self, struct o_n17804 **arg1, uintptr_t *arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    struct o_102dadca_t3 *esi;
    struct o_102dadca_v3 *t1;
    uint32_t t2;
    struct o_102dadca_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0)
    {
        if (arg2 != 0)
        {
            t1 = ((struct o_102dadca_v3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x20u), out_eax, &pnx_callee_ecx, out_edx)));
            t2 = (uint32_t)(*out_edx);
            if (t1 == 0)
            {
                edx = t2;
                esi = 0;
            }
            else
            {
                eax = (uintptr_t)t1;
                edx = t2;
                *out_eax = (uintptr_t)((struct o_102dadca_v3 *)eax);
                *out_edx = edx;
                CD3DXSprite_ctor((struct o_102e8404_0 *)((struct o_102dadca_v3 *)eax), &pnx_callee_eax, &pnx_callee_ecx);
                t3 = (struct o_102dadca_t3 *)pnx_callee_eax;
                t4 = (uint32_t)(*out_edx);
                edx = t4;
                esi = t3;
            }
            if (esi != 0)
            {
                t5 = ((uint32_t)CD3DXSprite_Initialize(-20, (uintptr_t)esi, (uintptr_t)arg1, 0u, (uintptr_t)esi));
                t6 = (uint32_t)(*out_edx);
                if (((int32_t)t5) >= 0)
                {
                    *arg2 = (uintptr_t)esi;
                    eax = 0u;
                }
                else
                {
                    edx = t6;
                    edi = t5;
                    (XI_AT(-20) CD3DXSprite_scalar_deleting_dtor((struct o_102da767_0 *)esi, 1u, eax, (uintptr_t)esi, (uintptr_t)esi, (uintptr_t)esi, &pnx_callee_ecx, &pnx_callee_esi));
                    eax = edi;
                }
            }
            else
            {
                eax = 0x8007000eu;
            }
        }
        else
        {
            eax = 0x8876086cu;
        }
    }
    else
    {
        eax = 0x8876086cu;
    }
    return (uint32_t)eax;
    return (uint32_t)eax;
}

#undef CD3DXSprite_Initialize

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateSprite(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) D3DXCreateSprite((void *)(uintptr_t)(a0), (struct o_n17804 **)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
