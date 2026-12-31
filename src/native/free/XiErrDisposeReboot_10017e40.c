/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiErrDisposeReboot_10017e40.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "fn_10312031_10312031.h"

uint32_t XiErrDisposeReboot(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40cu;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x10017e55u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017e55;
    case 0x10017e60u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017e60;
    case 0x10017e69u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017e69;
    case 0x10017e7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017e7a;
    case 0x10017e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017e88;
    case 0x10017e96u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017e96;
    case 0x10017edcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017edc;
    case 0x10017ee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017ee6;
    case 0x10017ef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017ef0;
    case 0x10017efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017efa;
    case 0x10017f03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f03;
    default: break;
    }
E_10017e40:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
E_10017e55:
        if (eax == 0x90u)
        {
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
E_10017e60:
            if (eax == 0x40u)
            {
                edx = in_edx;
                ebx = in_ebx;
                esi = in_esi;
                edi = in_edi;
            }
            else
            {
E_10017e69:
                xi_st32(pnx_sp0 + (-1028), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-1032), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-1036), (uint32_t)(7u));
                *out_eax = eax;
                *out_ecx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x404u);
                t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 1u, 0u, pnx_esp, 7u, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t2 = (*out_ecx);
                eax = t1;
                ecx = t2;
E_10017e7a:
                xi_st32(pnx_sp0 + (-1032), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-1036), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
                *out_eax = eax;
                *out_ecx = ecx;
                pnx_esp = pnx_sp0_src - 0x3f8u;
                t3 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), eax, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t4 = (*out_ecx);
                eax = t3;
                ecx = t4;
E_10017e88:
                if (arg2 == 0u)
                {
                    edx = arg2;
                    ebx = in_ebx;
                    esi = in_esi;
                    edi = in_edi;
                }
                else
                {
E_10017e96:
                    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_ebx));
                    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi));
                    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
                    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((XI_GLOBAL(uint16_t, 0x10350e4cu))));
                    edi = arg2;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t5 = edi - ~ecx;
                    t6 = ecx;
                    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0xffu);
                    af = 0u;
                    zf = 0u;
                    sf = 1u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t7 = edi;
                    esi = t5;
                    edi = t7 - 1u;
                    ecx = ~t6 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = ~t6 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    edx = ~t6;
                    ebx = xi_ld32(pnx_sp0 + (-1028));
                    esi = xi_ld32(pnx_sp0 + (-1032));
                    edi = xi_ld32(pnx_sp0 + (-1036));
                }
E_10017edc:
                if ((XI_GLOBAL(uint32_t, 0x10668ff8u)) != 0u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x10668ff8u));
E_10017ee6:
                    xi_st32(pnx_sp0 + (-1028), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x400u;
                    t8 = (CIwOkMenu_SetErrorString(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t9 = (*out_edx);
                    eax = t8;
                    edx = t9;
                }
E_10017ef0:
                if ((XI_GLOBAL(uint32_t, 0x103601bcu)) != 0u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_10017efa:
                    xi_st32(pnx_sp0 + (-1028), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-1032), (uint32_t)(0x15u));
                    *out_ebx = ebx;
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x400u;
                    t10 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, ecx), 0x15u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                    t11 = (*out_edx);
                    eax = t10;
                    edx = t11;
                }
            }
        }
    }
E_10017f03:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
