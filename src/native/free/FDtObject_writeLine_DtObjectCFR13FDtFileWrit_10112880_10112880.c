/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880_10112880.h"
#include "FDtFileWriter_PutData_1010c720.h"
#include "fn_10312031_10312031.h"

uint32_t FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4160;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4104), (uint32_t)(in_edi));
    if ((int32_t)arg2 <= 0) goto L_101128ad;
    eax = 0x1000u;
    edx = in_edx;
    esi = arg2;
L_1011289e: ;
    xi_st32(pnx_sp0 + (-4108), (uint32_t)(0x1036bfe4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-4132), xi_ld32(pnx_sp0 + (-4104)));
    t1 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, arg1), 0x1036bfe4u, 0x1036bfe4u, 0u, &pnx_callee_edi), 0u);
    t2 = machine_edx;
    if (esi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = esi - 1u;
        goto L_1011289e;
    }
L_101128ad: ;
    xi_st32(pnx_sp0 + (-4108), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-4112), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)(0x1036bff4u));
    xi_st32(pnx_sp0 + (-4128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (4104), xi_ld32(pnx_sp0 + (-4108)));
    t3 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), 0x1036bff4u, arg3, eax, in_ebp, in_ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-4108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    xi_st32(pnx_sp0 + (4108), xi_ld32(pnx_sp0 + (-4104)));
    t4 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), 0u, &pnx_callee_edi), 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
