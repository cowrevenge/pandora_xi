/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoGeneratorTask_RunGeneratorAndFinish_10054220.h"

void CMoGeneratorTask_RunGeneratorAndFinish(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1005422au: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005422a;
    case 0x1005422fu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005422f;
    case 0x10054233u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054233;
    case 0x10054237u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054237;
    case 0x10054239u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054239;
    case 0x10054246u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054246;
    case 0x1005424du: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005424d;
    case 0x10054254u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054254;
    case 0x10054258u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054258;
    case 0x1005425au: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005425a;
    case 0x10054267u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054267;
    case 0x10054272u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054272;
    case 0x10054276u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054276;
    case 0x10054278u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054278;
    case 0x10054280u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054280;
    case 0x10054290u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054290;
    case 0x10054294u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054294;
    case 0x10054296u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054296;
    case 0x100542a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100542a1;
    case 0x100542a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100542a8;
    case 0x100542bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100542bb;
    case 0x100542ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100542cc;
    default: break;
    }
E_10054220:
    if (xi_ld32(self + (56)) == 0u) goto L_10054246;
    eax = xi_ld32(self + (56));
E_1005422a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10054246;
E_1005422f:
    if (eax == 0u)
    {
E_10054237:
        eax = 0u;
    }
    else
    {
E_10054233:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10054239:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (220)) & 1u)
    {
        edx = in_edx;
        goto L_100542cc;
    }
L_10054246: ;
E_10054246:
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
        goto L_100542cc;
    }
E_1005424d:
    if (xi_ld32(self + (56)) == 0u)
    {
E_10054258:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (56));
E_10054254:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1005425a:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100496f0u)(0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100542cc;
    }
    edx = t2;
E_10054267:
    xi_st8(self + (60), (uint8_t)(1u));
    if (xi_ld32(self + (56)) == 0u)
    {
E_10054276:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (56));
E_10054272:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10054278:
    if ((xi_ld16(XI_PTR(unsigned char *, eax) + (24)) & 0x7fffu) != 0u) goto L_100542cc;
E_10054280:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))))((uint32_t)(uintptr_t)(self), 1u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (xi_ld32(self + (56)) == 0u)
    {
        ecx = t3;
        edx = t4;
E_10054294:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (56));
        ecx = t3;
        edx = t4;
E_10054290:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10054296:
    if (!(xi_ld8(XI_PTR(unsigned char *, eax) + (26)) >> 2u & 1u)) goto L_100542cc;
E_100542a1:
    if (xi_ld32(self + (56)) == 0u) goto L_100542bb;
    esi = xi_ld32(self + (56));
    pf = PARITY((uint8_t)xi_ld32(self + (56)));
    zf = xi_ld32(self + (56)) == 0u;
    sf = (int32_t)xi_ld32(self + (56)) < 0;
E_100542a8:
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20));
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10073b20u)(t5);
    t7 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t7;
    return;
L_100542bb: ;
E_100542bb:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10073b20u)(xi_ld32(XI_PTR(unsigned char *, 0x14u) + (0)));
    t9 = machine_edx;
    eax = t8;
    edx = t9;
L_100542cc: ;
E_100542cc:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
