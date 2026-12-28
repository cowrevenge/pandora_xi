/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30_10112a30.h"
#include "FDtFileWriter_PutData_1010c720.h"
#include "GNString_Encode_10109fb0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_10312031_10312031.h"

uint32_t FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x101cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x10112a3au: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10112a3a;
    case 0x10112a4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1010 = xi_ld32(pnx_sp0 + (-4112)); loc_100c = xi_ld32(pnx_sp0 + (-4108)); goto E_10112a4e;
    case 0x10112a5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a5a;
    case 0x10112a5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1010 = xi_ld32(pnx_sp0 + (-4112)); loc_100c = xi_ld32(pnx_sp0 + (-4108)); goto E_10112a5d;
    case 0x10112a74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a74;
    case 0x10112a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a83;
    case 0x10112a8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a8e;
    case 0x10112a9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112a9e;
    case 0x10112aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112aad;
    case 0x10112ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112ab8;
    case 0x10112ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112ac8;
    case 0x10112ad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112ad7;
    case 0x10112ae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112ae2;
    case 0x10112af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112af2;
    case 0x10112b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b01;
    case 0x10112b0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b0c;
    case 0x10112b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b15;
    case 0x10112b1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b1e;
    case 0x10112b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b2a;
    case 0x10112b31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b31;
    case 0x10112b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b38;
    case 0x10112b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b3c;
    case 0x10112b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b41;
    case 0x10112b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b51;
    case 0x10112b60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b60;
    case 0x10112b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b6a;
    case 0x10112b73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b73;
    case 0x10112b7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10112b7f;
    default: break;
    }
E_10112a30:
E_10112a3a:
    xi_st32(pnx_sp0 + (-4108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4112), (uint32_t)(in_edi));
    if ((int32_t)arg_0xc <= 0)
    {
        edx = in_edx;
        edi = arg_0x8;
        loc_100c = in_esi;
        loc_1010 = in_edi;
        goto L_10112a5d;
    }
    eax = 0x10112a3au;
    edx = in_edx;
    esi = arg_0xc;
    edi = arg_0x8;
    loc_100c = in_esi;
    loc_1010 = in_edi;
L_10112a4e: ;
E_10112a4e:
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(0x1036bfe4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

    t1 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), 0x1036bfe4u, 0x1036bfe4u, edi, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10112a5a:
    if (esi != 1u)
    {
        esi = esi - 1u;
        loc_100c = xi_ld32(pnx_sp0 + (-4108));
        loc_1010 = xi_ld32(pnx_sp0 + (-4112));
        goto L_10112a4e;
    }
    loc_100c = xi_ld32(pnx_sp0 + (-4108));
    loc_1010 = xi_ld32(pnx_sp0 + (-4112));
L_10112a5d: ;
E_10112a5d:
    t3 = arg_0x10;
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
    *out_eax = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

    t4 = fn_10312031((*out_ecx), XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4096))), 0x1034f7e0u, t3, 0u, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t4;
E_10112a74:
    xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

    (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), edi, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_10112a83:
    if (arg_0x14 != 0u)
    {
        eax = arg_0x14;
E_10112a8e:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1036c010u));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        t7 = fn_10312031((*out_ecx), XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4096))), 0x1036c010u, eax, 0u, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_10112a9e:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), edi, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
E_10112aad:
    if (arg_0x18 != 0u)
    {
        eax = arg_0x18;
E_10112ab8:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1036c00cu));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        fn_10312031((*out_ecx), XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4096))), 0x1036c00cu, eax, 0u, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_edx);
        edx = t11;
E_10112ac8:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), edi, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
        t12 = (*out_edx);
        edx = t12;
    }
E_10112ad7:
    if (arg_0x1c == 0u)
    {
        eax = arg_0x1c;
    }
    else
    {
        eax = arg_0x1c;
E_10112ae2:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1036c00cu));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        t13 = fn_10312031((*out_ecx), XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4096))), 0x1036c00cu, eax, 0u, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t13;
E_10112af2:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        t14 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), edi, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_10112b01:
    if (arg_0x20 != 0u)
    {
        esi = arg_0x20;
E_10112b0c:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        (GNString_fn_10109110((uint32_t)(pnx_sp0_src + (uint32_t)(-4104)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_edx);
        edx = t16;
E_10112b15:
        ecx = esi;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(32));
L_10112b1e: ;
E_10112b1e:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4104))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4104));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        t17 = (GNString_Encode(ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(-4104)), 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
E_10112b2a:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_10112b3c;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_10112b31:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_10112b3c;
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_10112b38:
        eax = ecx;
L_10112b41: ;
E_10112b41:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-4120), (uint32_t)(0x1036c004u));
        xi_st32(pnx_sp0 + (-4124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        t19 = fn_10312031((*out_ecx), XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4096))), 0x1036c004u, eax, 0u, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t19;
E_10112b51:
        xi_st32(pnx_sp0 + (-4116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4096))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4096));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        t20 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4096)), edi, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
E_10112b60:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            esi = esi + 4u;
            goto L_10112b1e;
        }
E_10112b6a:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

        t22 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4104))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_10112b73:
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(0x10350e4cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1010u);

    t24 = (FDtFileWriter_PutData(XI_CAST(unsigned char *, edi), 0x10350e4cu, 0x10350e4cu, edi, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
    eax = t24;
E_10112b7f:
    *out_esi = xi_ld32(pnx_sp0 + (-4108));
    *out_edi = xi_ld32(pnx_sp0 + (-4112));
    return (eax & 0xffffff00u) | 1u;
L_10112b3c: ;
E_10112b3c:
    eax = 0x103d3c84u;
    goto L_10112b41;
    return eax;
}
