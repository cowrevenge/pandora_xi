/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10078960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_chat_linkshell2_10078960.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsPreParser_popDefaultHeader_101adb80.h"
#include "cmd_chat_assist_e_shared_step_10078350.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312031_10312031.h"
#include "gcChatStdSend_100e3400.h"
#include "linkshell_format_chat_prefix_100e3750.h"
#include "player_get_linkshell_id_100e3730.h"

uint32_t cmd_chat_linkshell2(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[2172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2132;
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
    case 0x1007897du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1007897d;
    case 0x100789a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100789a0;
    case 0x100789a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100789a9;
    case 0x100789b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100789b0;
    case 0x100789c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100789c3;
    case 0x100789ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100789ce;
    case 0x100789e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100789e1;
    case 0x100789f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100789f4;
    case 0x10078a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078a0b;
    case 0x10078a12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078a12;
    case 0x10078a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078a25;
    case 0x10078a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078a2e;
    case 0x10078a41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078a41;
    case 0x10078a55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078a55;
    case 0x10078a7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078a7a;
    case 0x10078a98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078a98;
    case 0x10078aa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078aa2;
    case 0x10078aa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078aa7;
    default: break;
    }
E_10078960:
    xi_st32(pnx_sp0 + (-2060), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-2056), (uint8_t)(0xd5u));
    xi_st8(pnx_sp0 + (-2055), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-2054), (uint8_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-2104), xi_ld32(pnx_sp0 + (-2068)));
    t1 = (player_get_linkshell_id((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1007897d:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-2072), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-2076), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e0u))));
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(0x10354de0u));
    xi_st32(pnx_sp0 + (-2084), (uint32_t)(0u));
    t4 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t5 = (XI_GLOBAL(uint32_t, 0x103551e4u));
    xi_st8(pnx_sp0 + (-2052), (uint8_t)((uint16_t)eax != 0u));
    *out_eax = t4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2068), xi_ld32(pnx_sp0 + (-2068)));
    t6 = cmd_chat_assist_e_shared_step(0u, 0x10354de0u, t4, t5, in_df);
    t7 = (*out_edx);
    edx = t7;
    ebx = (in_ebx & 0xffffff00u) | (uint16_t)eax != 0u;
    eax = t6;
    edi = t5;
E_100789a0:
    if (eax != 0u)
    {
        esi = eax;
        goto L_100789c3;
    }
E_100789a9:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        goto L_100789c3;
    }
E_100789b0:
    *out_ebx = xi_ld32(pnx_sp0 + (-2060));
    *out_esi = xi_ld32(pnx_sp0 + (-2064));
    *out_edi = xi_ld32(pnx_sp0 + (-2068));
    *out_edx = edx;
    return -arg3;
L_100789c3: ;
E_100789c3:
    xi_st32(pnx_sp0 + (-2072), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-2076), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2068), xi_ld32(pnx_sp0 + (-2048)));
    cmd_chat_prepare_text((uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
E_100789ce:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2068)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2076));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2068))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2076)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2068))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x814u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2068))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2076)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2068))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2068)) ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        ecx = ~ecx - 1u;
        goto L_100789f4;
    }
E_100789e1:
    *out_ebx = xi_ld32(pnx_sp0 + (-2060));
    *out_esi = xi_ld32(pnx_sp0 + (-2064));
    *out_edi = xi_ld32(pnx_sp0 + (-2068));
    *out_edx = edx;
    return -arg3;
L_100789f4: ;
E_100789f4:
    xi_st32(pnx_sp0 + (-2072), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    xi_st32(pnx_sp0 + (-2076), (uint32_t)(0u));
    t10 = (ebx & 0xffffff00u) | (uint8_t)((-((uint8_t)ebx != 0u) & 0xfdu) + 0x1bu);
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(t10));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    xi_st32(pnx_sp0 + (2048), xi_ld32(pnx_sp0 + (-2068)));
    t11 = gcChatStdSend(t10, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), in_df, 0u, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    ebx = t10;
E_10078a0b:
    if ((uint8_t)eax == 1u) goto L_10078a25;
E_10078a12:
    *out_ebx = xi_ld32(pnx_sp0 + (-2060));
    *out_esi = xi_ld32(pnx_sp0 + (-2064));
    *out_edi = xi_ld32(pnx_sp0 + (-2068));
    *out_edx = edx;
    return -arg3;
L_10078a25: ;
E_10078a25:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u) goto L_10078a41;
E_10078a2e:
    *out_ebx = xi_ld32(pnx_sp0 + (-2060));
    *out_esi = xi_ld32(pnx_sp0 + (-2064));
    *out_edi = xi_ld32(pnx_sp0 + (-2068));
    *out_edx = edx;
    return -arg3;
L_10078a41: ;
E_10078a41:
    t13 = xi_ld32(pnx_sp0 + (-2052));
    xi_st32(pnx_sp0 + (-2072), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-2076), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (-2080), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (2068), xi_ld32(pnx_sp0 + (-2068)));
    (linkshell_format_chat_prefix((uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), 0x1bu, t13, eax, in_ebp, (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), edx, esi), 0u);
E_10078a55:
    xi_st32(pnx_sp0 + (-2084), (uint32_t)(esi));
    t14 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
    xi_st32(pnx_sp0 + (-2088), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-2092), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-2096), (uint32_t)(0x1035804cu));
    xi_st32(pnx_sp0 + (-2100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (2068), xi_ld32(pnx_sp0 + (-2080)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), 0x1035804cu, (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10078a7a:
    xi_st32(pnx_sp0 + (-2072), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2076), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2084), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))));
    xi_st32(pnx_sp0 + (-2088), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056));
    xi_st32(pnx_sp0 + (2080), xi_ld32(pnx_sp0 + (-2068)));
    t15 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056)), 0u, 1u, 0u, af, cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_10078a98:
    if ((XI_GLOBAL(uint32_t, 0x10662da4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662da4u));
E_10078aa2:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2068), xi_ld32(pnx_sp0 + (-2068)));
        (FsPreParser_popDefaultHeader(ecx), 0u);
        t17 = (*out_edx);
        edx = t17;
    }
E_10078aa7:
    *out_ebx = xi_ld32(pnx_sp0 + (-2060));
    *out_esi = xi_ld32(pnx_sp0 + (-2064));
    *out_edi = xi_ld32(pnx_sp0 + (-2068));
    *out_edx = edx;
    return arg3;
    return eax;
}
