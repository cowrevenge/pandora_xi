/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10105640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_10105640.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_10105b80.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_a_10105a60.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_b_10105a10.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_c_101059c0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_10105930.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype_10105de0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype_a_10105bd0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype_b_10105ab0.h"
#include "free_isctype_10315180_10315180.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if ((arg2 & 0x1fu) > 0x10u)
    {
        eax = 0u;
        goto L_101057aa;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101058e8u + xi_ld8(XI_PTR(unsigned char *, 0x10105910u + (arg2 & 0x1fu))) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10105669u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10105910u + (arg2 & 0x1fu))); goto L_10105669;
    case 0x1010573au: goto L_1010573a;
    case 0x101057aau: eax = 0u; goto L_101057aa;
    case 0x101057afu: goto L_101057af;
    case 0x101057d7u: goto L_101057d7;
    case 0x101057ffu: edx = xi_ld8(XI_PTR(unsigned char *, 0x10105910u + (arg2 & 0x1fu))); goto L_101057ff;
    case 0x10105816u: goto L_10105816;
    case 0x1010582du: goto L_1010582d;
    case 0x10105844u: goto L_10105844;
    case 0x1010586cu: goto L_1010586c;
    default: XI_TRAP(0x10105662u, "switch");
    }
    return 0;
L_10105669: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    if (xi_ld8(XI_PTR(unsigned char *, arg5) + (0)) == 0u)
    {
        eax = arg5;
        ecx = xi_ld8(XI_PTR(unsigned char *, arg5) + (0));
        loc_4 = arg5;
        goto L_101056bd;
    }
    eax = arg5;
    ecx = xi_ld8(XI_PTR(unsigned char *, arg5) + (0));
    loc_4 = arg5;
L_10105681: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u)) & 8u;
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        *out_edx = edx;
        t15 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
        t16 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t15, ebp, ebx, ecx, in_edi, edx, esi, ebp, ebx, in_edi, edx, esi, (uint32_t)(int8_t)t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t17 = (*out_edx);
        eax = xi_ld32(pnx_sp0 + (-4));
        ecx = t16;
        edx = t17;
    }
    if (ecx == 0u) goto L_101056bd;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax + 1u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        loc_4 = eax + 1u;
        eax = eax + 1u;
        goto L_10105681;
    }
    loc_4 = eax + 1u;
    eax = eax + 1u;
L_101056bd: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x22u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-4), (uint32_t)(eax + 1u));
        ebx = (in_ebx & 0xffffff00u) | 0x22u;
        loc_4 = eax + 1u;
        eax = eax + 1u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        ebp = arg1 + 0xcu;
        goto L_10105727;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebp = arg1 + 0xcu;
    esi = 0u;
L_101056d6: ;
    if ((uint8_t)ebx == (uint8_t)ecx) goto L_10105727;
    if ((uint8_t)ebx != 0u) goto L_10105710;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, ecx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(int8_t)ecx));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t18 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)ecx, ebp, ebx, ecx, in_edi, edx, esi, ebp, ebx, in_edi, edx, esi, (uint32_t)(int8_t)ecx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_edx);
        eax = xi_ld32(pnx_sp0 + (-4));
        ecx = t18;
        edx = t19;
    }
    if (ecx != 0u) goto L_10105730;
L_10105710: ;
    if ((int32_t)esi < 15)
    {
        t20 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((uint8_t)t20));
        ecx = (ecx & 0xffffff00u) | t20;
        ebp = ebp + 1u;
        esi = esi + 1u;
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax + 1u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        loc_4 = eax + 1u;
        eax = eax + 1u;
        goto L_101056d6;
    }
    loc_4 = eax + 1u;
    eax = eax + 1u;
L_10105727: ;
    if ((uint8_t)ebx != 0u)
    {
        if ((uint8_t)ebx == xi_ld8(XI_PTR(unsigned char *, eax) + (0)))
        {
            eax = eax + 1u;
        }
    }
