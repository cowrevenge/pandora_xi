/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLStatus_inner_step_step_md5_init_second_copy_10116540.h"
#include "md5_init_second_copy_100d7420.h"

uint32_t ntTcpDLLStatus_inner_step_step_md5_init_second_copy(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[232];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 192;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_7c;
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
    case 0x1011655cu: ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-124)); *out_esi = xi_ld32(pnx_sp0 + (-124)); goto E_1011655c;
    case 0x10116565u: eax = in_eax; ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-124)); *out_esi = xi_ld32(pnx_sp0 + (-124)); goto E_10116565;
    case 0x101165e0u: eax = in_eax; ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101165e0;
    case 0x101165e7u: eax = in_eax; ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101165e7;
    case 0x101165eau: ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_101165ea;
    default: break;
    }
E_10116540:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 0xfc0u)
    {
        loc_7c = in_esi;
        goto L_101165ea;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_1011655c:
    if (ecx < 0x1cu)
    {
        loc_7c = in_esi;
        goto L_101165ea;
    }
E_10116565:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (-164), xi_ld32(pnx_sp0 + (-136)));
    (md5_init_second_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)))), 0u);
    t5 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-144), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-140)));
    pnx_gcall(0x100d7450u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
    pnx_gcall(0x100d7560u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(arg1));
    t7 = xi_ld32(pnx_sp0 + (-108));
    t8 = xi_ld32(pnx_sp0 + (-112));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t7));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    edi = arg1 + 0xcu;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = t7;
        goto L_101165e7;
    }
E_101165e0:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101165e7: ;
E_101165e7:
    loc_7c = xi_ld32(pnx_sp0 + (-124));
L_101165ea: ;
E_101165ea:
    *out_ebx = in_ebx;
    *out_esi = loc_7c;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
    return eax;
}
