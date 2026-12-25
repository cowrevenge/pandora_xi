/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_Step_1010a2d0.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#include "FDtFileParser_DoFileParse_1010c990.h"
#include "FDtHist_Eval_1010ea10.h"
#include "FDtHist_ctor_1010d110.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtBrowser_Step(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (2280)) > 6u) goto L_1010a391;
    eax = xi_ld32(self + (2280));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1010a3ecu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1010a2e9u: goto L_1010a2e9;
    case 0x1010a37au: goto L_1010a37a;
    case 0x1010a391u: goto L_1010a391;
    case 0x1010a399u: goto L_1010a399;
    default: XI_TRAP(0x1010a2e2u, "switch");
    }
    return 0;
L_1010a2e9: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)(FDtFileParser_DoFileParse(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, in_ebx, edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
        goto L_1010a306;
    }
    xi_st32(self + (2280), (uint32_t)(1u));
    return xi_ld32(self + (2280));
L_1010a306: ;
    if (xi_ld32(self + (2060)) == 0u) goto L_1010a387;
    ecx = xi_ld32(self + (2060));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (FDtDataSet_FDtDataSet_GetNode(XI_CAST(uint32_t *, ecx), 0u, &pnx_callee_eax), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u) goto L_1010a387;
    eax = t7;
    ecx = t8;
    edx = t9;
    if (xi_ld32(self + (2288)) != 0u)
    {
        edi = xi_ld32(self + (2288));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t10 = (FDtHist_dtor(0u, XI_CAST(unsigned char *, edi), in_ebp, in_ebx, edi, edx, in_esi, in_ebp, edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_ecx = t11;
        *out_edx = t12;
        operator_delete(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x4cu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    if (t15 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t15;
        t16 = xi_ld32(self + (2284));
        t17 = xi_ld32(self + (2060));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t18 = FDtHist_ctor(XI_CAST(unsigned char *, eax), t17, t16, (pnx_esp - 0xcu));
        eax = t18;
    }
    xi_st32(self + (2288), (uint32_t)(eax));
    if (eax == 0u) goto L_1010a387;
L_1010a368: ;
    xi_st32(self + (2280), (uint32_t)(3u));
    return xi_ld32(self + (2280));
L_1010a37a: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    if (t4 == 0u) goto L_1010a391;
L_1010a387: ;
    xi_st32(self + (2280), (uint32_t)(7u));
L_1010a391: ;
    return xi_ld32(self + (2280));
L_1010a399: ;
    if (xi_ld32(self + (2288)) == 0u) goto L_1010a387;
    ecx = xi_ld32(self + (2288));
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = FDtHist_Eval(0u, XI_CAST(unsigned char *, ecx), in_cf, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t2 > 3u) goto L_1010a391;
    eax = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1010a408u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x1010a368u: goto L_1010a368;
    case 0x1010a3b4u: goto L_1010a3b4;
    case 0x1010a3c6u: goto L_1010a3c6;
    case 0x1010a3d8u: goto L_1010a3d8;
    default: XI_TRAP(0x1010a3adu, "switch");
    }
    return 0;
L_1010a3b4: ;
    xi_st32(self + (2280), (uint32_t)(2u));
    return xi_ld32(self + (2280));
L_1010a3c6: ;
    xi_st32(self + (2280), (uint32_t)(5u));
    return xi_ld32(self + (2280));
L_1010a3d8: ;
    xi_st32(self + (2280), (uint32_t)(4u));
    return xi_ld32(self + (2280));
    return eax;
}
