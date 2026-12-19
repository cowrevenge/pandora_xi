/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddMessage_10127c00.h"
#include "CTkEventCtrl_AddData_101268f0.h"
#include "CTkEventMenber_GetNextEventMsg_clear_global_helper_1012a340.h"
#include "CTkMsgWinData_AddLogString_10128ce0.h"
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"
#include "FsTextInput_fn_101b7260_101b7260.h"
#include "FsTextInput_get_language_10190140.h"
#include "IsNCallForce_10127ab0.h"
#include "MusicFont_Create_100380f0.h"
#include "NetCellFont_BuildRecord_101273c0.h"
#include "chat_line_indent_lookup_10127870.h"
#include "fn_10312090_10312090.h"

uint32_t ChatLog_AddMessage(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[2268];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2228;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_858;
    uint32_t loc_85c;
    uint32_t loc_860;
    uint32_t loc_868;
    uint32_t loc_86c;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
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
    case 0x10127c27u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); in_edi = xi_ld32(pnx_sp0 + (-2132)); in_esi = xi_ld32(pnx_sp0 + (-2128)); in_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_edi = xi_ld32(pnx_sp0 + (-2132)); *out_esi = xi_ld32(pnx_sp0 + (-2128)); goto E_10127c27;
    case 0x10127c2du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); in_edi = xi_ld32(pnx_sp0 + (-2132)); in_esi = xi_ld32(pnx_sp0 + (-2128)); in_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_edi = xi_ld32(pnx_sp0 + (-2132)); *out_esi = xi_ld32(pnx_sp0 + (-2128)); goto E_10127c2d;
    case 0x10127c31u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); in_edi = xi_ld32(pnx_sp0 + (-2132)); in_esi = xi_ld32(pnx_sp0 + (-2128)); in_ebp = xi_ld32(pnx_sp0 + (-2124)); in_ebx = xi_ld32(pnx_sp0 + (-2120)); *out_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_ebx = xi_ld32(pnx_sp0 + (-2120)); *out_edi = xi_ld32(pnx_sp0 + (-2132)); *out_esi = xi_ld32(pnx_sp0 + (-2128)); goto E_10127c31;
    case 0x10127c40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); in_edi = xi_ld32(pnx_sp0 + (-2132)); in_esi = xi_ld32(pnx_sp0 + (-2128)); in_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_edi = xi_ld32(pnx_sp0 + (-2132)); *out_esi = xi_ld32(pnx_sp0 + (-2128)); goto E_10127c40;
    case 0x10127c49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); in_edi = xi_ld32(pnx_sp0 + (-2132)); in_esi = xi_ld32(pnx_sp0 + (-2128)); in_ebp = xi_ld32(pnx_sp0 + (-2124)); in_ebx = xi_ld32(pnx_sp0 + (-2120)); *out_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_ebx = xi_ld32(pnx_sp0 + (-2120)); *out_edi = xi_ld32(pnx_sp0 + (-2132)); *out_esi = xi_ld32(pnx_sp0 + (-2128)); goto E_10127c49;
    case 0x10127c58u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); in_edi = xi_ld32(pnx_sp0 + (-2132)); in_esi = xi_ld32(pnx_sp0 + (-2128)); in_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_ebp = xi_ld32(pnx_sp0 + (-2124)); *out_edi = xi_ld32(pnx_sp0 + (-2132)); *out_esi = xi_ld32(pnx_sp0 + (-2128)); goto E_10127c58;
    case 0x10127e17u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_86c = xi_ld32(pnx_sp0 + (-2156)); loc_868 = xi_ld32(pnx_sp0 + (-2152)); loc_860 = xi_ld32(pnx_sp0 + (-2144)); loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); goto E_10127e17;
    case 0x10127e22u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_86c = xi_ld32(pnx_sp0 + (-2156)); loc_868 = xi_ld32(pnx_sp0 + (-2152)); loc_860 = xi_ld32(pnx_sp0 + (-2144)); loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); goto E_10127e22;
    case 0x10127e4eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_86c = xi_ld32(pnx_sp0 + (-2156)); loc_868 = xi_ld32(pnx_sp0 + (-2152)); loc_860 = xi_ld32(pnx_sp0 + (-2144)); loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); goto E_10127e4e;
    case 0x10127e52u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_86c = xi_ld32(pnx_sp0 + (-2156)); loc_868 = xi_ld32(pnx_sp0 + (-2152)); loc_860 = xi_ld32(pnx_sp0 + (-2144)); loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); goto E_10127e52;
    case 0x10127e80u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_86c = xi_ld32(pnx_sp0 + (-2156)); loc_868 = xi_ld32(pnx_sp0 + (-2152)); loc_860 = xi_ld32(pnx_sp0 + (-2144)); loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); goto E_10127e80;
    case 0x10127e82u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_86c = xi_ld32(pnx_sp0 + (-2156)); loc_868 = xi_ld32(pnx_sp0 + (-2152)); loc_860 = xi_ld32(pnx_sp0 + (-2144)); loc_85c = xi_ld32(pnx_sp0 + (-2140)); loc_858 = xi_ld32(pnx_sp0 + (-2136)); goto E_10127e82;
    default: break;
    }
