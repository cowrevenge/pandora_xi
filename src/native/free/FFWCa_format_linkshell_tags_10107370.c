/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCa_format_linkshell_tags_10107370.h"
#include "FFWCaBuildFormatedString_10107340.h"
#include "FFWCaCheckSum_10107120.h"
#include "FFWCa_wraps_LookupMaskedTable_10107300.h"
#include "FFWCa_wraps_LookupMaskedTable_a_101072b0.h"
#include "fn_10312031_10312031.h"
#include "linkshell_tag_lookup_15_10107320.h"

uint32_t FFWCa_format_linkshell_tags(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = arg3 + 4u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10107385: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - arg3 - 4u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10107385;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t1;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        esi = arg1;
        goto L_1010739d;
    }
    esi = arg1;
L_10107395: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_10107395;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    esi = esi + 1u;
L_1010739d: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x20u));
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) & 4u) == 0u)
    {
        esi = esi + 2u;
        goto L_1010746b;
    }
    esi = esi + 2u;
    if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u & 0x40u) != 0u) goto L_1010746b;
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (48));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x5bu));
    t2 = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (32));
    *out_eax = t2;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = (FFWCa_wraps_LookupMaskedTable(arg2, t2, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
    edx = esi + 1u;
    esi = esi + 1u;
L_101073d4: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t5;
        edx = edx + 1u;
        goto L_101073d4;
    }
    eax = eax + 1u;
    edx = edx + 1u;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_101073eb;
L_101073e3: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_101073e3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    esi = esi + 1u;
L_101073eb: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, arg3) + (34));
    *out_eax = eax;
    *out_ecx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t7 = fn_10312031(0u, XI_CAST(unsigned char *, esi), 0x1036be90u, t6, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        ecx = t8;
        edx = t9;
        goto L_1010740d;
    }
    eax = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    ecx = t8;
    edx = t9;
L_10107405: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_10107405;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    esi = esi + 1u;
L_1010740d: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x28u));
    t10 = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t11 = (linkshell_tag_lookup_15(arg2, t10, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
    edx = esi + 1u;
    esi = esi + 1u;
L_10107422: ;
    t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t13));
    if ((uint8_t)t13 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t13;
        edx = edx + 1u;
        goto L_10107422;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t13;
    edx = edx + 1u;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_10107439;
L_10107431: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_10107431;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    esi = esi + 1u;
L_10107439: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x2fu));
    t14 = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
    *out_eax = t14;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t15 = (FFWCa_wraps_LookupMaskedTable_a(arg2, t14, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    eax = t15;
    ecx = t16;
    edx = esi + 1u;
    esi = esi + 1u;
L_1010744e: ;
    t17 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t17));
    if ((uint8_t)t17 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t17;
        edx = edx + 1u;
        goto L_1010744e;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t17;
    edx = edx + 1u;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_10107465;
L_1010745d: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_1010745d;
    }
    esi = esi + 1u;
L_10107465: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x29u));
    esi = esi + 1u;
L_10107494: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) & 0xffffbfffu) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x3cu));
        if (!(xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u & 1u))
        {
            esi = esi + 1u;
        }
        else
        {
            esi = esi + 1u;
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x5au));
            esi = esi + 1u;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u & 2u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x52u));
            esi = esi + 1u;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u & 4u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x4fu));
            esi = esi + 1u;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u & 8u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x44u));
            esi = esi + 1u;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u & 0x10u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x45u));
            esi = esi + 1u;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u & 0x20u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x50u));
            esi = esi + 1u;
        }
        if ((int8_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) >> 8u) < 0)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x4du));
            esi = esi + 1u;
        }
        if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (48)) & 0x10u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x55u));
            esi = esi + 1u;
        }
        if (xi_ld8(XI_PTR(unsigned char *, arg3) + (48)) & 1u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x48u));
            esi = esi + 1u;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) & 0x10000000u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x59u));
            esi = esi + 1u;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (48)) & 0x20000000u) != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x4cu));
            esi = esi + 1u;
        }
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x3eu));
        esi = esi + 1u;
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >> 8u & 0x20u) != 0u)
    {
        t20 = xi_ld8(XI_PTR(unsigned char *, arg3) + (56));
        *out_eax = t20;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t21 = fn_10312031(0u, XI_CAST(unsigned char *, esi), 0x1036be7cu, t20, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t22 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = (t21 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            edx = t22;
            goto L_10107553;
        }
        eax = (t21 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        edx = t22;
L_1010754b: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
            goto L_1010754b;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
L_10107553: ;
        t23 = xi_ld8(XI_PTR(unsigned char *, arg3) + (57));
        *out_eax = eax;
        *out_ecx = t23;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t24 = fn_10312031(0u, XI_CAST(unsigned char *, esi), 0x1036be74u, t23, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t25 = (*out_ecx);
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = (t24 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            ecx = t25;
            goto L_10107575;
        }
        eax = (t24 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        ecx = t25;
L_1010756d: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
            goto L_1010756d;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
L_10107575: ;
        t26 = xi_ld8(XI_PTR(unsigned char *, arg3) + (58));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t26;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t27 = fn_10312031(0u, XI_CAST(unsigned char *, esi), 0x1036be6cu, t26, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            ecx = t28;
            edx = t29;
            goto L_10107597;
        }
        eax = (t27 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        ecx = t28;
        edx = t29;
L_1010758f: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
            goto L_1010758f;
        }
        esi = esi + 1u;
    }
L_10107597: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (24)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t30 = fn_10312031(0u, XI_CAST(unsigned char *, esi), 0x1036be64u, eax, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = (t30 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            ecx = t31;
            edx = t32;
            goto L_101075bb;
        }
        eax = (t30 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        ecx = t31;
        edx = t32;
L_101075b3: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
            goto L_101075b3;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
    }
L_101075bb: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x3au));
    t33 = (arg3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (40));
    *out_edi = t33;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t34 = FFWCaCheckSum(0u, 0u, 0u, t33, eax, ecx, edx, esi, &pnx_callee_edi, &pnx_callee_esi);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 == 0u)
    {
        eax = t34;
        ecx = t35;
        edx = t36;
        esi = esi + 2u;
        edi = t33;
        goto L_101075eb;
    }
    eax = t34;
    ecx = t35;
    esi = esi + 2u;
    esi = esi - eax;
L_101075da: ;
    t37 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + esi), (uint8_t)((uint8_t)t37));
    if ((uint8_t)t37 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t37;
        goto L_101075da;
    }
    *out_edi = in_edi;
    return arg1;
L_1010746b: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1036be84u))));
    t18 = (XI_GLOBAL(uint32_t, 0x1036be88u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t18));
    t19 = (XI_GLOBAL(uint32_t, 0x1036be8cu));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t19));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        ecx = esi;
        edx = t19;
        goto L_10107494;
    }
    eax = (t18 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    ecx = esi;
    edx = t19;
L_1010748c: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_1010748c;
    }
    esi = esi + 1u;
    goto L_10107494;
L_101075eb: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t38 = (FFWCaBuildFormatedString(arg2, edi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_ecx);
    eax = t38;
    ecx = t39;
L_101075f5: ;
    t40 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t40));
    if ((uint8_t)t40 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t40;
        esi = esi + 1u;
        goto L_101075f5;
    }
    *out_edi = in_edi;
    return arg1;
    return eax;
}
