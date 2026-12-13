/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ParseWaitCommand_101a2480.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10313683_10313683.h"

uint32_t TextInputFiles_ParseWaitCommand(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[688];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 648;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_244;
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
    case 0x101a24a3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-588)); in_ebx = xi_ld32(pnx_sp0 + (-584)); *out_ebx = xi_ld32(pnx_sp0 + (-584)); *out_esi = xi_ld32(pnx_sp0 + (-588)); goto E_101a24a3;
    case 0x101a24b5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a24b5;
    case 0x101a24d4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a24d4;
    case 0x101a24deu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a24de;
    case 0x101a24e6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a24e6;
    case 0x101a24ebu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101a24eb;
    case 0x101a2512u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a2512;
    case 0x101a251fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-588)); in_ebx = xi_ld32(pnx_sp0 + (-584)); *out_ebx = xi_ld32(pnx_sp0 + (-584)); *out_esi = xi_ld32(pnx_sp0 + (-588)); goto E_101a251f;
    case 0x101a2578u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a2578;
    case 0x101a2580u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a2580;
    case 0x101a2585u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a2585;
    case 0x101a258au: eax = machine_eax; ecx = in_ecx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a258a;
    case 0x101a258eu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101a258e;
    default: break;
    }
E_101a2480:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0x1037aa5cu));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-620), xi_ld32(pnx_sp0 + (-568)));
    t1 = fn_10311ef0(0u, arg1, 0x1037aa5cu, in_eax, in_ecx, edi, in_edx, esi, in_eax, in_edx, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        edx = t3;
        goto L_101a251f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
E_101a24a3:
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0x10353df4u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (568), xi_ld32(pnx_sp0 + (-568)));
    t4 = fn_10311ef0(0u, esi, 0x10353df4u, eax, in_ecx, edi, edx, esi, eax, edx, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
E_101a24b5:
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580))));
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0x1037aa50u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)(esi));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (568), xi_ld32(pnx_sp0 + (-588)));
        t7 = (fn_10313683(XI_CAST(unsigned char *, esi), 0x1037aa50u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580)), 0u, ecx, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
        if (t7 == 1u)
        {
            ecx = t8;
            edx = t9;
            goto L_101a24de;
        }
        eax = t7;
        ecx = t8;
        edx = t9;
E_101a24d4:
        xi_st32(pnx_sp0 + (-580), (uint32_t)(1u));
        loc_244 = 1u;
L_101a24eb: ;
E_101a24eb:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-588)));
        t10 = ((uint32_t (*)(void))(uintptr_t)0x100dc120u)();
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t10));
        t11 = xi_ld32(pnx_sp0 + (-580)) * 0x3e8u;
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t11));
    }
L_101a2512: ;
E_101a2512:
    *out_ebx = xi_ld32(pnx_sp0 + (-584));
    *out_esi = xi_ld32(pnx_sp0 + (-588));
    *out_edi = in_edi;
    return 0u;
L_101a24de: ;
E_101a24de:
    if ((int32_t)xi_ld32(pnx_sp0 + (-580)) < 0) goto L_101a2512;
    eax = xi_ld32(pnx_sp0 + (-580));
E_101a24e6:
    if ((int32_t)eax > 60) goto L_101a2512;
    loc_244 = xi_ld32(pnx_sp0 + (-580));
    goto L_101a24eb;
L_101a251f: ;
E_101a251f:
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t12 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-612), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-592)));
    (FsTextInput_convertToString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))), arg1, t12, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u, 0u, 0u, edx, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580))));
    xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0x1036ff70u));
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-596)));
    t13 = (fn_10313683(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x1036ff70u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)), 0u, ecx, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    edi = 0x1037aa48u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_101a2512;
    eax = t13;
E_101a2578:
    if ((int32_t)xi_ld32(pnx_sp0 + (-580)) <= 0) goto L_101a2512;
    ecx = xi_ld32(pnx_sp0 + (-580));
E_101a2580:
    if ((int32_t)ecx > 60) goto L_101a2512;
E_101a2585:
    if (eax != 1u)
    {
        loc_244 = xi_ld32(pnx_sp0 + (-580));
    }
    else
    {
E_101a258a:
        xi_st32(pnx_sp0 + (-580), (uint32_t)(eax));
        loc_244 = eax;
    }
E_101a258e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-588)));
    t14 = ((uint32_t (*)(void))(uintptr_t)0x100dc120u)();
    t15 = xi_ld32(pnx_sp0 + (-584));
    t16 = xi_ld32(pnx_sp0 + (-588));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t14));
    t17 = xi_ld32(pnx_sp0 + (-580)) * 0x3e8u;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t17));
    *out_ebx = t15;
    *out_esi = t16;
    *out_edi = in_edi;
    return 1u;
    return eax;
}