E_10127c00:
    xi_st32(pnx_sp0 + (-2120), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2124), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2128), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2132), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2112), (uint32_t)(uintptr_t)(self));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-2200), xi_ld32(pnx_sp0 + (-2132)));
    t1 = (CTkMsgWinData_fn_101d29c0(0u, 8u, eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10127c40;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10127c27:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) < 0xc8u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_10127c40;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
E_10127c2d:
    if ((uint8_t)eax > 0xc9u) goto L_10127c40;
E_10127c31:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10127c40: ;
E_10127c40:
    if (xi_ld8(self + (409680)) != 1u) goto L_10127c58;
E_10127c49:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10127c58: ;
E_10127c58:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
    t4 = (CTkEventMenber_GetNextEventMsg_clear_global_helper(), 0u);
    t5 = machine_edx;
    if (arg1 == 0u)
    {
        eax = t4;
        edx = t5;
        ebx = in_ebx & 0xffffff00u;
        goto L_10127e82;
    }
    edx = t5;
E_10127c6e:
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108))));
    xi_st32(pnx_sp0 + (-2144), (uint32_t)(arg1));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edi = arg2;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
    t6 = (uint32_t)(uintptr_t)((NetCellFont_BuildRecord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108)), arg2, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)(arg1));
    *out_ecx = t7;
    *out_edx = t8;
    t9 = pnx_gcall(0x10127990u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t10 = in_ecx;
    t11 = machine_edx;
    xi_st8(pnx_sp0 + (-2116), (uint8_t)(1u));
    if (t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        edi = t9;
E_10127c91:
        if ((edi & 0x800000u) == 0u)
        {
E_10127cae:
            if ((edi & 0x400000u) != 0u)
            {
E_10127cb6:
                xi_st8(pnx_sp0 + (-2116), (uint8_t)(0u));
                edi = edi - 0x400000u;
            }
        }
        else
        {
E_10127c99:
            xi_st32(pnx_sp0 + (-2136), (uint32_t)(arg1));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2036)));
            t12 = IsNCallForce(0u, XI_CAST(unsigned char *, arg1), xi_ld32(pnx_sp0 + (-2132)), af, cf, in_df, eax, in_ebp, ebx, ecx, edi, edx, esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t13 = machine_edx;
            xi_st8(pnx_sp0 + (-2116), (uint8_t)((uint8_t)t12));
            eax = t12;
            edx = t13;
            edi = edi - 0x800000u;
        }
