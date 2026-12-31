/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiErrDisposeLogout_10018020.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"
#include "fn_10312031_10312031.h"

uint32_t XiErrDisposeLogout(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x1001802fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001802f;
    case 0x1001803au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001803a;
    case 0x1001804bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1001804b;
    case 0x10018059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10018059;
    case 0x10018067u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10018067;
    case 0x100180adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100180ad;
    case 0x100180b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100180b7;
    case 0x100180c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100180c1;
    default: break;
    }
E_10018020:
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(7u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x400u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 1u, 0u, pnx_esp, 7u, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1001802f:
    if (eax == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
E_1001803a:
        xi_st32(pnx_sp0 + (-1028), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-1032), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1036), (uint32_t)(7u));
        *out_eax = arg1;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x404u;
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 1u, 0u, pnx_esp, 7u, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
E_1001804b:
        xi_st32(pnx_sp0 + (-1032), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-1036), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
        *out_eax = eax;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
        pnx_esp = pnx_sp0_src - 0x3f8u;
        t6 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), eax, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
E_10018059:
        if (arg2 == 0u)
        {
            edx = arg2;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
E_10018067:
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
            t8 = edi - ~ecx;
            t9 = ecx;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0xffu);
            af = 0u;
            zf = 0u;
            sf = 1u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t10 = edi;
            esi = t8;
            edi = t10 - 1u;
            ecx = ~t9 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = ~t9 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            edx = ~t9;
            ebx = xi_ld32(pnx_sp0 + (-1028));
            esi = xi_ld32(pnx_sp0 + (-1032));
            edi = xi_ld32(pnx_sp0 + (-1036));
        }
E_100180ad:
        if ((XI_GLOBAL(uint32_t, 0x10668ff8u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10668ff8u));
E_100180b7:
            xi_st32(pnx_sp0 + (-1028), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x400u);
            t11 = (CIwOkMenu_SetErrorString(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
E_100180c1:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
