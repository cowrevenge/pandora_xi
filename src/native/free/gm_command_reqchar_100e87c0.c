/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e87c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gm_command_reqchar_100e87c0.h"
#include "RecvGmCommand_100e88c0.h"
#include "enQueAddSizeGet_100dddb0.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10312090_10312090.h"

uint32_t gm_command_reqchar(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[260];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 220;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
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
    case 0x100e87e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-168)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_100e87e1;
    case 0x100e87f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e87f2;
    case 0x100e8803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8803;
    case 0x100e880bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e880b;
    case 0x100e8826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8826;
    case 0x100e882du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e882d;
    case 0x100e8838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8838;
    case 0x100e8841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8841;
    case 0x100e8869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8869;
    case 0x100e8876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8876;
    case 0x100e8880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8880;
    case 0x100e8890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8890;
    case 0x100e88b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e88b2;
    default: break;
    }
E_100e87c0:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (0)) >> 9u;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(6u));
    *out_eax = t1;
    t2 = arg_0xc;
    xi_st32(pnx_sp0 + (-192), xi_ld32(pnx_sp0 + (-168)));

    t3 = (enQueAddSizeGet(6u, t1, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t3;
    edi = t2;
E_100e87e1:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(edi + 8u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-176)));

    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-152)), edi + 8u, eax, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    edx = t4;
    esi = eax;
E_100e87f2:
    t5 = (XI_GLOBAL(uint32_t, 0x104ca3f0u));
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))), (uint8_t)(0u));
    if (t5 == 0u)
    {
        eax = t5;
        goto L_100e8876;
    }
    eax = t5;
E_100e8803:
    if (xi_ld8(pnx_sp0 + (-152)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-152));
        goto L_100e8876;
    }
E_100e880b:
    t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t7 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t7) + (265756), (uint32_t)(t6));
    if ((XI_GLOBAL(uint8_t, 0x10361e38u)) == 0u)
    {
        eax = (t6 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10361e38u));
        goto L_100e8876;
    }
    ecx = t7;
E_100e8826:
    eax = 0x10361e38u;
    ebx = 0u;
    ebp = 0x10361e38u;
L_100e882d: ;
E_100e882d:
    xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-168)));

    t8 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), eax, eax, (*out_ecx), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), esi, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    eax = t8;
    ecx = t9;
E_100e8838:
    if (eax == 0u)
    {
        edx = eax;
        goto L_100e8869;
    }
    edx = eax;
E_100e8841:
    esi = edx;
    edi = (XI_GLOBAL(uint32_t, 0x104ca3f0u)) + 0x18c04u;
    ecx = 0x19u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t10 = (XI_GLOBAL(uint32_t, 0x104ca3f0u));
    xi_st8(XI_PTR(unsigned char *, t10) + (101479), (uint8_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (100)) != 0u)
    {
        ecx = t10;
        goto L_100e8890;
    }
    ecx = t10;
L_100e8869: ;
E_100e8869:
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (104)) != 0u)
    {
        eax = ebp + 0x68u;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (104));
        ebx = ebx + 1u;
        ebp = ebp + 0x68u;
        goto L_100e882d;
    }
    eax = ebp + 0x68u;
L_100e8876: ;
E_100e8876:
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-168)));

    t14 = RecvGmCommand((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100e8880:
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e8890: ;
E_100e8890:
    edi = 0x10361e38u + ebx * 0x68u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = ebx * 0xdu >> 0x1du & 1u;
    pf = PARITY((uint8_t)(ebx * 0x68u));
    af = 0u;
    zf = ebx * 0x68u == 0u;
    sf = (int32_t)(ebx * 0x68u) < 0;
    of = ebx * 0x68u >> 0x1fu ^ (ebx * 0xdu >> 0x1du & 1u);
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t11 = edx + ~ecx - 1u;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t11));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-168)));

    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, 0x10361e9cu + ebx * 0x68u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t11));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100e88b2:
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    *out_edx = edx;
    return eax;
    return eax;
}
