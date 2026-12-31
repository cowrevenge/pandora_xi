/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_FsWordCategory_parse_eng_entries_101ba5d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "fn_10313979_10313979.h"

uint32_t FsWordCategory_FsWordCategory_parse_eng_entries(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101ba5deu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba5de;
    case 0x101ba601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba601;
    case 0x101ba610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba610;
    case 0x101ba61du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba61d;
    case 0x101ba62fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba62f;
    case 0x101ba634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba634;
    case 0x101ba639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba639;
    case 0x101ba63eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba63e;
    case 0x101ba64bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba64b;
    case 0x101ba658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba658;
    case 0x101ba665u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba665;
    case 0x101ba674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba674;
    case 0x101ba681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba681;
    case 0x101ba687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ba687;
    case 0x101ba6a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ba6a3;
    default: break;
    }
E_101ba5d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0x40u)
    {
        loc_4 = in_esi;
        goto L_101ba6a3;
    }
E_101ba5de:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 2u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (fn_10313979(arg1 + 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x10u, 0u, 0u, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) - 0x41u > 0x18u)
    {
        loc_4 = in_esi;
        goto L_101ba6a3;
    }
    eax = t1;
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) - 0x41u;
E_101ba601:
    switch (ecx)
    {
    case 0: goto L_101ba61d;
    case 2: edx = 1u; goto L_101ba665;
    case 9: edx = 2u; goto L_101ba610;
    case 12: edx = 3u; goto L_101ba658;
    case 24: edx = 4u; goto L_101ba674;
    case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: loc_4 = xi_ld32(pnx_sp0 + (-4)); goto L_101ba6a3;
    default: XI_TRAP(0x1ba609u, "switch");
    }
    return 0;
L_101ba610: ;
E_101ba610:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x12u));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), eax, 0u, pnx_esp, 0x12u, eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = (*out_ecx);
    eax = t17;
    ecx = t18;
L_101ba681: ;
E_101ba681:
    if (eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_101ba6a3;
    }
    edx = eax;
E_101ba687:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t19 = xi_ld32(pnx_sp0 + (-4));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)((uint8_t)((uint8_t)(~ecx - 1u) + 1u)));
    *out_ebx = in_ebx;
    *out_esi = t19;
    *out_edi = in_edi;
    return edx;
L_101ba61d: ;
E_101ba61d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101ba639;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_101ba62f:
    if (ecx == 2u) goto L_101ba63e;
E_101ba634:
    if (ecx == 3u) goto L_101ba63e;
L_101ba639: ;
E_101ba639:
    if ((int32_t)ecx > 1) goto L_101ba64b;
L_101ba63e: ;
E_101ba63e:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), eax, 0u, pnx_esp, 0x14u, eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
    goto L_101ba681;
L_101ba64b: ;
E_101ba64b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x15u));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), eax, 0u, pnx_esp, 0x15u, eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t16 = (*out_ecx);
    eax = t15;
    ecx = t16;
    goto L_101ba681;
L_101ba658: ;
E_101ba658:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), eax, 0u, pnx_esp, 0x13u, eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
    goto L_101ba681;
L_101ba665: ;
E_101ba665:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (XiAtelMess_fn_1022bda0((pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    t9 = (MenuPanels_GetRowFirstCell(t7, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
    goto L_101ba681;
L_101ba674: ;
E_101ba674:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (XiAtelMess_fn_10223930((pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_ecx = t3;
    t5 = FsWordCategory_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-8)), 0u, (pnx_esp - 0x8u));
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
    goto L_101ba681;
L_101ba6a3: ;
E_101ba6a3:
    *out_ebx = in_ebx;
    *out_esi = loc_4;
    *out_edi = in_edi;
    return arg1;
    return eax;
}
