/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10078ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_chat_unity_10078ac0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsPreParser_popDefaultHeader_101adb80.h"
#include "cmd_chat_assist_e_shared_step_10078350.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312031_10312031.h"
#include "gcChatStdSend_100e3400.h"

uint32_t cmd_chat_unity(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1088;
unsigned af;
    unsigned cf;
    uint32_t eax;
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
    case 0x10078af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10078af9;
    case 0x10078b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10078b00;
    case 0x10078b12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10078b12;
    case 0x10078b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078b30;
    case 0x10078b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078b42;
    case 0x10078b57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078b57;
    case 0x10078b69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078b69;
    case 0x10078b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078b72;
    case 0x10078b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078b84;
    case 0x10078bc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078bc2;
    case 0x10078bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078bc7;
    default: break;
    }
E_10078ac0:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1040), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1044), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e0u))));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x10354de0u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    t1 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t2 = (XI_GLOBAL(uint32_t, 0x103551e4u));
    xi_st8(pnx_sp0 + (-1028), (uint8_t)(0xd3u));
    xi_st8(pnx_sp0 + (-1027), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1026), (uint8_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1060), xi_ld32(pnx_sp0 + (-1036)));
    t3 = cmd_chat_assist_e_shared_step(0u, 0x10354de0u, t1, t2, in_df);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        esi = t3;
        goto L_10078b12;
    }
    eax = t3;
    edx = t4;
    edi = t2;
E_10078af9:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        goto L_10078b12;
    }
E_10078b00:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
L_10078b12: ;
E_10078b12:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1016)));
    cmd_chat_prepare_text((uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x40cu;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036)) ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        ecx = ~ecx - 1u;
        goto L_10078b42;
    }
    edx = t6;
E_10078b30:
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = edx;
    return -arg3;
L_10078b42: ;
E_10078b42:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x21u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1016), xi_ld32(pnx_sp0 + (-1036)));
    t7 = gcChatStdSend(0x21u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), in_df, 0u, 0u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 1u)
    {
        ecx = t8;
        edx = t9;
        goto L_10078b69;
    }
    edx = t9;
E_10078b57:
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = edx;
    return -arg3;
L_10078b69: ;
E_10078b69:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10078b84;
    }
E_10078b72:
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = edx;
    return -arg3;
L_10078b84: ;
E_10078b84:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(eax + 0x3c3a4u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x10358058u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1032)));
    t10 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), 0x10358058u, eax + 0x3c3a4u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028))));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1032), xi_ld32(pnx_sp0 + (-1036)));
    t11 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028)), 0u, 1u, 0u, af, cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, of, pf, sf, zf, in_ebp, in_ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10662da4u)) == 0u)
    {
        edx = t12;
    }
    else
    {
        eax = t11;
        ecx = (XI_GLOBAL(uint32_t, 0x10662da4u));
        edx = t12;
E_10078bc2:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1036)));
        (FsPreParser_popDefaultHeader(ecx), 0u);
        t13 = (*out_edx);
        edx = t13;
    }
E_10078bc7:
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = edx;
    return arg3;
    return eax;
}
