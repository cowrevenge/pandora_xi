/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtFileWriter_PutData_1010c720.h"
#include "fn_10312031_10312031.h"

uint32_t FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1018u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x101cu);
    t1 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, arg1), 0x1036bfe4u, 0x1036bfe4u, 0u, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
        *out_edx = arg3;
        pnx_esp = pnx_sp0_src - 0x1008u;
        t6 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), 0x10361dc0u, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    else
    {
        xi_st32(pnx_sp0 + (-4108), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-4112), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(0x1036bfdcu));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_eax = arg3;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1000u;
        t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), 0x1036bfdcu, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (-4108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1004u;
    t8 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), 0u, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4100));
    *out_edi = xi_ld32(pnx_sp0 + (-4104));
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
