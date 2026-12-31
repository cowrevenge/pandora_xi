/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dae36.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateRenderToSurface_102dae36.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXRenderToSurface_Init_102e8422.h"
#include "CD3DXRenderToSurface_ctor_102e88b8.h"
#include "CD3DXRenderToSurface_scalar_deleting_dtor_102da783.h"

uint32_t D3DXCreateRenderToSurface(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0u)
    {
        if (arg7 != 0u)
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = Allocator_Generic(0x54u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            if (t1 == 0u)
            {
                edx = t2;
                esi = 0u;
            }
            else
            {
                eax = t1;
                edx = t2;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x8u;
                t3 = (CD3DXRenderToSurface_ctor(XI_CAST(uint32_t *, eax), &pnx_callee_eax, &pnx_callee_ecx), 0u);
                t4 = (*out_edx);
                edx = t4;
                esi = t3;
            }
            if (esi != 0u)
            {
                pnx_esp = pnx_sp0_src - 0x10u;
                t5 = CD3DXRenderToSurface_Init(0u, XI_CAST(unsigned char *, esi), arg4, arg5, arg6, arg1, arg2, arg3, eax, in_ebp, esi, esi, (pnx_esp - 0x1cu), &pnx_callee_ebp, &pnx_callee_esi);
                t6 = (*out_edx);
                if ((int32_t)t5 >= 0)
                {
                    edx = t6;
                    xi_st32(XI_PTR(unsigned char *, arg7) + (0), (uint32_t)(esi));
                    eax = 0u;
                }
                else
                {
                    edx = t6;
                    edi = t5;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    (CD3DXRenderToSurface_scalar_deleting_dtor(esi, 1u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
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
    return eax;
    return eax;
}
