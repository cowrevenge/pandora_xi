/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyJoin_OnDrawCalc_10206350.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "fn_10312031_10312031.h"

uint32_t YkWndPartyJoin_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x94u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_90;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1020636bu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-136)); in_esi = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-136)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_1020636b;
    case 0x10206372u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-136)); in_esi = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-136)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_10206372;
    case 0x1020637cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-136)); in_esi = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-136)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_1020637c;
    case 0x10206390u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-136)); in_esi = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-136)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_10206390;
    case 0x102063a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_102063a2;
    case 0x102063c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_102063c0;
    default: break;
    }
E_10206350:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
        loc_84 = in_esi;
        loc_88 = in_edi;
    }
    else
    {
        ecx = ~ecx - 1u;
E_1020636b:
        if (xi_ld8(self + (36)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (36));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
            loc_84 = in_esi;
            loc_88 = in_edi;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (36));
E_10206372:
            xi_st32(pnx_sp0 + (-140), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
            if ((XI_GLOBAL(uint8_t, 0x106643a7u)) == 0u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643a7u));
E_10206390:
                xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(0xau));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
                t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 1u, 0u, pnx_esp, 0xau, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t5 = (*out_edx);
                xi_st32(pnx_sp0 + (-144), (uint32_t)(t4));
                xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                eax = t4;
                ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                edx = t5;
                loc_90 = t4;
            }
            else
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643a7u));
E_1020637c:
                xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(0xau));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
                t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0u, 0u, pnx_esp, 0xau, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t2 = (*out_ecx);
                t3 = (*out_edx);
                xi_st32(pnx_sp0 + (-144), (uint32_t)(t1));
                xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                ecx = t2;
                edx = t3;
                loc_90 = t1;
            }
E_102063a2:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x80u;
            t6 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), loc_90, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
            pnx_esp = pnx_sp0_src - 0x88u;
            t7 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0x94u), 1u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            xi_st8(self + (36), (uint8_t)(1u));
            eax = t7;
            edx = t8;
            loc_84 = xi_ld32(pnx_sp0 + (-132));
            loc_88 = xi_ld32(pnx_sp0 + (-136));
        }
    }
E_102063c0:
    *out_esi = loc_84;
    *out_edi = loc_88;
    *out_edx = edx;
    return eax;
}
