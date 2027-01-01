/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlview_printf_to_output_10291220.h"
#include "fn_1031201e_1031201e.h"

uint32_t mdlview_printf_to_output(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edx = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x1029122cu: eax = in_eax; ecx = (*out_ecx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029122c;
    case 0x1029123fu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029123f;
    case 0x10291249u: eax = in_eax; ecx = (*out_ecx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10291249;
    case 0x10291253u: eax = in_eax; ecx = (*out_ecx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10291253;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x109a27a0u)) == 0u) goto L_1029123f;
    eax = (XI_GLOBAL(uint32_t, 0x109a27a0u));
    E_1029122c: ;
    t1 = arg2;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    t2 = arg1;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    reg_eax = eax;
    t3 = pnx_gcall_at((pnx_sp0_src - 0x20u), eax, 0x12u, 0u, t1, 0u, 2u, t2, t1);
    eax = t3;
    *out_edi = in_edi;
    return eax;
L_1029123f: ;
    E_1029123f: ;
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = pnx_sp0_src - 0x20u - arg2;
L_10291249: ;
    E_10291249: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t4;
        goto L_10291249;
    }
    ecx = (ecx & 0xffffff00u) | t4;
    E_10291253: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t5 = arg1;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    t6 = (XI_GLOBAL(uint16_t, 0x10387ec4u));
    xi_st16(XI_PTR(unsigned char *, edi - 1u), (uint16_t)((uint16_t)t6));
    reg_eax = (eax & 0xffff0000u) | t6;
    { pnx_callee_eax = reg_eax; t7 = (fn_1031201e(xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, &reg_edx), pnx_callee_eax); }
    eax = t7;
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    return eax;
}
