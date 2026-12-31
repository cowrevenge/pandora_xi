/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiErrDisposeReboot_show_error_message_box_10017f10.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "fn_10312031_10312031.h"

uint32_t XiErrDisposeReboot_show_error_message_box(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t20;
    uint32_t t21;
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
    case 0x10017f25u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f25;
    case 0x10017f30u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f30;
    case 0x10017f39u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f39;
    case 0x10017f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f43;
    case 0x10017f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f48;
    case 0x10017f4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f4c;
    case 0x10017f57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f57;
    case 0x10017f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f68;
    case 0x10017f79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f79;
    case 0x10017f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f8a;
    case 0x10017f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017f98;
    case 0x10017fa6u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017fa6;
    case 0x10017fecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017fec;
    case 0x10017ff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10017ff6;
    case 0x10018000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10018000;
    case 0x1001800au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001800a;
    case 0x10018013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10018013;
    default: break;
    }
E_10017f10:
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
E_10017f25:
        if (eax == 0x90u)
        {
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
E_10017f30:
            if (eax == 0x40u)
            {
                edx = in_edx;
                ebx = in_ebx;
                esi = in_esi;
                edi = in_edi;
            }
            else
            {
E_10017f39:
                if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
                {
                    edx = in_edx;
                }
                else
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_10017f43:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x400u);
                    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                    t3 = (*out_edx);
                    eax = t2;
                    edx = t3;
E_10017f48:
                    if ((uint8_t)eax != 0u)
                    {
E_10017f4c:
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
                        t4 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x400u);
                        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))));
                        eax = t5;
                    }
E_10017f57:
                    xi_st32(pnx_sp0 + (-1028), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-1032), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-1036), (uint32_t)(8u));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
                    t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x400u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 8u, 0u, 0u);
                    t7 = (*out_edx);
                    edx = t7;
E_10017f68:
                    xi_st32(pnx_sp0 + (-1028), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-1032), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-1036), (uint32_t)(8u));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
                    *out_edx = edx;
                    t8 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x400u);
                    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 8u, 0u, 0u);
                    t10 = (*out_edx);
                    eax = t9;
                    edx = t10;
                }
E_10017f79:
                xi_st32(pnx_sp0 + (-1028), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-1032), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-1036), (uint32_t)(7u));
                *out_eax = eax;
                *out_ecx = arg1;
                pnx_esp = pnx_sp0_src - 0x404u;
                t11 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 1u, 0u, pnx_esp, 7u, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t12 = (*out_ecx);
                eax = t11;
                ecx = t12;
E_10017f8a:
                xi_st32(pnx_sp0 + (-1032), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-1036), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
                *out_eax = eax;
                *out_ecx = ecx;
                pnx_esp = pnx_sp0_src - 0x3f8u;
                t13 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), eax, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t14 = (*out_ecx);
                eax = t13;
                ecx = t14;
E_10017f98:
                if (arg2 == 0u)
                {
                    edx = arg2;
                    ebx = in_ebx;
                    esi = in_esi;
                    edi = in_edi;
                }
                else
                {
E_10017fa6:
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
                    t15 = edi - ~ecx;
                    t16 = ecx;
                    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0xffu);
                    af = 0u;
                    zf = 0u;
                    sf = 1u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t17 = edi;
                    esi = t15;
                    edi = t17 - 1u;
                    ecx = ~t16 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = ~t16 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    edx = ~t16;
                    ebx = xi_ld32(pnx_sp0 + (-1028));
                    esi = xi_ld32(pnx_sp0 + (-1032));
                    edi = xi_ld32(pnx_sp0 + (-1036));
                }
E_10017fec:
                if ((XI_GLOBAL(uint32_t, 0x10668ff8u)) != 0u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x10668ff8u));
E_10017ff6:
                    xi_st32(pnx_sp0 + (-1028), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
                    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x400u);
                    t18 = (CIwOkMenu_SetErrorString(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t19 = (*out_edx);
                    eax = t18;
                    edx = t19;
                }
E_10018000:
                if ((XI_GLOBAL(uint32_t, 0x103601bcu)) != 0u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_1001800a:
                    xi_st32(pnx_sp0 + (-1028), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-1032), (uint32_t)(0xcu));
                    *out_ebx = ebx;
                    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x400u);
                    t20 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, ecx), 0xcu, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                    t21 = (*out_edx);
                    eax = t20;
                    edx = t21;
                }
            }
        }
    }
E_10018013:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
