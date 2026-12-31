/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101118b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_ParseLine_101118b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtCondition_ParseDeclaration_1010a7e0.h"
#include "FDtCondition_ctor_1010a6b0.h"
#include "FDtNode_ParseLine_101110d0.h"
#include "FDtNode_addSlot_101114d0.h"
#include "FDtNode_parse_slot_line_10111450.h"
#include "GNString_GetAt_10109570.h"
#include "fn_103128b2_103128b2.h"

uint32_t FDtSelectionNode_ParseLine(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg3 < 3u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1011192c;
    }
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf8cu, 0u);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1011192c;
    }
    edx = t2;
    if ((int32_t)(uint16_t)arg3 > (int32_t)((uint8_t)arg1 + 2u))
    {
        ecx = arg2 + (uint8_t)arg1 * 8u + 0x10u;
    }
    else
    {
        ecx = arg2 + 0x10u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) == 0u) goto L_10111904;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10111904;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = edx;
L_10111909: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = (fn_103128b2(eax, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    t5 = (uint32_t)(uintptr_t)(FDtNode_addSlot((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, ecx, eax, t4, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        goto L_101119df;
    }
    edx = t6;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
L_10111904: ;
    eax = 0x103d3c84u;
    goto L_10111909;
L_1011192c: ;
    if ((uint16_t)arg3 < 5u) goto L_10111a3f;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf84u, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_1011195a;
    }
    eax = t7;
    edx = t9;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf7cu, 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        edx = t12;
        goto L_10111a3f;
    }
    ecx = t11;
    edx = t12;
L_1011195a: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) == 0u) goto L_1011196c;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_1011196c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_10111971: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = (fn_103128b2(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    eax = t13;
    esi = xi_ld32(self + (52));
L_1011197d: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_101119df;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_101119df;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) == eax)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_10111996;
    }
    esi = ecx;
    goto L_1011197d;
L_1011196c: ;
    eax = 0x103d3c84u;
    goto L_10111971;
L_10111996: ;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t14 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf84u, 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        edx = t16;
        goto L_101119f9;
    }
    ecx = t15;
    edx = t16;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (36)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (36));
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t17 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_edx);
        if (t17 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = t17;
            edx = t18;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t19 = (FDtCondition_ctor(eax, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            eax = t19;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(eax));
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
L_101119da: ;
    *out_eax = arg2 + 0x20u;
    pnx_esp = pnx_sp0_src - 0x10u;
    t26 = FDtCondition_ParseDeclaration(0u, XI_CAST(unsigned char *, ecx), arg2 + 0x18u, arg2 + 0x20u, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x10u), arg2 + 0x10u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t26;
L_101119df: ;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    t29 = (uint32_t)(uintptr_t)(FDtNode_ParseLine((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), arg2, arg3, arg4, 0u, 0u, 0u, in_edi, edx, esi, 0u, 0u, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t30 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t30;
    return t29;
L_101119f9: ;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t20 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf7cu, 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        eax = t20;
        goto L_101119df;
    }
    ecx = t21;
    edx = t22;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (40)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (40));
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t23 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_edx);
        if (t23 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = t23;
            edx = t24;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t25 = (FDtCondition_ctor(eax, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            eax = t25;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(eax));
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    goto L_101119da;
L_10111a3f: ;
    if ((uint16_t)arg3 < 2u) goto L_101119df;
    *out_eax = arg2 + 8u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t27 = (uint32_t)(uintptr_t)(FDtNode_parse_slot_line((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, arg2 + 8u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t28 = (*out_edx);
    if (t27 == 0u)
    {
        eax = t27;
        goto L_101119df;
    }
    edx = t28;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
    return eax;
}