E_10127cc1:
        t14 = xi_ld32(pnx_sp0 + (-2116));
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-2140), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-2144), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2036), xi_ld32(pnx_sp0 + (-2132)));
        t15 = (MusicFont_Create(edi, 0x3f800000u, t14, ecx, edi, edx, esi, edx, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t16 = in_ecx;
        t17 = machine_edx;
        eax = t15;
        ecx = t16;
        edx = t17;
    }
E_10127cd4:
    if ((uint8_t)arg4 == 0u)
    {
E_10127d08:
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(0x800u));
        xi_st32(pnx_sp0 + (-2140), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-2144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
        t22 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), arg1, 0x800u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), machine_edx, &pnx_callee_edx);
        t23 = in_ecx;
        eax = t22;
        ecx = t23;
        loc_85c = arg1;
        loc_858 = 0x800u;
        loc_868 = xi_ld32(pnx_sp0 + (-2152));
        loc_86c = xi_ld32(pnx_sp0 + (-2156));
        loc_860 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    }
    else
    {
E_10127cdf:
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(0u));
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
        xi_st32(pnx_sp0 + (-2140), (uint32_t)(1u));
        t18 = ~ecx - 1u;
        xi_st32(pnx_sp0 + (-2144), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-2148), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-2152), (uint32_t)(0x800u));
        xi_st32(pnx_sp0 + (-2156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        *out_eax = eax;
        t19 = (XI_GLOBAL(uint32_t, 0x10662d40u));
        xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
        t20 = FsTextInput_fn_101b7260(XI_CAST(struct FsTextInput *, t19), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), 0x800u, arg1, t18, 1u, 0u, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        t21 = in_ecx;
        eax = t20;
        ecx = t21;
        loc_85c = 1u;
        loc_858 = 0u;
        loc_868 = 0x800u;
        loc_86c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
        loc_860 = xi_ld32(pnx_sp0 + (-2144));
    }
E_10127d1b:
    if ((uint8_t)xi_ld32(pnx_sp0 + (-2108)) < 0x96u)
    {
        edx = xi_ld32(pnx_sp0 + (-2108));
        goto L_10127d6d;
    }
    edx = xi_ld32(pnx_sp0 + (-2108));
E_10127d24:
    if ((uint8_t)edx > 0x97u) goto L_10127d6d;
E_10127d29:
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108))));
    xi_st32(pnx_sp0 + (-2144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
    (CTkEventCtrl_AddData(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2150u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2108)), arg3, eax, (XI_GLOBAL(uint32_t, 0x104e2150u)), edi, edx, esi, pf, sf, zf, edi, edx, esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t24 = machine_edx;
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108))));
    xi_st32(pnx_sp0 + (-2144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108));
    *out_edx = t24;
    t25 = (CTkEventCtrl_AddData(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2154u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108)), arg3, eax, (XI_GLOBAL(uint32_t, 0x104e2154u)), edi, edx, esi, pf, sf, zf, edi, edx, esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t26 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-2120));
    *out_esi = xi_ld32(pnx_sp0 + (-2128));
    *out_edi = xi_ld32(pnx_sp0 + (-2132));
    *out_ebp = xi_ld32(pnx_sp0 + (-2124));
    *out_edx = t26;
    return (t25 & 0xffffff00u) | 1u;
L_10127d6d: ;
E_10127d6d:
    if ((edx >> 8u & 0x1fu) == 0u)
    {
E_10127d72:
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(0x800u));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t27 = ~ecx - 1u;
        xi_st32(pnx_sp0 + (-2140), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-2144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        *out_ecx = t27;
        xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
        FsTextInput_get_language(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), t27, 0x800u, in_eax, in_ebp, ebx, in_ecx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), esi, in_ebp, ebx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), esi, 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t28 = in_ecx;
        ecx = t28;
        edx = xi_ld32(pnx_sp0 + (-2108));
        loc_85c = xi_ld32(pnx_sp0 + (-2140));
        loc_858 = 0x800u;
        loc_868 = xi_ld32(pnx_sp0 + (-2152));
        loc_86c = xi_ld32(pnx_sp0 + (-2156));
        loc_860 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    }
