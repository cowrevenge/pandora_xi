/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023df20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwSetCharInfo_1023df20.h"
#include "NT_NT_SYS_setFaceNo_100db8b0.h"
#include "NT_NT_SYS_setJob_100db890.h"
#include "NT_NT_SYS_setMonsNo_100db870.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NT_SYS_getChrStatus_100db6e0.h"
#include "NT_SYS_setChrInfo_100db7f0.h"
#include "NT_SYS_setChrName_100db810.h"
#include "NT_SYS_setFriendPasswd_100db830.h"
#include "NT_SYS_setHair_100db8f0.h"
#include "NT_SYS_setSize_100db910.h"
#include "NT_SYS_setTownNo_100db8d0.h"
#include "NT_SYS_setWorldName_100db850.h"

uint32_t IwSetCharInfo(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x110u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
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
    case 0x1023df38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023df38;
    case 0x1023df49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023df49;
    case 0x1023df67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023df67;
    case 0x1023df6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023df6d;
    case 0x1023df77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023df77;
    case 0x1023e066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e066;
    case 0x1023e07bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e07b;
    case 0x1023e093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e093;
    case 0x1023e0afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023e0af;
    default: break;
    }
E_1023df20:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    edx = in_edx;
    ebx = 0u;
    loc_104 = in_ebx;
    loc_108 = in_edi;
    loc_10c = in_esi;
L_1023df38: ;
E_1023df38:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10cu);
    t1 = (NT_SYS_getChrStatus(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (t1 != 1u)
    {
        eax = t1;
        edx = t2;
        goto L_1023df67;
    }
    eax = t1;
    edx = t2;
E_1023df49:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10cu);
    t3 = (NT_SYS_getChrName(ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    esi = t3;
    edi = 0x1034f2b8u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
        goto L_1023df6d;
    }
    eax = 0u;
    edx = t4;
L_1023df67: ;
E_1023df67:
    if ((int32_t)(ebx + 1u) < 16)
    {
        ebx = ebx + 1u;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        goto L_1023df38;
    }
    ebx = ebx + 1u;
L_1023df6d: ;
E_1023df6d:
    if (ebx == 0x10u)
    {
        esi = xi_ld32(pnx_sp0 + (-268));
        goto L_1023e0af;
    }
    esi = xi_ld32(pnx_sp0 + (-268));
E_1023df77:
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20)) + 1u;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    pnx_esp = pnx_sp0_src - 0x108u;
    *out_eax = (NT_NT_SYS_setMonsNo((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t5, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc0u))) + (20)) + 1u;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (NT_NT_SYS_setJob((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t6, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (NT_NT_SYS_setFaceNo((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t7, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (NT_SYS_setHair((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fbcu))) + (20));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (NT_SYS_setSize((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t9, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc8u))) + (20));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    t11 = (NT_SYS_setTownNo((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t10, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
    t13 = (NT_SYS_setChrInfo(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x14u;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
    *out_edx = t14;
    *out_eax = (NT_SYS_setChrName(ebx, t14, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    t16 = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x2cu;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
    *out_edx = t15;
    *out_eax = (NT_SYS_setWorldName(ebx, t16, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    edi = (XI_GLOBAL(uint32_t, 0x10668fccu)) + 0x1cu;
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
        edx = t17;
        goto L_1023e093;
    }
    ecx = ~ecx - 1u;
E_1023e066:
    t18 = (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u;
    edi = t18;
    ecx = 0xffffffffu;
    cf = (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u < (XI_GLOBAL(uint32_t, 0x10668fd0u));
    pf = PARITY((uint8_t)((XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u));
    af = ((XI_GLOBAL(uint32_t, 0x10668fd0u)) ^ 0x18u ^ (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u) >> 4u & 1u;
    zf = (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u == 0u;
    sf = (int32_t)((XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u) < 0;
    of = (((XI_GLOBAL(uint32_t, 0x10668fd0u)) ^ (XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u) & ((XI_GLOBAL(uint32_t, 0x10668fd0u)) + 0x18u ^ 0x18u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        edx = t18;
        goto L_1023e093;
    }
    edx = t18;
E_1023e07b:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
    pnx_esp = pnx_sp0_src - 0x108u;
    *out_eax = (NT_SYS_setFriendPasswd(ebx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    return ebx;
L_1023e093: ;
E_1023e093:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
    pnx_esp = pnx_sp0_src - 0x108u;
    *out_eax = (NT_SYS_setFriendPasswd(ebx, 0x103d3c84u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    return ebx;
L_1023e0af: ;
E_1023e0af:
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    return 0xffffffffu;
    return eax;
}
