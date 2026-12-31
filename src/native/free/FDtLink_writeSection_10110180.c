/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtLink_writeSection_10110180.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810_10112810.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880_10112880.h"

uint32_t FDtLink_writeSection(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810(0x1036bf2cu, t1, arg1, 1u, 0x1036bf24u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    if (xi_ld32(self + (8)) != 1u)
    {
        eax = xi_ld32(self + (8));
        if (eax == 2u)
        {
            eax = 0x1036bf70u;
        }
        else
        {
            eax = 0x1036a198u;
        }
    }
    else
    {
        eax = 0x1036bf78u;
    }
    t2 = xi_ld32(self + (20));
    t3 = xi_ld32(self + (12));
    t4 = xi_ld32(self + (16));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880(t4, t3, t2, arg1, 2u, eax, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)(FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1036bf2cu, arg1, 1u, 0x1036bf28u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t7 = (*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
