/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102daeb2 */
#define XI_TYPED
#include "D3DXCreateRenderToEnvMap_102daeb2.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXRenderToEnvMap_Init_102e88fe.h"
#include "CD3DXRenderToEnvMap_ctor_102ea02e.h"
#include "CD3DXRenderToEnvMap_scalar_deleting_dtor_102da79f.h"

uint32_t D3DXCreateRenderToEnvMap(void *self, uint32_t arg4, uint32_t arg5, struct o_10005a40_v6732 *arg6, struct o_1000d400_0 **arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    struct o_102da79f_0 *esi;
    struct o_102da79f_0 *t1;
    uint32_t t2;
    struct o_102da79f_0 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (arg1 != 0)
    {
        if (arg6 != 0)
        {
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                pnx_callee_eax = reg_eax;
                *out_edx = in_edx;
                t1 = ((struct o_102da79f_0 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x494u), &pnx_callee_eax, &reg_ecx, out_edx)));
            }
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
                *out_edx = (uint32_t)edx;
                {
                    pnx_callee_eax = reg_eax;
                    pnx_callee_esi = reg_esi;
                    t3 = (CD3DXRenderToEnvMap_ctor((struct o_102ea02e_0 *)((struct o_102da79f_0 *)eax), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), ((struct o_102da79f_0 *)pnx_callee_eax));
                }
                t4 = (*out_edx);
                edx = t4;
                esi = t3;
            }
            if (esi != 0)
            {
                t5 = (XI_AT(-44) CD3DXRenderToEnvMap_Init((struct o_102e88fe_0 *)esi, arg3, arg4, arg5, arg1, arg2, 1u));
                t6 = (*out_edx);
                if (((int32_t)t5) >= 0)
                {
                    edx = t6;
                    arg6->f_0 = (uintptr_t)esi;
                    eax = 0u;
                }
                else
                {
                    edx = t6;
                    edi = t5;
                    (XI_AT(-24) CD3DXRenderToEnvMap_scalar_deleting_dtor(esi, reg_eax, (uintptr_t)esi, reg_esi, 1u));
                    t7 = (*out_edx);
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
    return (uint32_t)eax;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateRenderToEnvMap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a11) D3DXCreateRenderToEnvMap((void *)(uintptr_t)(a0), (a1), (a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (struct o_1000d400_0 **)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12)))
