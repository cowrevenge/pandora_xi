/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_SetAttrValue_1010d5e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtHistNode_ctor_1010e770.h"
#include "FDtHist_SetAttrValue_inner_step_1010e0a0.h"
#include "FDtHist_SetAttrValue_inner_step_a_1010e070.h"
#include "FDtHist_SetAttrValue_step_AllocFromPool0_1010e1d0.h"
#include "FDtHist_link_node_after_1010e790.h"
#include "GNString__shareData_10109260.h"
#include "NetCellFont_Copy12_1010e040.h"
#include "text_ctor_wrapper_1010d8b0.h"

void FDtHist_SetAttrValue(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        edx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    ebx = 3u;
L_1010d608: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
    if (edx != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
        {
            edi = 5u;
L_1010d61c: ;
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) << 6u;
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t1));
            if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
            {
                eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                esi = t1;
                if ((uint8_t)eax <= 0x60u)
                {
                    eax = (uint8_t)eax - 0x20u;
                }
                else
                {
                    eax = (uint8_t)eax - 0x40u;
                }
                t2 = (eax & 0x3fu) | esi;
                xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t2));
                edx = edx + 1u;
            }
            if (edi != 1u)
            {
                edi = edi - 1u;
                goto L_1010d61c;
            }
        }
    }
    if (ebx != 1u)
    {
        ecx = ecx + 4u;
        ebx = ebx - 1u;
        goto L_1010d608;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) == 0u)
    {
        edx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    ebx = 3u;
L_1010d66d: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
    if (edx != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
        {
            edi = 5u;
L_1010d681: ;
            t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) << 6u;
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t3));
            if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
            {
                eax = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                esi = t3;
                if ((uint8_t)eax <= 0x60u)
                {
                    eax = (uint8_t)eax - 0x20u;
                }
                else
                {
                    eax = (uint8_t)eax - 0x40u;
                }
                t4 = (eax & 0x3fu) | esi;
                xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t4));
                edx = edx + 1u;
            }
            if (edi != 1u)
            {
                edi = edi - 1u;
                goto L_1010d681;
            }
        }
    }
    if (ebx != 1u)
    {
        ecx = ecx + 4u;
        ebx = ebx - 1u;
        goto L_1010d66d;
    }
    eax = xi_ld32(self + (52));
    edx = 0u;
L_1010d6bc: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010d6d5;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010d6d5;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if ((uint16_t)edx >= xi_ld16(self + (68))) goto L_1010d6d5;
    eax = ecx;
    edx = edx + 1u;
    goto L_1010d6bc;
L_1010d6d5: ;
    xi_st16(self + (68), (uint16_t)((uint16_t)edx));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010d8a5;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010d8a5;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10332e90u));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 8u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
    ebx = xi_ld32(XI_PTR(unsigned char *, t5) + (16));
L_1010d703: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(ebx));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u) goto L_1010d7d2;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) == 0u) goto L_1010d7ce;
    ebp = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    eax = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)));
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
L_1010d729: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))) > xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        goto L_1010d7ce;
    }
    cf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))) < xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    if (cf) goto L_1010d744;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        goto L_1010d729;
    }
L_1010d744: ;
    eax = 0u;
    esi = edi - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)));
L_1010d74e: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))) > xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))))) goto L_1010d765;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    cf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))) < xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    if (cf) goto L_1010d7c3;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        goto L_1010d74e;
    }
L_1010d765: ;
    eax = 0u;
    esi = edi + 0xcu - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)));
    edi = edi + 0xcu;
L_1010d772: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) > xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        goto L_1010d7ce;
    }
    cf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) < xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    if (cf) goto L_1010d789;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        goto L_1010d772;
    }
L_1010d789: ;
    eax = 0u;
    esi = edi - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)));
L_1010d793: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) > xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))))) goto L_1010d7aa;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    cf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) < xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    if (cf) goto L_1010d7c3;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        goto L_1010d793;
    }
L_1010d7aa: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-56)));
    GNString__shareData(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x18u), arg3, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_1010d7c3: ;
    ebx = ebp;
    goto L_1010d703;
L_1010d7ce: ;
L_1010d7d2: ;
    esi = xi_ld32(self + (20));
L_1010d7d5: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1010d834;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1010d834;
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t7 = FDtHist_SetAttrValue_inner_step_a(XI_CAST(unsigned char *, t6), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_1010d834;
    }
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t11 = FDtHist_SetAttrValue_inner_step(XI_CAST(unsigned char *, t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_1010d829;
    }
    edx = t13;
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_edx = edx;
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t15 = FDtHist_SetAttrValue_inner_step_a(XI_CAST(unsigned char *, t14 + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 != 0u)
    {
        ecx = t16;
        edx = t17;
        goto L_1010d834;
    }
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t19 = FDtHist_SetAttrValue_inner_step(XI_CAST(unsigned char *, t18 + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        ecx = t20;
        edx = t21;
        goto L_1010d834;
    }
    ecx = t20;
    edx = t21;
L_1010d829: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        esi = eax;
    }
    goto L_1010d7d5;
L_1010d834: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
    t22 = Allocator_Generic(0x20u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    if (t22 != 0u)
    {
        eax = t22;
        edx = t23;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
        t24 = (text_ctor_wrapper(eax, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        if (t24 != 0u)
        {
            eax = t24;
            ecx = t25;
            edx = t26;
            edi = t24;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0xcu));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t27 = (FDtDataSet_fn_101085e0(0xcu, (*out_eax), ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t28 = (*out_edx);
            if (t27 == 0u)
            {
                edx = t28;
                eax = 0u;
            }
            else
            {
                eax = t27;
                edx = t28;
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
                t29 = (FDtHistNode_ctor(XI_CAST(uint32_t *, eax), edi), 0u);
                t30 = (*out_edx);
                eax = t29;
                edx = t30;
            }
            xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            (FDtHist_link_node_after(eax, XI_CAST(uint32_t *, esi)), 0u);
            t31 = (*out_edx);
            xi_st16(self + (10), (uint16_t)((uint16_t)(xi_ld16(self + (10)) + 1u)));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            *out_edx = t31;
            t32 = (NetCellFont_Copy12(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0u);
            t33 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            (NetCellFont_Copy12(edi + 0xcu, (uint32_t)(uintptr_t)(pnx_sp0 + (-24))), 0u);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
            *out_edx = arg3;
            GNString__shareData(XI_CAST(unsigned char *, edi + 0x18u), arg3, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t34 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
            FDtHist_SetAttrValue_step_AllocFromPool0(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), edi, eax, t34, (uint32_t *)(uintptr_t)(out_ecx));
        }
    }
L_1010d8a5: ;
    return;
}
