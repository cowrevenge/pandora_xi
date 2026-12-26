/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10078720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_CHAT_PARTY_10078720.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsPreParser_popDefaultHeader_101adb80.h"
#include "cmd_chat_assist_e_shared_step_10078350.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312031_10312031.h"
#include "gcChatStdSend_100e3400.h"

uint32_t cmdf_COM_CHAT_PARTY(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x420u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_408;
    uint32_t loc_40c;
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
    case 0x10078750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10078750;
    case 0x10078759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10078759;
    case 0x10078760u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10078760;
    case 0x1007876bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007876b;
    case 0x1007877eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007877e;
    case 0x1007878bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007878b;
    case 0x10078792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078792;
    case 0x1007879bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40c = xi_ld32(pnx_sp0 + (-1036)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); goto E_1007879b;
    case 0x100787adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100787ad;
    case 0x100787c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100787c3;
    case 0x100787e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100787e1;
    case 0x100787ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100787eb;
    case 0x100787f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100787f0;
    default: break;
    }
E_10078720:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1040), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e4u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1044), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e0u))));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x10354de0u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    t1 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t2 = (XI_GLOBAL(uint32_t, 0x103551e4u));
    xi_st8(pnx_sp0 + (-1028), (uint8_t)(5u));
    xi_st8(pnx_sp0 + (-1027), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1026), (uint8_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40cu);

    t3 = cmd_chat_assist_e_shared_step(0u, 0x10354de0u, t1, t2, in_df);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    edi = t2;
E_10078750:
    if (eax != 0u)
    {
        esi = eax;
        goto L_10078760;
    }
E_10078759:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0u)
    {
        loc_408 = in_esi;
        loc_40c = in_edi;
        goto L_1007879b;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
L_10078760: ;
E_10078760:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3f8u;

    cmd_chat_prepare_text((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), edx, (pnx_esp - 0x20u), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_1007876b:
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(pnx_sp0_src + (uint32_t)(-1036)) < (uint32_t)(pnx_sp0_src + (uint32_t)(-1044));
    pf = PARITY((uint8_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1036))));
    af = ((uint32_t)(pnx_sp0_src + (uint32_t)(-1044)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-1036))) >> 4u & 1u;
    zf = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) == 0x40cu;
    sf = (int32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1036))) < 0;
    of = (((uint32_t)(pnx_sp0_src + (uint32_t)(-1044)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-1036))) & ((uint32_t)(pnx_sp0_src + (uint32_t)(-1036)) ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        goto L_1007879b;
    }
    ecx = ~ecx - 1u;
E_1007877e:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40cu);

    t7 = gcChatStdSend(4u, eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), in_df, 0u, 0u, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1007878b:
    if ((uint8_t)eax != 1u)
    {
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        goto L_1007879b;
    }
E_10078792:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100787ad;
    }
    loc_408 = xi_ld32(pnx_sp0 + (-1032));
    loc_40c = xi_ld32(pnx_sp0 + (-1036));
L_1007879b: ;
E_1007879b:
    *out_esi = loc_408;
    *out_edi = loc_40c;
    *out_edx = edx;
    return -arg3;
L_100787ad: ;
E_100787ad:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(eax + 0x3c3a4u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x10358044u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    pnx_esp = pnx_sp0_src - 0x408u;

    t10 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x10358044u, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t10;
E_100787c3:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1028))));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40cu);

    t11 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1028)), 0u, 1u, 0u, af, cf, in_df, in_ebp, in_ebx, edi, edx, esi, of, pf, sf, zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100787e1:
    if ((XI_GLOBAL(uint32_t, 0x10662da4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662da4u));
E_100787eb:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40cu);

        (FsPreParser_popDefaultHeader(ecx), 0u);
        t13 = (*out_edx);
        edx = t13;
    }
E_100787f0:
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = edx;
    return arg3;
    return eax;
}
