/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024f070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_GetCameraMatrix_1024f070.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"
#include "scnCameraGetInfo_10273390.h"
#include "scnGetFlags_10271eb0.h"

void StAvatar_GetCameraMatrix(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_54;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-72)));
    (scnGetFlags((uint32_t)(uintptr_t)(pnx_sp0 + (-72))), 0u);
    t1 = machine_edx;
    if (!(xi_ld32(pnx_sp0 + (-72)) >> 8u & 1u))
    {
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t2));
        eax = arg1;
        ecx = t2;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
        loc_54 = t2;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-72));
        edx = t1;
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(6u));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
        loc_54 = 6u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t3 = (scnCameraGetInfo(loc_54, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))), 0u);
    t4 = in_ecx;
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    (SqMatrixConnect_SetIdentity((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), eax, ecx, edx), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-76)));
    (SqMatrixConnect_TransformVec3(arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), arg2, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
