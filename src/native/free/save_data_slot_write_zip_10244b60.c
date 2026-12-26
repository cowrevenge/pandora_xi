/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "save_data_slot_write_zip_10244b60.h"
#include "YkZip_ctor_alt_10244870.h"
#include "fn_10312031_10312031.h"
#include "operator_delete_10311bf0.h"
#include "pol_viewer_api_slot_17fc_10311bda.h"
#include "save_data_show_progress_menu_10244aa0.h"

uint32_t save_data_slot_write_zip(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10244b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244b74;
    case 0x10244b7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244b7b;
    case 0x10244bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244bb2;
    case 0x10244bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244bcc;
    case 0x10244bd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244bd3;
    case 0x10244bdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244bdf;
    case 0x10244be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244be6;
    case 0x10244bf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244bf2;
    case 0x10244bf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244bf8;
    case 0x10244bffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244bff;
    case 0x10244c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244c0b;
    case 0x10244c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244c12;
    case 0x10244c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10244c1e;
    default: break;
    }
E_10244b60:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = YkZip_ctor_alt(arg1, in_edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_10244b7b;
    }
    eax = t1;
E_10244b74:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10244b7b: ;
E_10244b7b:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_ecx = arg2;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x118u, 0x103888b8u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (8));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_eax = t6;
    *out_ecx = t4;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t8 = (pol_viewer_api_slot_17fc(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)t8 < 0)
    {
        ecx = t9;
        edx = t10;
        goto L_10244bf8;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = t8;
E_10244bb2:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t11 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0xf2u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ebx = 0u;
    *out_ecx = t12;
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x14u;
    t14 = save_data_show_progress_menu(0u, edi, t11, edi, edx, in_esi, in_zf, edi, in_esi, (pnx_esp - 0xcu), t11, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((int32_t)t14 < 0)
    {
        ecx = t15;
        edx = t16;
        goto L_10244bf8;
    }
    ecx = t15;
    edx = t16;
E_10244bcc:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_10244bd3:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        ecx = t17;
        edx = t18;
    }
E_10244bdf:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10244be6:
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    }
E_10244bf2:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10244bf8: ;
E_10244bf8:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_10244bff:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        ecx = t19;
        edx = t20;
    }
E_10244c0b:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10244c12:
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    }
E_10244c1e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xfffffffeu;
    return eax;
}
