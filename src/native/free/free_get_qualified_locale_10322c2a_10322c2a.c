/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10322c2a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_get_qualified_locale_10322c2a_10322c2a.h"
#include "GetLcidFromCountry_1032319d.h"
#include "GetLcidFromDefault_1032325a.h"
#include "GetLcidFromLangCountry_10322dff.h"
#include "GetLcidFromLanguage_1032308a.h"
#include "IsThisWindowsNT_1032335b.h"
#include "ProcessCodePage_10323274.h"
#include "TranslateName_10322da7.h"

uint32_t free_get_qualified_locale_10322c2a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109b2a3cu)) != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = IsThisWindowsNT(0u, 0u, &pnx_callee_eax, &pnx_callee_ebp);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            XI_GLOBAL(uint32_t, 0x109b2a3cu) = (uint32_t)(0x10323391u);
;
        }
        else
        {
            ecx = t2;
            edx = t3;
            t4 = (XI_GLOBAL(uint32_t, 0x103290f0u));
            XI_GLOBAL(uint32_t, 0x109b2a3cu) = (uint32_t)(t4);
;
            eax = t4;
        }
    }
    if (arg1 == 0u) goto L_10322ce2;
    XI_GLOBAL(uint32_t, 0x109b2a2cu) = (uint32_t)(arg1);
;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        (TranslateName(XI_CAST(unsigned char *, ecx), 0x103d3570u, 0x40u, 0x109b2a2cu, edi, 0u, 0x40u), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    XI_GLOBAL(uint32_t, 0x109b2a30u) = (uint32_t)(arg1 + 0x40u);
;
    if (arg1 + 0x40u == 0u)
    {
        eax = arg1 + 0x40u;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (64)) == 0u)
        {
            eax = arg1 + 0x40u;
        }
        else
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (TranslateName(XI_CAST(unsigned char *, ecx), 0x103d34b8u, 0x16u, 0x109b2a30u, edi, 0u, 0x16u), 0u);
            t7 = (*out_edx);
            eax = (XI_GLOBAL(uint32_t, 0x109b2a30u));
            edx = t7;
        }
    }
    t8 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
    XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)(0u);
;
    if (t8 == 0u)
    {
        ecx = t8;
        goto L_10322cd3;
    }
    ecx = t8;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_10322cd3;
    if (eax == 0u) goto L_10322ccc;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10322ccc;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t9 = (GetLcidFromLangCountry(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
L_10322ce7: ;
    if ((XI_GLOBAL(uint32_t, 0x109b2a34u)) == 0u) goto L_10322da1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t21 = (ProcessCodePage(XI_CAST(unsigned char *, ecx), arg1 + 0x80u, 0u, eax, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t22 = (*out_edx);
    if (t21 == 0u) goto L_10322da1;
    edx = t22;
    edi = t21;
    *out_eax = (uint16_t)edi;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t23 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103292f0u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 + 0x80u), (uint32_t)(uintptr_t)((uint16_t)edi));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == 0u) goto L_10322da1;
    eax = t23;
    ecx = t24;
    edx = t25;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t26 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103292e8u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a1cu))), 1u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 == 0u) goto L_10322da1;
    ecx = t27;
    edx = t28;
    if (arg2 != 0u)
    {
        t29 = (XI_GLOBAL(uint16_t, 0x109b2a1cu));
        xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)t29));
        t30 = (XI_GLOBAL(uint16_t, 0x109b2a38u));
        xi_st16(XI_PTR(unsigned char *, arg2) + (2), (uint16_t)((uint16_t)t30));
        xi_st16(XI_PTR(unsigned char *, arg2) + (4), (uint16_t)((uint16_t)edi));
        ecx = ((ecx | t29) & 0xffff0000u) | t30;
    }
    if (arg3 == 0u) goto L_10322d9c;
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t31 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a3cu))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a1cu))), 0x1001u, (uint32_t)(uintptr_t)(arg3), 0x40u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (t31 == 0u) goto L_10322da1;
    ecx = t32;
    edx = t33;
    *out_eax = arg3 + 0x40u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t34 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a3cu))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a38u))), 0x1002u, (uint32_t)(uintptr_t)(arg3 + 0x40u), 0x40u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 == 0u) goto L_10322da1;
    eax = t34;
    ecx = t35;
    edx = t36;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10325b9eu, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg3 + 0x80u), 0xau, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
L_10322d9c: ;
    eax = 1u;
L_10322da3: ;
    return eax;
L_10322ccc: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t12 = (GetLcidFromLanguage(0u, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_10322ce7;
L_10322cd3: ;
    if (eax == 0u) goto L_10322ce2;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10322ce2;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = (GetLcidFromCountry(0u, eax, (*out_edx), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    goto L_10322ce7;
L_10322ce2: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t18 = (GetLcidFromDefault(), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    goto L_10322ce7;
L_10322da1: ;
    eax = 0u;
    goto L_10322da3;
    return eax;
}
