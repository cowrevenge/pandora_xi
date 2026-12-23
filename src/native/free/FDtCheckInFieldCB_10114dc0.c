/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCheckInFieldCB_10114dc0.h"
#include "GNString__copyData_101092c0.h"
#include "KmItem_fn_100fc160_100fc160.h"

void FDtCheckInFieldCB(uint32_t arg4, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_edx);
    if (!(t1 >> 8u & 1u))
    {
        eax = t1;
        edx = t2;
        goto L_10114dd9;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = GNString__copyData(XI_CAST(unsigned char *, arg4), 0x1034f488u, 0u, eax, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_10114dd9: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = GNString__copyData(XI_CAST(unsigned char *, arg4), 0x10357d7cu, 0u, eax, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return;
}
