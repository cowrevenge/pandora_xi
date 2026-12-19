/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025dd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_file_path_split_1025dd40.h"
#include "fn_10312090_10312090.h"
#include "fn_10315210_10315210.h"

void font_file_path_split(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[2172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2132;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_804;
    uint32_t loc_808;
    uint32_t loc_80c;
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
    case 0x1025dd53u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1025dd53;
    case 0x1025dd5du: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1025dd5d;
    case 0x1025dd79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025dd79;
    case 0x1025dd80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025dd80;
    case 0x1025dd88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025dd88;
    case 0x1025dd89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025dd89;
    case 0x1025dd91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025dd91;
    case 0x1025dd98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025dd98;
    case 0x1025dd9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025dd9c;
    case 0x1025dda1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025dda1;
    case 0x1025ddbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025ddbb;
    case 0x1025ddd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025ddd4;
    case 0x1025dde8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025dde8;
    case 0x1025ddf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_80c = xi_ld32(pnx_sp0 + (-2060)); loc_808 = xi_ld32(pnx_sp0 + (-2056)); loc_804 = xi_ld32(pnx_sp0 + (-2052)); goto E_1025ddf5;
    case 0x1025ddfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025ddfd;
    case 0x1025de0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025de0f;
    case 0x1025de3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025de3d;
    case 0x1025de62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_80c = xi_ld32(pnx_sp0 + (-2060)); goto E_1025de62;
    case 0x1025de6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_80c = xi_ld32(pnx_sp0 + (-2060)); loc_808 = xi_ld32(pnx_sp0 + (-2056)); goto E_1025de6a;
    case 0x1025de72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025de72;
    case 0x1025de82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025de82;
    case 0x1025deceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1025dece;
    default: break;
    }
E_1025dd40:
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1025dd53: ;
E_1025dd53:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x400u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_1025dd53;
    }
    ecx = (ecx & 0xffffff00u) | t1;
E_1025dd5d:
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2072), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2076), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-2084), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-2056), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)) - arg1;
    xi_st32(pnx_sp0 + (-2104), xi_ld32(pnx_sp0 + (-2072)));
    t2 = fn_10315210(ecx, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), 0xau, in_edi, eax, ebx, ecx, edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1025dd79:
    if (eax == 0u)
    {
        ebx = 1u;
        loc_808 = 1u;
        goto L_1025dd9c;
    }
    ebx = 1u;
L_1025dd80: ;
E_1025dd80:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
E_1025dd88:
        ebx = ebx + 1u;
    }
