/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10105fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_10105fe0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"
#include "FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step_101041e0.h"

uint32_t FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[2056];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2016;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10106013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1952)); in_esi = xi_ld32(pnx_sp0 + (-1948)); in_ebp = xi_ld32(pnx_sp0 + (-1944)); in_ebx = xi_ld32(pnx_sp0 + (-1940)); *out_ebp = xi_ld32(pnx_sp0 + (-1944)); *out_ebx = xi_ld32(pnx_sp0 + (-1940)); *out_edi = xi_ld32(pnx_sp0 + (-1952)); *out_esi = xi_ld32(pnx_sp0 + (-1948)); goto E_10106013;
    case 0x10106025u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10106025;
    case 0x10106035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10106035;
    case 0x1010604eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010604e;
    case 0x1010605cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010605c;
    case 0x10106065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10106065;
    case 0x10106077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10106077;
    case 0x1010609du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010609d;
    case 0x101060a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101060a8;
    case 0x101060c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101060c1;
    case 0x101060d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101060d2;
    case 0x101060deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101060de;
    case 0x101060f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101060f0;
    case 0x10106137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10106137;
    case 0x10106153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10106153;
    default: break;
    }
E_10105fe0:
    xi_st32(pnx_sp0 + (-1940), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1944), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1948), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1952), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1956), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-1960), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-1964), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-1968), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1972), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1976), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1936))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1936));
    xi_st32(pnx_sp0 + (-1988), xi_ld32(pnx_sp0 + (-1948)));
    (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(arg1, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1936))), arg1, arg3, arg4, arg5, arg6, in_edi, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, ebp, ebx, edi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-1936)), arg6, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10106013:
    xi_st32(pnx_sp0 + (-1980), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-1984), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1936))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1936));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1948), xi_ld32(pnx_sp0 + (-1976)));
    t3 = (FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1936)), arg2, 0u, 0u, in_df, ebp, ebx, edi, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10106025:
    if ((xi_ld8(pnx_sp0 + (-1858)) & 4u) == 0u)
    {
        ebx = eax;
        ebp = arg2 + eax;
    }
    else
    {
        ebx = eax;
        ebp = arg2 + eax;
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-1858));
E_10106035:
        xi_st32(pnx_sp0 + (-1956), (uint32_t)(0xc8u));
        xi_st32(pnx_sp0 + (-1960), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1828))));
        xi_st32(pnx_sp0 + (-1964), (uint32_t)(arg8));
        *out_eax = eax;
        *out_edx = arg8;
        xi_st32(pnx_sp0 + (1976), xi_ld32(pnx_sp0 + (-1964)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(arg9), 0x10u, 0u, 0u, 0u, 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
E_1010604e:
        xi_st16(pnx_sp0 + (-1832), (uint16_t)((uint16_t)eax));
        if ((uint16_t)eax > 0xc8u)
        {
E_1010605c:
            xi_st16(pnx_sp0 + (-1832), (uint16_t)(0xc8u));
            eax = (eax & 0xffff0000u) | 0xc8u;
        }
E_10106065:
        xi_st16(XI_PTR(unsigned char *, ebp) + (0), (uint16_t)((uint16_t)eax));
        t7 = xi_ld16(pnx_sp0 + (-1832));
        if ((uint16_t)t7 == 0u)
        {
            ebx = ebx + 2u;
            ebp = ebp + 2u;
        }
        else
        {
            ebx = ebx + 2u;
            ebp = ebp + 2u;
E_10106077:
            t8 = (uint32_t)(uint16_t)xi_ld32(pnx_sp0 + (-1832)) << 2u;
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1828));
            edi = ebp;
            ecx = t8 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t8 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            edx = t8;
            ebx = ebx + t8;
            ebp = ebp + t8;
        }
    }
E_1010609d:
    t9 = xi_ld8(pnx_sp0 + (-1858));
    if ((t9 & 8u) == 0u) goto L_10106153;
E_101060a8:
    xi_st32(pnx_sp0 + (-1956), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-1960), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1964), (uint32_t)(arg8));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1964), xi_ld32(pnx_sp0 + (-1964)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(arg10), 0x10u, 0u, 0u, 0u, 0u);
    eax = t10;
E_101060c1:
    xi_st16(pnx_sp0 + (-1028), (uint16_t)((uint16_t)eax));
    if ((uint16_t)eax > 0x40u)
    {
E_101060d2:
        xi_st16(pnx_sp0 + (-1028), (uint16_t)(0x40u));
        eax = (eax & 0xffff0000u) | 0x40u;
    }
E_101060de:
    xi_st16(XI_PTR(unsigned char *, ebp) + (0), (uint16_t)((uint16_t)eax));
    t11 = xi_ld16(pnx_sp0 + (-1028));
    if ((uint16_t)t11 == 0u)
    {
        ebx = ebx + 2u;
        goto L_10106137;
    }
    ebx = ebx + 2u;
E_101060f0:
    t12 = (uint32_t)(uint16_t)xi_ld32(pnx_sp0 + (-1028)) << 4u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    edi = ebp + 2u;
    ecx = t12 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t12 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t13 = xi_ld32(pnx_sp0 + (-1952));
    xi_st16(XI_PTR(unsigned char *, arg7) + (0), (uint16_t)(xi_ld16(pnx_sp0 + (-1858))));
    *out_ebx = xi_ld32(pnx_sp0 + (-1940));
    *out_esi = xi_ld32(pnx_sp0 + (-1948));
    *out_edi = t13;
    *out_ebp = xi_ld32(pnx_sp0 + (-1944));
    return ebx + t12;
L_10106137: ;
E_10106137:
    t14 = xi_ld32(pnx_sp0 + (-1948));
    t15 = xi_ld32(pnx_sp0 + (-1952));
    xi_st16(XI_PTR(unsigned char *, arg7) + (0), (uint16_t)(xi_ld16(pnx_sp0 + (-1858))));
    *out_ebx = xi_ld32(pnx_sp0 + (-1940));
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = xi_ld32(pnx_sp0 + (-1944));
    return ebx;
L_10106153: ;
E_10106153:
    t16 = xi_ld32(pnx_sp0 + (-1944));
    t17 = xi_ld32(pnx_sp0 + (-1948));
    t18 = xi_ld32(pnx_sp0 + (-1952));
    xi_st16(XI_PTR(unsigned char *, arg7) + (0), (uint16_t)(xi_ld16(pnx_sp0 + (-1858))));
    *out_ebx = xi_ld32(pnx_sp0 + (-1940));
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = t16;
    return ebx;
    return eax;
}
