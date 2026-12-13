/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102daeb2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateRenderToEnvMap_102daeb2.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXRenderToEnvMap_Init_102e88fe.h"
#include "CD3DXRenderToEnvMap_ctor_102ea02e.h"
#include "CD3DXRenderToEnvMap_scalar_deleting_dtor_102da79f.h"

uint32_t D3DXCreateRenderToEnvMap(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        if (arg6 != 0u)
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = Allocator_Generic(0x494u, in_eax, in_edx, &pnx_callee_edx);
            t2 = machine_edx;
            if (t1 == 0u)
            {
                edx = t2;
                esi = 0u;
            }
            else
            {
                eax = t1;
                edx = t2;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
                t3 = (CD3DXRenderToEnvMap_ctor(eax, &pnx_callee_eax), 0u);
                t4 = machine_edx;
                edx = t4;
                esi = t3;
            }
            if (esi != 0u)
            {
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t5 = CD3DXRenderToEnvMap_Init(XI_CAST(unsigned char *, esi), arg1, arg2, 1u, arg3, arg4, arg5);
                t6 = machine_edx;
                if ((int32_t)t5 >= 0)
                {
                    edx = t6;
                    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(esi));
                    eax = 0u;
                }
                else
                {
                    edx = t6;
                    edi = t5;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    CD3DXRenderToEnvMap_scalar_deleting_dtor(XI_CAST(unsigned char *, edx), esi, 1u, esi, esi, 1u);
                    t7 = machine_edx;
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
