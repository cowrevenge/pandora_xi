/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2ef9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_parse_response_code_101c2ef9.h"
#include "TextInputFiles_OpenHexPath_101c2dc0.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_read_timestamp_dat_101c4260.h"
#include "fn_10313979_10313979.h"

void XiFileImpl_XiFileImpl_parse_response_code(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4e0u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4c4;
    uint32_t loc_4cc;
    uint32_t loc_4d0;
    uint32_t loc_4d4;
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
    case 0x101c2efeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4d4 = xi_ld32(pnx_sp0 + (-1236)); loc_4d0 = xi_ld32(pnx_sp0 + (-1232)); loc_4cc = xi_ld32(pnx_sp0 + (-1228)); goto E_101c2efe;
    case 0x101c2f12u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4d4 = xi_ld32(pnx_sp0 + (-1236)); loc_4d0 = xi_ld32(pnx_sp0 + (-1232)); loc_4cc = xi_ld32(pnx_sp0 + (-1228)); goto E_101c2f12;
    case 0x101c2f26u: ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4d4 = xi_ld32(pnx_sp0 + (-1236)); loc_4d0 = xi_ld32(pnx_sp0 + (-1232)); loc_4cc = xi_ld32(pnx_sp0 + (-1228)); goto E_101c2f26;
    case 0x101c2f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2f33;
    case 0x101c2f46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4d4 = xi_ld32(pnx_sp0 + (-1236)); loc_4d0 = xi_ld32(pnx_sp0 + (-1232)); loc_4cc = xi_ld32(pnx_sp0 + (-1228)); goto E_101c2f46;
    case 0x101c2f56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2f56;
    case 0x101c2f5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2f5a;
    case 0x101c2f65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2f65;
    case 0x101c2f6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2f6c;
    case 0x101c2f7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2f7b;
    case 0x101c2f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c4 = xi_ld32(pnx_sp0 + (-1220)); goto E_101c2f8e;
    case 0x101c2f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2f9d;
    case 0x101c2fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2fa1;
    case 0x101c2fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c4 = xi_ld32(pnx_sp0 + (-1220)); goto E_101c2fa7;
    case 0x101c2facu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c4 = xi_ld32(pnx_sp0 + (-1220)); goto E_101c2fac;
    case 0x101c2fbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c2fbf;
    default: break;
    }
E_101c2ef9:
    xi_st32(pnx_sp0 + (-1228), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1232), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1236), (uint32_t)(in_edi));
    ebx = 0u;
    loc_4cc = in_ebx;
    loc_4d0 = in_esi;
    loc_4d4 = in_edi;
L_101c2efe: ;
E_101c2efe:
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(52));
    edi = 0x10354054u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf) goto L_101c2f46;
E_101c2f12:
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(52));
    edi = 0x1037cbc4u;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf) goto L_101c2f46;
E_101c2f26:
    xi_st32(pnx_sp0 + (-1240), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-1244), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(52))));
    *out_ebx = ebx;
    *out_eax = 0u;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4d4u);

    t1 = (fn_10313979((uint32_t)(pnx_sp0_src + (uint32_t)(52)), (uint32_t)(pnx_sp0_src + (uint32_t)(52)), 0u, ebx, esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101c2f33:
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(584))), (uint32_t)(eax));
    if ((int32_t)(ebx + 1u) > 160)
    {
        ebx = ebx + 1u;
        goto L_101c2f5a;
    }
    ebx = ebx + 1u;
    loc_4cc = xi_ld32(pnx_sp0 + (-1228));
    loc_4d0 = xi_ld32(pnx_sp0 + (-1232));
    loc_4d4 = xi_ld32(pnx_sp0 + (-1236));
L_101c2f46: ;
E_101c2f46:
    xi_st32(pnx_sp0 + (-1240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    t4 = xi_ld32(pnx_sp0 + (-1220));
    xi_st32(pnx_sp0 + (-1244), (uint32_t)(t4));
    *out_eax = t4;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4d4u);

    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329120u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));   /* kernel32.dll!FindNextFileA */
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101c2f56:
    if (eax != 0u)
    {
        loc_4cc = xi_ld32(pnx_sp0 + (-1228));
        loc_4d0 = xi_ld32(pnx_sp0 + (-1232));
        loc_4d4 = xi_ld32(pnx_sp0 + (-1236));
        goto L_101c2efe;
    }
L_101c2f5a: ;
E_101c2f5a:
    t7 = xi_ld32(pnx_sp0 + (-1220));
    xi_st32(pnx_sp0 + (-1240), (uint32_t)(t7));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4d4u);

    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t7));   /* kernel32.dll!FindClose */
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101c2f65:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4d4u);

    t10 = XiFileImpl_fileThreadResume(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t10;
E_101c2f6c:
    t11 = xi_ld32(pnx_sp0 + (-640));
    xi_st32(pnx_sp0 + (-1240), (uint32_t)(t11));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4d4u);

    t12 = XiFileImpl_read_timestamp_dat(XI_CAST(unsigned char *, in_ebp), t11, af, cf, in_df, 0u, ebx, edi, esi, of, pf, sf, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101c2f7b:
    xi_st32(pnx_sp0 + (-1220), (uint32_t)(0u));
    if ((int32_t)ebx <= 1)
    {
        loc_4c4 = 0u;
        goto L_101c2fac;
    }
    esi = 1u;
    edi = eax;
    loc_4c4 = 0u;
L_101c2f8e: ;
E_101c2f8e:
    t14 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(584))));
    xi_st32(pnx_sp0 + (-1240), (uint32_t)(t14));
    *out_ebx = ebx;
    *out_eax = t14;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4d4u);

    t15 = XiFileImpl_read_timestamp_dat(XI_CAST(unsigned char *, in_ebp), t14, af, cf, in_df, 0u, ebx, edi, esi, of, pf, sf, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_101c2f9d:
    if (eax >= edi)
    {
        loc_4c4 = xi_ld32(pnx_sp0 + (-1220));
    }
    else
    {
E_101c2fa1:
        xi_st32(pnx_sp0 + (-1220), (uint32_t)(esi));
        edi = eax;
        loc_4c4 = esi;
    }
E_101c2fa7:
    if ((int32_t)(esi + 1u) < (int32_t)ebx)
    {
        esi = esi + 1u;
        goto L_101c2f8e;
    }
L_101c2fac: ;
E_101c2fac:
    t17 = xi_ld32(XI_PTR(unsigned char *, loc_4c4 * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(584))));
    xi_st32(pnx_sp0 + (-1240), (uint32_t)(t17));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t17;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4d4u);

    t18 = TextInputFiles_OpenHexPath(XI_CAST(unsigned char *, in_ebp), t17, af, cf, in_df, 0u, ebx, edi, esi, of, pf, sf, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101c2fbf:
    *out_ebx = xi_ld32(pnx_sp0 + (-1228));
    *out_esi = xi_ld32(pnx_sp0 + (-1232));
    *out_edi = xi_ld32(pnx_sp0 + (-1236));
    *out_ebp = xi_ld32(pnx_sp0 + (-1224));
    *out_edx = edx;
    return;
}
