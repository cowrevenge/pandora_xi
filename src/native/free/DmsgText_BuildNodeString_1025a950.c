/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_BuildNodeString_1025a950.h"
#include "DmsgText_ContainsChar_1025a8e0.h"
#include "DmsgText_FindNextTyped9_1025a8b0.h"
#include "DmsgText_GetText14_10258af0.h"
#include "Sjis_IsCodeInSet_1011db40.h"
#include "XiString_c_str_1018d470.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t DmsgText_BuildNodeString(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025a95fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a95f;
    case 0x1025a963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a963;
    case 0x1025a969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a969;
    case 0x1025a973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a973;
    case 0x1025a97bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025a97b;
    case 0x1025a980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a980;
    case 0x1025a985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a985;
    case 0x1025a98du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025a98d;
    case 0x1025a995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025a995;
    case 0x1025a99du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025a99d;
    case 0x1025a9a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025a9a1;
    case 0x1025a9a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9a6;
    case 0x1025a9afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9af;
    case 0x1025a9b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9b7;
    case 0x1025a9bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9bb;
    case 0x1025a9c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9c0;
    case 0x1025a9c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1025a9c4;
    case 0x1025a9c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1025a9c8;
    case 0x1025a9ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9ce;
    case 0x1025a9d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1025a9d6;
    case 0x1025a9e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9e0;
    case 0x1025a9e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1025a9e7;
    case 0x1025a9ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9ec;
    case 0x1025a9fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9fa;
    case 0x1025a9fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025a9fd;
    case 0x1025aa0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa0a;
    case 0x1025aa0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa0e;
    case 0x1025aa12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa12;
    case 0x1025aa16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa16;
    case 0x1025aa20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa20;
    case 0x1025aa29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa29;
    case 0x1025aa2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa2d;
    case 0x1025aa35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa35;
    case 0x1025aa38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa38;
    case 0x1025aa3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa3b;
    case 0x1025aa43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa43;
    case 0x1025aa4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa4a;
    case 0x1025aa52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1025aa52;
    case 0x1025aa5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa5c;
    case 0x1025aa63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1025aa63;
    case 0x1025aa68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa68;
    case 0x1025aa76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa76;
    case 0x1025aa79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa79;
    case 0x1025aa88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa88;
    case 0x1025aa96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025aa96;
    default: break;
    }
E_1025a950:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t2 = (DmsgText_FindNextTyped9(t1, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1025a95f:
    if (eax != 0u) goto L_1025a969;
E_1025a963:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1025a969: ;
E_1025a969:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1025a980:
        if (ecx != 8u)
        {
            loc_4 = in_ebp;
            loc_8 = in_esi;
            loc_c = in_edi;
            goto L_1025a9c4;
        }
E_1025a985:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t7 = (DmsgText_FindNextTyped9(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_1025a98d:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 1u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1025a9a1;
        }
E_1025a995:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t9 = (XiString_c_str(XI_CAST(uint32_t *, eax + 0xcu), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
E_1025a99d:
        ebp = 0u;
        esi = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
E_1025a973:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t4 = (XiString_c_str(XI_CAST(uint32_t *, eax + 0xcu), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_1025a97b:
        ebp = 0u;
        esi = eax + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
L_1025a9c8: ;
E_1025a9c8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t18 = Sjis_IsCodeInSet(0u, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1025a9ce:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    if (eax == 0u)
    {
        loc_10 = esi;
E_1025a9e7:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t24 = (char_is_double_byte_lead(loc_10, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t25 = (*out_ecx);
        eax = t24;
        ecx = t25;
E_1025a9ec:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t26 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), esi, eax, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
        edi = eax;
        eax = t26;
E_1025a9fa: ;
    }
    else
    {
        loc_10 = esi;
E_1025a9d6:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t21 = pnx_gcall(0x1011dcc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)(loc_10));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_1025a9e0:
        edi = eax;
    }
E_1025a9fd:
    xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint8_t)(0u));
    if (arg_0x4 == 0x68u) goto L_1025aa29;
    eax = (eax & 0xffffff00u) | arg_0x4;
E_1025aa0a:
    if ((uint8_t)eax == 0x79u) goto L_1025aa29;
E_1025aa0e:
    if ((uint8_t)eax == 0x48u) goto L_1025aa29;
E_1025aa12:
    if ((uint8_t)eax == 0x59u) goto L_1025aa29;
E_1025aa16:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t29 = DmsgText_ContainsChar(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_1025aa20:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1025a9a1: ;
E_1025a9a1:
    if (ecx != 7u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_1025a9c4;
    }
E_1025a9a6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (36)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
        ebp = eax;
E_1025a9bb:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t15 = (DmsgText_GetText14(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_1025a9c0:
        esi = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        ebp = eax;
E_1025a9af:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t12 = (XiString_c_str(XI_CAST(uint32_t *, eax + 0x18u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
E_1025a9b7:
        esi = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    goto L_1025a9c8;
L_1025a9c4: ;
E_1025a9c4:
    ebp = 0u;
    esi = arg_0x4;
    goto L_1025a9c8;
L_1025aa29: ;
E_1025aa29:
    if (ebp == 0u) goto L_1025aa96;
E_1025aa2d:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
        goto L_1025aa43;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
E_1025aa35:
    if (eax == 1u) goto L_1025aa96;
    eax = eax - 1u;
E_1025aa38:
    if (eax != 1u) goto L_1025aa96;
E_1025aa3b:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
L_1025aa43: ;
E_1025aa43:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi + 1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t31 = Sjis_IsCodeInSet(0u, esi + 1u, esi + 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    esi = esi + 1u;
E_1025aa4a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    if (eax == 0u)
    {
        loc_10 = esi;
E_1025aa63:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t37 = (char_is_double_byte_lead(loc_10, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t38 = (*out_ecx);
        eax = t37;
        ecx = t38;
E_1025aa68:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (4)), esi, eax, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        ecx = t39;
        edx = t40;
        edi = eax;
E_1025aa76: ;
    }
    else
    {
        loc_10 = esi;
E_1025aa52:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t34 = pnx_gcall(0x1011dcc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)(loc_10));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
E_1025aa5c:
        edi = eax;
    }
E_1025aa79:
    xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t41 = DmsgText_ContainsChar(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_1025aa88:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return -(eax != 0u) + 1u;
L_1025aa96: ;
E_1025aa96:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 1u;
    return eax;
}
