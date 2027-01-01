/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"
#include "SqMatrixConnect_UpdateMask_1027e170.h"
#include "SqObject_Release_10285760.h"
#include "SqcoConnector_Init_1028d710.h"

uint32_t SqMatrixConnect_ReleaseConnection(uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x4)) & 2u) != 0u)
    {
        esi = arg_0x4;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
        arg_0x4 = t1;
        if (t2 == 0u)
        {
            eax = t1;
            edx = in_edx;
        }
        else
        {
            eax = t1;
            if (xi_ld32(XI_PTR(unsigned char *, eax + 0x28u)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
                edx = in_edx;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
                eax = eax + 0x28u;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
                *out_ecx = ecx;
                *out_edx = in_edx;
                SqObject_Release((*out_edx), (pnx_sp0_src - 0xcu), eax, out_ecx, out_edx);
                t3 = (*out_ecx);
                t4 = (*out_edx);
                ecx = t3;
                edx = t4;
            }
            xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
            *out_edx = edx;
            t5 = SqObject_Release((*out_edx), (pnx_sp0_src - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), out_ecx, out_edx);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        xi_st32(pnx_sp0 + (-8), (uint32_t)(esi + 0x20u));
        *out_eax = eax;
        *out_ecx = esi + 0x20u;
        *out_edx = edx;
        SqcoConnector_Init(XI_CAST(uint32_t *, esi + 0x20u)); t7 = 0u;
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        SqMatrixConnect_UpdateMask(XI_CAST(uint32_t *, esi), 2u, 0u);
    }
    return 1u;
}
