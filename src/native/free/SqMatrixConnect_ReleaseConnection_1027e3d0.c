/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"
#include "SqMatrixConnect_UpdateMask_1027e170.h"
#include "SqObject_Release_10285760.h"
#include "SqcoConnector_Init_1028d710.h"

uint32_t SqMatrixConnect_ReleaseConnection(uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) & 2u) != 0u)
    {
        esi = arg_0x4;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        arg_0x4 = (uint32_t)(t1);
        if (t2 == 0u)
        {
            eax = t1;
            edx = in_edx;
        }
        else
        {
            eax = t1;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (40)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
                edx = in_edx;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
                eax = eax + 0x28u;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
                *out_ecx = ecx;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-4)));
                (SqObject_Release(eax, edx, edx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t3 = (*out_ecx);
                t4 = (*out_edx);
                ecx = t3;
                edx = t4;
            }
            xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t5 = (SqObject_Release((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), edx, edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        xi_st32(pnx_sp0 + (-8), (uint32_t)(esi + 0x20u));
        *out_eax = eax;
        *out_ecx = esi + 0x20u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = (SqcoConnector_Init(XI_CAST(uint32_t *, esi + 0x20u)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        (SqMatrixConnect_UpdateMask(XI_CAST(uint32_t *, esi), 2u, 0u), 0u);
    }
    return 1u;
    return eax;
}
