/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dae36 */
#define XI_TYPED
#include "D3DXCreateRenderToSurface_102dae36.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXRenderToSurface_Init_102e8422.h"
#include "CD3DXRenderToSurface_ctor_102e88b8.h"
#include "CD3DXRenderToSurface_scalar_deleting_dtor_102da783.h"

uintptr_t D3DXCreateRenderToSurface(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_10005a40_v6732 *arg7, struct o_1000d400_0 **arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uint32_t edx;
    struct o_102da783_0 *esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_102da783_0 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0)
    {
        if (arg7 != 0)
        {
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                *out_edx = in_edx;
                t1 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x54u), &pnx_callee_eax, &reg_ecx, out_edx));
            }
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
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t3 = (CD3DXRenderToSurface_ctor((struct o_102e88b8_0 *)eax, &pnx_callee_eax, &reg_ecx), ((struct o_102da783_0 *)pnx_callee_eax));
                }
                t4 = (uint32_t)(*out_edx);
                edx = t4;
                esi = t3;
            }
            if (esi != 0)
            {
                t5 = (XI_AT(-44) CD3DXRenderToSurface_Init(0u, (struct o_102e8422_1 *)esi, arg4, arg5, arg6, arg1, arg2, arg3, (*out_eax), reg_ebp, reg_esi, (struct o_102e8422_1 *)reg_esi, &pnx_callee_ebp, &pnx_callee_esi));
                t6 = (uint32_t)(*out_edx);
                if (((int32_t)t5) >= 0)
                {
                    edx = t6;
                    arg7->f_0 = (uintptr_t)esi;
                    eax = 0u;
                }
                else
                {
                    edx = t6;
                    edi = t5;
                    {
                        pnx_callee_eax = (*out_eax);
                        *out_edx = edx;
                        ((XI_AT(-24) CD3DXRenderToSurface_scalar_deleting_dtor(esi, 1u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t7 = (uint32_t)(*out_edx);
                    eax = edi;
                    edx = t7;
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
            edx = in_edx;
        }
    }
    else
    {
        eax = 0x8876086cu;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateRenderToSurface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) D3DXCreateRenderToSurface((void *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (struct o_1000d400_0 **)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