L_10105730: ;
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    return eax;
L_1010573a: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d(XI_CAST(unsigned char *, arg4), arg4, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), ebp, ebx, 0u, edx, esi, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    xi_st16(XI_PTR(unsigned char *, arg1) + (34), (uint16_t)((uint16_t)t13));
    if ((int16_t)t13 >= 0)
    {
        eax = t13;
        ecx = 0u;
        edx = arg1 + 0x24u;
        esi = in_esi;
L_10105765: ;
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (0)) < 0) goto L_1010577d;
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (0));
        if ((uint16_t)esi == (uint16_t)eax) goto L_1010577d;
        if ((int32_t)(ecx + 1u) < 16)
        {
            ecx = ecx + 1u;
            edx = edx + 2u;
            goto L_10105765;
        }
        edx = edx + 2u;
L_1010578a: ;
        eax = arg1 + 0x42u;
        ecx = 0xfu;
L_10105792: ;
        t14 = xi_ld16(XI_PTR(unsigned char *, eax) + (-2));
        xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)t14));
        if (ecx != 1u)
        {
            eax = eax - 2u;
            ecx = ecx - 1u;
            edx = (edx & 0xffff0000u) | t14;
            goto L_10105792;
        }
        eax = eax - 2u;
        xi_st16(XI_PTR(unsigned char *, arg1) + (36), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (34))));
    }
L_101057a6: ;
    eax = xi_ld32(pnx_sp0 + (-4));
L_101057aa: ;
    return eax;
L_1010577d: ;
    if ((int32_t)ecx >= 16) goto L_1010578a;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 + ecx * 2u + 0x24u)) >= 0) goto L_101057a6;
    goto L_1010578a;
L_101057af: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_c(0u, arg4, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), eax, ebx, in_edi, edx, esi, esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st16(XI_PTR(unsigned char *, arg1) + (68), (uint16_t)((uint16_t)t12));
    return 0u;
L_101057d7: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step(0u, arg4, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), eax, ebx, in_edi, edx, esi, esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st16(XI_PTR(unsigned char *, arg1) + (70), (uint16_t)((uint16_t)t11));
    return 0u;
L_101057ff: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype_a(0u, XI_CAST(unsigned char *, arg1), arg1, arg5, arg5, ebp, ebx, in_edi, (*out_edx), esi, ebp, ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t10;
L_10105816: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype_a(0u, XI_CAST(unsigned char *, arg2 & 0x1fu), arg1, arg5, arg1, ebp, ebx, in_edi, (*out_edx), esi, ebp, ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t9;
L_1010582d: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype(0u, XI_CAST(unsigned char *, arg5), arg1, arg5, 0u, ebp, ebx, in_edi, (*out_edx), esi, ebp, ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t8;
L_10105844: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_b(0u, arg4, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), eax, ebx, in_edi, edx, esi, esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st16(XI_PTR(unsigned char *, arg1) + (72), (uint16_t)((uint16_t)t7));
    return 0u;
L_1010586c: ;
    if (arg3 != 1u) goto L_101058b5;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t2 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_step__isctype_b(XI_CAST(unsigned char *, arg2 & 0x1fu), arg4, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), arg4, ebp, ebx, 0u, (*out_edx), esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    if ((int32_t)t2 >= 0)
    {
        ecx = t2;
        zf = t2 == 0u;
        goto L_101058ae;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
    xi_st16(XI_PTR(unsigned char *, arg1) + (74), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (74))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (96), (uint32_t)(t3 | 0xf800000u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return arg5;
L_101058ae: ;
    if (zf)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    }
L_101058ca: ;
    if ((int32_t)ecx <= 0) goto L_101057a6;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
    xi_st16(XI_PTR(unsigned char *, arg1) + (74), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (74)) | ecx)));
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (96), (uint32_t)(t5 | ecx));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return t6;
L_101058b5: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_a(0u, arg4, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), eax, ebx, in_edi, edx, esi, esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    ecx = t4;
    goto L_101058ca;
    return eax;
}
