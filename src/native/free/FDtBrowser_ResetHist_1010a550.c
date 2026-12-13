/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_ResetHist_1010a550.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#include "FDtHist_ctor_1010d110.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtBrowser_ResetHist(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (2288)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        edi = xi_ld32(self + (2288));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x1010cf30u)();
        t2 = in_ecx;
        t3 = machine_edx;
        *out_edx = t3;
        operator_delete(edi, eax);
        t4 = machine_edx;
        edx = t4;
    }
    t5 = xi_ld32(self + (2060));
    xi_st32(self + (2288), (uint32_t)(0u));
    xi_st32(self + (2280), (uint32_t)(7u));
    xi_st32(self + (2284), (uint32_t)(arg1));
    if (t5 == 0u) goto L_1010a5e1;
    ecx = t5;
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (FDtDataSet_FDtDataSet_GetNode(XI_CAST(uint32_t *, ecx), 0u, &pnx_callee_eax), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 == 0u) goto L_1010a5e1;
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t9 = Allocator_Generic(0x4cu, machine_eax, edx, &pnx_callee_edx);
    if (t9 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t9;
        t10 = xi_ld32(self + (2284));
        t11 = xi_ld32(self + (2060));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t12 = FDtHist_ctor(XI_CAST(unsigned char *, eax), t11, t10);
        eax = t12;
    }
    xi_st32(self + (2288), (uint32_t)(eax));
    if (eax == 0u) goto L_1010a5e7;
    xi_st32(self + (2280), (uint32_t)(3u));
    return eax;
L_1010a5e1: ;
    eax = xi_ld32(self + (2288));
L_1010a5e7: ;
    return eax;
    return eax;
}