E_10127d97:
    if (xi_ld8(pnx_sp0 + (-2090)) == 2u)
    {
E_10127d9e:
        t29 = (XI_GLOBAL(uint32_t, 0x105781d4u));
        t30 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x105781d4u)) + (0));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192));
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-2196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (72))), 0x10u, 0u, 0u, 0u, 17u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-2048))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2160))), (uint32_t)(uintptr_t)(loc_86c), (uint32_t)(uintptr_t)(loc_868), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2148))), (uint32_t)(uintptr_t)(loc_860), (uint32_t)(uintptr_t)(loc_85c), (uint32_t)(uintptr_t)(loc_858));
        t31 = (XI_GLOBAL(uint32_t, 0x105781d8u));
        t32 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x105781d8u)) + (0));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192));
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-2196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (72))), 0x10u, 0u, 0u, 0u, 17u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-2048))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2136))));
        t33 = in_ecx;
        ecx = t33;
        edx = xi_ld32(pnx_sp0 + (-2108));
    }
E_10127dea:
    if (arg5 == 0u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x1062193cu));
        goto L_10127e03;
    }
    edi = (XI_GLOBAL(uint32_t, 0x1062193cu));
E_10127dfb:
    if (edi == arg5) goto L_10127e03;
E_10127dff:
    ecx = ecx & 0xffffff00u;
L_10127e05: ;
E_10127e05:
    if (arg5 == 0u) goto L_10127e15;
E_10127e09:
    if ((XI_GLOBAL(uint32_t, 0x10621940u)) == arg5) goto L_10127e15;
E_10127e11:
    ebx = in_ebx & 0xffffff00u;
L_10127e17: ;
E_10127e17:
    if ((uint8_t)ecx == 0u)
    {
        eax = arg5;
    }
    else
    {
E_10127e22:
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(edx));
        *out_eax = arg5;
        xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
        t34 = chat_line_indent_lookup(edx, edx, &pnx_callee_edx);
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(t34));
        xi_st32(pnx_sp0 + (-2140), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-2144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108))));
        xi_st32(pnx_sp0 + (-2148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        xi_st32(pnx_sp0 + (-2152), (uint32_t)(edi));
        t35 = xi_ld32(pnx_sp0 + (-2112));
        CTkMsgWinData_AddLogString(0u, XI_CAST(unsigned char *, t35), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2108)), arg3, t34, ebx, t35, edi, edx, esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, esi, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2108)), arg3, t34, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t36 = in_ecx;
        t37 = xi_ld32(XI_PTR(unsigned char *, t35) + (12)) + 1u;
        t38 = xi_ld32(pnx_sp0 + (-2108));
        xi_st32(XI_PTR(unsigned char *, t35) + (12), (uint32_t)(t37));
        eax = t37;
        ecx = t36;
        edx = t38;
    }
E_10127e4e:
    if ((uint8_t)ebx != 0u)
    {
E_10127e52:
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(edx));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2132)));
        t39 = chat_line_indent_lookup(edx, edx, &pnx_callee_edx);
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-2140), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-2144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2108))));
        xi_st32(pnx_sp0 + (-2148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-2152), (uint32_t)((XI_GLOBAL(uint32_t, 0x10621940u))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
        CTkMsgWinData_AddLogString(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057815cu))), (XI_GLOBAL(uint32_t, 0x10621940u)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2108)), arg3, t39, ebx, (XI_GLOBAL(uint32_t, 0x1057815cu)), edi, edx, esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, esi, (XI_GLOBAL(uint32_t, 0x10621940u)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2108)), arg3, t39, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t40 = machine_edx;
        t41 = (XI_GLOBAL(uint32_t, 0x1057815cu));
        xi_st32(XI_PTR(unsigned char *, t41) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (12)) + 1u));
        eax = t41;
        edx = t40;
    }
E_10127e80:
    ebx = (ebx & 0xffffff00u) | 1u;
L_10127e82: ;
E_10127e82:
    *out_ebx = xi_ld32(pnx_sp0 + (-2120));
    *out_esi = xi_ld32(pnx_sp0 + (-2128));
    *out_edi = xi_ld32(pnx_sp0 + (-2132));
    *out_ebp = xi_ld32(pnx_sp0 + (-2124));
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_10127e03: ;
E_10127e03:
    ecx = (ecx & 0xffffff00u) | 1u;
    goto L_10127e05;
L_10127e15: ;
E_10127e15:
    ebx = (in_ebx & 0xffffff00u) | 1u;
    goto L_10127e17;
    return eax;
}
