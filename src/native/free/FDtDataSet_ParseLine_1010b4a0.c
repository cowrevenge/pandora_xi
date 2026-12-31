/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_ParseLine_1010b4a0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtDataSet_link_node_after_1010ba90.h"
#include "FDtLink_ctor_101100e0.h"
#include "FDtQuestionNode_ctor_10111b40.h"
#include "FDtSelectionNode_ctor_101117e0.h"
#include "GNString_GetAt_10109570.h"
#include "GNString__copyData_101092c0.h"
#include "fn_103128b2_103128b2.h"

uint32_t FDtDataSet_ParseLine(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg3 <= 2u)
    {
        edx = in_edx;
        goto L_1010b587;
    }
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf24u, ebx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t3;
        goto L_1010b587;
    }
    ecx = t2;
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u) goto L_1010b4e3;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_1010b4e3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_1010b4e8: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = (fn_103128b2(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t5 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t5;
    t6 = GNString_GetAt(XI_CAST(unsigned char *, arg2 + 8u), 0x1036bf4cu, ebx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0u)
    {
        edx = t8;
        edi = t4;
        goto L_1010b525;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t4;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = (FDtDataSet_fn_101085e0(0x94u, 0u, ebx, edi, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    if (t9 == 0u)
    {
        edx = t10;
        goto L_1010b5ea;
    }
    eax = t9;
    edx = t10;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = (FDtSelectionNode_ctor(eax, edi, esi, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1010b553: ;
    if (eax == 0u) goto L_1010b5e6;
    ebx = eax;
    esi = xi_ld32(self + (68));
L_1010b564: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_1010b591;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1010b591;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) == edi)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_1010b57f;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    cf = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) < edi;
    if (cf) goto L_1010b591;
    esi = ecx;
    goto L_1010b564;
L_1010b4e3: ;
    eax = 0x103d3c84u;
    goto L_1010b4e8;
L_1010b525: ;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = GNString_GetAt(XI_CAST(unsigned char *, arg2 + 8u), 0x1036bf3cu, ebx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0u)
    {
        edx = t15;
        goto L_1010b5ea;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t16 = (FDtDataSet_fn_101085e0(0x6cu, 0u, ebx, edi, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        edx = t17;
        goto L_1010b5ea;
    }
    eax = t16;
    edx = t17;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t18 = (FDtQuestionNode_ctor(eax, edi, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    goto L_1010b553;
L_1010b57f: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 1u);
    t20 = (*out_edx);
    edx = t20;
L_1010b587: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
L_1010b591: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        esi = eax;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t21 = (FDtDataSet_fn_101085e0(0xcu, 0u, ebx, edi, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    if (t21 == 0u)
    {
        edx = t22;
        eax = 0u;
    }
    else
    {
        eax = t21;
        edx = t22;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    (FDtDataSet_link_node_after(eax, XI_CAST(uint32_t *, esi)), 0u);
    t23 = (*out_edx);
    xi_st16(self + (50), (uint16_t)((uint16_t)(xi_ld16(self + (50)) + 1u)));
    if (edi <= xi_ld32(self + (40)))
    {
        edx = t23;
    }
    else
    {
        edx = t23;
        xi_st32(self + (40), (uint32_t)(edi));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    GNString__copyData(XI_CAST(unsigned char *, arg4), 0x1036bf34u, 0u, eax, ebx, edx, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    return ebx;
L_1010b5e6: ;
L_1010b5ea: ;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t25 = GNString_GetAt(XI_CAST(unsigned char *, arg2 + 8u), 0x1036bf2cu, ebx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 != 0u)
    {
        edx = t27;
        goto L_1010b587;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    if (edi == 0u) goto L_1010b587;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t28 = (FDtDataSet_fn_101085e0(0x18u, 0u, ebx, edi, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_edx);
    if (t28 == 0u)
    {
        edx = t29;
        goto L_1010b587;
    }
    eax = t28;
    edx = t29;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t30 = (FDtLink_ctor(eax, edi, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0u)
    {
        edx = t32;
        goto L_1010b587;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    esi = t30;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t33 = (FDtDataSet_fn_101085e0(0xcu, 0u, ebx, edi, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if (t33 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t33;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    }
    t34 = xi_ld32(self + (104));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t34));
    if (t34 == 0u)
    {
        edx = t34;
    }
    else
    {
        ecx = t34;
        edx = t34;
        xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(eax));
    }
    xi_st16(self + (86), (uint16_t)((uint16_t)(xi_ld16(self + (86)) + 1u)));
    if (edi > xi_ld32(self + (76)))
    {
        xi_st32(self + (76), (uint32_t)(edi));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    GNString__copyData(XI_CAST(unsigned char *, arg4), 0x1036bf2cu, 0u, eax, ebx, edx, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t35;
    return esi;
    return eax;
}