E_1025dd89:
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-2084), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2072), xi_ld32(pnx_sp0 + (-2072)));
    t5 = fn_10315210(ecx, XI_CAST(unsigned char *, eax), 0xau, xi_ld32(pnx_sp0 + (-2076)), eax, ebx, ecx, edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1025dd91:
    if (eax != 0u) goto L_1025dd80;
E_1025dd98:
    xi_st32(pnx_sp0 + (-2056), (uint32_t)(ebx));
    loc_808 = ebx;
L_1025dd9c: ;
E_1025dd9c:
    if (ebx <= 0x1fu)
    {
E_1025dda1:
        eax = 0x10678e68u - ebx * 0x810u;
        edx = 0x10678e68u;
        ebp = 0x20u - ebx;
L_1025ddbb: ;
E_1025ddbb:
        esi = eax;
        edi = edx;
        ecx = 0x204u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (ebp != 1u)
        {
            eax = eax - 0x810u;
            edx = edx - 0x810u;
            ebp = ebp - 1u;
            goto L_1025ddbb;
        }
        edx = edx - 0x810u;
    }
E_1025ddd4:
    if (ebx == 1u)
    {
        eax = ebx - 1u;
        esi = 0u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    }
    else
    {
        eax = ebx - 1u;
E_1025dde8:
        xi_st32(pnx_sp0 + (-2060), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-2052), (uint32_t)(eax));
        esi = 0x10669488u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
        loc_80c = eax;
        loc_804 = eax;
L_1025ddf5: ;
E_1025ddf5:
        xi_st32(pnx_sp0 + (-2080), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(edi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (2072), xi_ld32(pnx_sp0 + (-2072)));
        t8 = fn_10315210(ecx, XI_CAST(unsigned char *, edi), 0xau, xi_ld32(pnx_sp0 + (-2076)), eax, ebx, ecx, edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
E_1025ddfd:
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(eax - edi));
        xi_st32(pnx_sp0 + (-2092), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-2096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
        xi_st32(pnx_sp0 + (2072), xi_ld32(pnx_sp0 + (-2084)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), edi, eax - edi, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        edx = t10;
        ebx = eax;
        ebp = eax - edi;
E_1025de0f:
        edi = esi;
        eax = 0u;
        ecx = 0x200u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-2080), (uint32_t)(0x400u));
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-2092), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        xi_st32(pnx_sp0 + (-2096), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2100), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2047))), (uint8_t)(0u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2084), xi_ld32(pnx_sp0 + (-2076)));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329144u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-2048))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(esi), 0x400u);   /* kernel32.dll!MultiByteToWideChar */
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
E_1025de3d:
        xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0xffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (-16), (uint32_t)(0xffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(0xffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)(0xffu));
        t13 = xi_ld32(pnx_sp0 + (-2060)) - 1u;
        t14 = xi_ld32(pnx_sp0 + (-2060));
        xi_st32(pnx_sp0 + (-2060), (uint32_t)(t13));
        if (t14 != 1u)
        {
            eax = t13;
            esi = esi + 0x810u;
            edi = ebx + 1u;
            loc_808 = xi_ld32(pnx_sp0 + (-2056));
            loc_80c = t13;
            loc_804 = xi_ld32(pnx_sp0 + (-2052));
            goto L_1025ddf5;
        }
        eax = t13;
        edi = ebx + 1u;
E_1025de62:
        ebx = xi_ld32(pnx_sp0 + (-2056));
        esi = xi_ld32(pnx_sp0 + (-2052));
    }
E_1025de6a:
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2084), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2076), xi_ld32(pnx_sp0 + (-2072)));
    t15 = fn_10315210(ecx, XI_CAST(unsigned char *, edi), 0u, xi_ld32(pnx_sp0 + (-2076)), eax, ebx, ecx, edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1025de72:
    xi_st32(pnx_sp0 + (-2088), (uint32_t)(eax - edi));
    xi_st32(pnx_sp0 + (-2092), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-2096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    xi_st32(pnx_sp0 + (2072), xi_ld32(pnx_sp0 + (-2084)));
    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), edi, eax - edi, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    ebp = eax - edi;
E_1025de82:
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(0x400u));
    edi = 0x10669488u + esi * 0x810u;
    eax = 0u;
    ecx = 0x200u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t17 = 0x10668c78u + ebx * 0x810u;
    xi_st32(pnx_sp0 + (-2084), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-2088), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-2092), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    xi_st32(pnx_sp0 + (-2096), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2100), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2047))), (uint8_t)(0u));
    *out_edx = t17;
    xi_st32(pnx_sp0 + (2084), xi_ld32(pnx_sp0 + (-2076)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329144u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-2048))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t17), 0x400u);   /* kernel32.dll!MultiByteToWideChar */
    t18 = (*out_edx);
    edx = t18;
    esi = ebx * 0x810u;
E_1025dece:
    t19 = xi_ld32(pnx_sp0 + (-2076));
    xi_st32(XI_PTR(unsigned char *, 0x10668c74u + esi), (uint32_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, 0x10668c68u + esi), (uint32_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, 0x10668c6cu + esi), (uint32_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, 0x10668c70u + esi), (uint32_t)(0xffu));
    *out_ebx = xi_ld32(pnx_sp0 + (-2064));
    *out_esi = xi_ld32(pnx_sp0 + (-2072));
    *out_edi = t19;
    *out_ebp = xi_ld32(pnx_sp0 + (-2068));
    *out_edx = edx;
    return;
}
