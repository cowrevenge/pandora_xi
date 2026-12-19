/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ime_identify_installed_version_10008020.h"

void ime_identify_installed_version(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[864];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 824;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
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
    case 0x10008312u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-780)); in_esi = xi_ld32(pnx_sp0 + (-776)); in_ebp = xi_ld32(pnx_sp0 + (-772)); in_ebx = xi_ld32(pnx_sp0 + (-768)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-764))); *out_ebp = xi_ld32(pnx_sp0 + (-772)); *out_ebx = xi_ld32(pnx_sp0 + (-768)); *out_edi = xi_ld32(pnx_sp0 + (-780)); *out_esi = xi_ld32(pnx_sp0 + (-776)); goto E_10008312;
    case 0x10008325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10008325;
    case 0x1000832bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000832b;
    case 0x1000832fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000832f;
    case 0x1000834au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000834a;
    case 0x10008351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10008351;
    case 0x1000835cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000835c;
    case 0x10008376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10008376;
    default: break;
    }
E_10008020:
    xi_st32(pnx_sp0 + (-768), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-772), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-776), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-780), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-764), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-760), (uint32_t)(0u));
    esi = 0x1034fa98u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-756));
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-728), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-724), (uint32_t)(1u));
    t1 = (XI_GLOBAL(uint32_t, 0x1034fa74u));
    esi = 0x1034fa7cu;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720));
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-688), (uint32_t)(2u));
    t2 = (XI_GLOBAL(uint8_t, 0x1034fa7au));
    esi = 0x1034fa58u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-684));
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(3u));
    esi = 0x1034fa38u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648));
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t3 = (XI_GLOBAL(uint16_t, 0x1034fa78u));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st32(pnx_sp0 + (-612), (uint32_t)(t1));
    xi_st16(pnx_sp0 + (-608), (uint16_t)((uint16_t)t3));
    xi_st16(pnx_sp0 + (-618), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(4u));
    xi_st8(pnx_sp0 + (-606), (uint8_t)((uint8_t)t2));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-605));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t4 = (XI_GLOBAL(uint16_t, 0x1034fa34u));
    t5 = (XI_GLOBAL(uint8_t, 0x1034fa36u));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    t6 = (XI_GLOBAL(uint32_t, 0x1034fa30u));
    xi_st16(pnx_sp0 + (-572), (uint16_t)((uint16_t)t4));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(5u));
    xi_st8(pnx_sp0 + (-570), (uint8_t)((uint8_t)t5));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-569));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t7 = (XI_GLOBAL(uint16_t, 0x1034fa2cu));
    t8 = (XI_GLOBAL(uint8_t, 0x1034fa2eu));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    t9 = (XI_GLOBAL(uint32_t, 0x1034fa28u));
    xi_st16(pnx_sp0 + (-536), (uint16_t)((uint16_t)t7));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(6u));
    xi_st8(pnx_sp0 + (-534), (uint8_t)((uint8_t)t8));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-533));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t10 = (XI_GLOBAL(uint16_t, 0x1034fa24u));
    t11 = (XI_GLOBAL(uint8_t, 0x1034fa26u));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    t12 = (XI_GLOBAL(uint32_t, 0x1034fa20u));
    xi_st16(pnx_sp0 + (-500), (uint16_t)((uint16_t)t10));
    xi_st32(pnx_sp0 + (-504), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(7u));
    xi_st8(pnx_sp0 + (-498), (uint8_t)((uint8_t)t11));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-497));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st32(pnx_sp0 + (-472), (uint32_t)(8u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-468), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034fa18u))));
    t13 = (XI_GLOBAL(uint8_t, 0x1034fa1eu));
    xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-464), (uint16_t)((XI_GLOBAL(uint16_t, 0x1034fa1cu))));
    xi_st8(pnx_sp0 + (-462), (uint8_t)((uint8_t)t13));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-461));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t14 = (XI_GLOBAL(uint16_t, 0x1034fa14u));
    t15 = (XI_GLOBAL(uint8_t, 0x1034fa16u));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    t16 = (XI_GLOBAL(uint32_t, 0x1034fa10u));
    xi_st16(pnx_sp0 + (-428), (uint16_t)((uint16_t)t14));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(9u));
    xi_st8(pnx_sp0 + (-426), (uint8_t)((uint8_t)t15));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-425));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t17 = (XI_GLOBAL(uint16_t, 0x1034fa0cu));
    t18 = (XI_GLOBAL(uint8_t, 0x1034fa0eu));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    t19 = (XI_GLOBAL(uint32_t, 0x1034fa08u));
    xi_st16(pnx_sp0 + (-392), (uint16_t)((uint16_t)t17));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(0xau));
    xi_st8(pnx_sp0 + (-390), (uint8_t)((uint8_t)t18));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-389));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0xcu));
    esi = 0x1034f9f0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360));
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
    t20 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st32(pnx_sp0 + (-337), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-333), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-329), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0xdu));
    xi_st8(pnx_sp0 + (-324), (uint8_t)((uint8_t)t20));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-323));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0xfu));
    xi_st8(pnx_sp0 + (-288), (uint8_t)((uint8_t)t20));
    xi_st32(pnx_sp0 + (-784), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-287));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    *out_eax = eax;
    *out_edx = ((in_edx | t2 | t5 | t8 | t11 | t13 | t15 | t18) & 0xffffff00u) | t20;
    xi_st32(pnx_sp0 + (-796), xi_ld32(pnx_sp0 + (-780)));
    t21 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329384u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* user32.dll!GetKeyboardLayout */
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_10008312:
    xi_st32(pnx_sp0 + (-784), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-788), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-792), (uint32_t)(eax));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (780), xi_ld32(pnx_sp0 + (-780)));
    pnx_gcall(0x102bc846u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), 0x100u);
    t23 = (*out_ecx);
    ecx = t23;
E_10008325:
    if ((int32_t)xi_ld32(pnx_sp0 + (-760)) >= 15) goto L_1000835c;
E_1000832b:
    ebx = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-756));
L_1000832f: ;
E_1000832f:
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t24 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-784), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-788), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-792), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = t24;
    xi_st32(pnx_sp0 + (780), xi_ld32(pnx_sp0 + (-772)));
    t25 = pnx_gcall(0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-780))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-776))));
    t26 = (*out_ecx);
    eax = t25;
    ecx = t26;
E_1000834a:
    if (eax == 0u) goto L_10008376;
E_10008351:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)) < 15)
    {
        ebx = ebx + 1u;
        esi = esi + 0x24u;
        goto L_1000832f;
    }
L_1000835c: ;
E_1000835c:
    t31 = xi_ld32(pnx_sp0 + (-772));
    t32 = xi_ld32(pnx_sp0 + (-776));
    t33 = xi_ld32(pnx_sp0 + (-780));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-764))) + (3496), (uint32_t)(0xeu));
    *out_ebx = xi_ld32(pnx_sp0 + (-768));
    *out_esi = t32;
    *out_edi = t33;
    *out_ebp = t31;
    return;
L_10008376: ;
E_10008376:
    t27 = xi_ld32(XI_PTR(unsigned char *, ebx * 0x24u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-760))));
    t28 = xi_ld32(pnx_sp0 + (-772));
    t29 = xi_ld32(pnx_sp0 + (-776));
    t30 = xi_ld32(pnx_sp0 + (-780));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-764))) + (3496), (uint32_t)(t27));
    *out_ebx = xi_ld32(pnx_sp0 + (-768));
    *out_esi = t29;
    *out_edi = t30;
    *out_ebp = t28;
    return;
}
