/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900_10112900.h"
#include "FDtFileWriter_PutData_1010c720.h"
#include "GNString_Encode_10109fb0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_10312031_10312031.h"

uint32_t FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4156;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_100c;
    uint32_t loc_1010;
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
    case 0x1011290au: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1011290a;
    case 0x1011291eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1010 = xi_ld32(pnx_sp0 + (-4112)); loc_100c = xi_ld32(pnx_sp0 + (-4108)); goto E_1011291e;
    case 0x1011292au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1011292a;
    case 0x1011292du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1010 = xi_ld32(pnx_sp0 + (-4112)); loc_100c = xi_ld32(pnx_sp0 + (-4108)); goto E_1011292d;
    case 0x10112944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112944;
    case 0x10112953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112953;
    case 0x1011295eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1011295e;
    case 0x1011296eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1011296e;
    case 0x1011297du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1011297d;
    case 0x10112988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112988;
    case 0x10112998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112998;
    case 0x101129a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129a7;
    case 0x101129b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129b2;
    case 0x101129bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129bb;
    case 0x101129c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129c4;
    case 0x101129d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129d0;
    case 0x101129d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129d7;
    case 0x101129deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129de;
    case 0x101129e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129e2;
    case 0x101129e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129e7;
    case 0x101129f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101129f7;
    case 0x10112a06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a06;
    case 0x10112a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a10;
    case 0x10112a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a19;
    case 0x10112a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a25;
    default: break;
    }
E_10112900:
E_1011290a:
    xi_st32(pnx_sp0 + (-4108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4112), (uint32_t)(in_edi));
    if ((int32_t)arg_0xc <= 0)
    {
        edx = in_edx;
        edi = arg_0x8;
        loc_100c = in_esi;
        loc_1010 = in_edi;
        goto L_1011292d;
    }
    eax = 0x1011290au;
    edx = in_edx;
    esi = arg_0xc;
    edi = arg_0x8;
    loc_100c = in_esi;
    loc_1010 = in_edi;
L_1011291e: ;
E_1011291e:
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(0x1036bfe4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-4128), xi_ld32(pnx_sp0 + (-4112)));

    t1 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), 0x1036bfe4u, 0x1036bfe4u, edi, &pnx_callee_edi), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1011292a:
    if (esi != 1u)
    {
        esi = esi - 1u;
        loc_100c = xi_ld32(pnx_sp0 + (-4108));
        loc_1010 = xi_ld32(pnx_sp0 + (-4112));
        goto L_1011291e;
    }
    loc_100c = xi_ld32(pnx_sp0 + (-4108));
    loc_1010 = xi_ld32(pnx_sp0 + (-4112));
L_1011292d: ;
E_1011292d:
    t3 = arg_0x10;
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), 0x1034f7e0u, t3, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t4;
E_10112944:
    xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

    (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(pnx_sp0 + (-4096)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4096)), edi, &pnx_callee_edi), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_10112953:
    if (arg_0x14 != 0u)
    {
        eax = arg_0x14;
E_1011295e:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1036c010u));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        t7 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), 0x1036c010u, eax, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_1011296e:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(pnx_sp0 + (-4096)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4096)), edi, &pnx_callee_edi), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
E_1011297d:
    if (arg_0x18 == 0u)
    {
        eax = arg_0x18;
    }
    else
    {
        eax = arg_0x18;
E_10112988:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1036c00cu));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), 0x1036c00cu, eax, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_edx);
        edx = t11;
E_10112998:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        t12 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), edi, &pnx_callee_edi), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_101129a7:
    if (arg_0x1c != 0u)
    {
        esi = arg_0x1c;
E_101129b2:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        t14 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t14;
E_101129bb:
        ecx = esi;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28));
L_101129c4: ;
E_101129c4:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104));
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        t15 = (GNString_Encode(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104)), 0u, eax, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_101129d0:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_101129e2;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_101129d7:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            goto L_101129e2;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_101129de:
        eax = ecx;
L_101129e7: ;
E_101129e7:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1036c004u));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        t18 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))), 0x1036c004u, eax, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
E_101129f7:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        t20 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), edi, &pnx_callee_edi), 0u);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
E_10112a06:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            esi = esi + 4u;
            goto L_101129c4;
        }
E_10112a10:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

        t22 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_10112a19:
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(0x10350e4cu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4112), xi_ld32(pnx_sp0 + (-4112)));

    t24 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), 0x10350e4cu, 0x10350e4cu, edi, &pnx_callee_edi), 0u);
    eax = t24;
E_10112a25:
    *out_esi = xi_ld32(pnx_sp0 + (-4108));
    *out_edi = xi_ld32(pnx_sp0 + (-4112));
    return (eax & 0xffffff00u) | 1u;
L_101129e2: ;
E_101129e2:
    eax = 0x103d3c84u;
    goto L_101129e7;
    return eax;
}
