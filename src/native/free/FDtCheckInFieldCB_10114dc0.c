/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCheckInFieldCB_10114dc0.h"
#include "GNString__copyData_101092c0.h"
#include "KmItem_fn_100fc160_100fc160.h"

void FDtCheckInFieldCB(uint32_t arg4, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t2 = machine_edx;
    if (!(t1 >> 8u & 1u))
    {
        eax = t1;
        edx = t2;
        goto L_10114dd9;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = GNString__copyData(XI_CAST(unsigned char *, arg4), 0x1034f488u, 0u, eax, arg4, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_10114dd9: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = GNString__copyData(XI_CAST(unsigned char *, arg4), 0x10357d7cu, 0u, eax, arg4, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = machine_edx;
    *out_edx = t6;
    return;
}
