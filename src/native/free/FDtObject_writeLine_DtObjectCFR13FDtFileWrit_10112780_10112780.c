/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtFileWriter_PutData_1010c720.h"
#include "fn_10312031_10312031.h"

uint32_t FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4152;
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
;
    xi_st32(pnx_sp0 + (-4100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4104), (uint32_t)(in_edi));
    if ((int32_t)arg2 <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_101127ad;
    }
    eax = 0x1000u;
    edx = in_edx;
    esi = arg2;
L_1011279e: ;
    xi_st32(pnx_sp0 + (-4108), (uint32_t)(0x1036bfe4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-4124), xi_ld32(pnx_sp0 + (-4104)));
    t1 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, arg1), 0x1036bfe4u, 0x1036bfe4u, 0u, &pnx_callee_edi), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (esi != 1u)
    {
        eax = t1;
        edx = t3;
        esi = esi - 1u;
        goto L_1011279e;
    }
    ecx = t2;
    edx = t3;
L_101127ad: ;
    if (arg4 == 0u)
    {
        xi_st32(pnx_sp0 + (-4108), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-4112), (uint32_t)(0x10361dc0u));
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
        *out_edx = arg3;
        xi_st32(pnx_sp0 + (4104), xi_ld32(pnx_sp0 + (-4096)));
        t6 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), 0x10361dc0u, arg3, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    else
    {
        xi_st32(pnx_sp0 + (-4108), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-4112), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(0x1036bfdcu));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_eax = arg3;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4096), xi_ld32(pnx_sp0 + (-4100)));
        t4 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), 0x1036bfdcu, arg3, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (-4108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4100), xi_ld32(pnx_sp0 + (-4104)));
    t8 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), 0u, &pnx_callee_edi), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4100));
    *out_edi = xi_ld32(pnx_sp0 + (-4104));
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
