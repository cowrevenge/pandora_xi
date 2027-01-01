/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10078260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_CHAT_SAY_10078260.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsPreParser_popDefaultHeader_101adb80.h"
#include "cmd_chat_assist_e_shared_step_10078350.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312031_10312031.h"
#include "gcChatStdSend_100e3400.h"

uint32_t cmdf_COM_CHAT_SAY(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_408;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x10078298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10078298;
    case 0x100782a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_100782a5;
    case 0x100782c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100782c5;
    case 0x100782d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100782d8;
    case 0x100782e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_408 = xi_ld32(pnx_sp0 + (-1032)); goto E_100782e1;
    case 0x100782f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100782f2;
    case 0x10078330u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078330;
    case 0x10078335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078335;
    default: break;
    }

    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e4u))));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e0u))));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0x10354de0u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0u));
    t1 = (XI_GLOBAL(uint32_t, 0x103551e4u));
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st8(pnx_sp0 + (-1028), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-1027), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1026), (uint8_t)(0u));
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = in_edx;
    t3 = cmd_chat_assist_e_shared_step(t1, 0u, 0x10354de0u, t2, in_df);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        ecx = t4;
        edx = t5;
        esi = t3;
        goto L_100782a5;
    }
    ecx = t4;
    E_10078298: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e4u)) + 4u)) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x103551e4u));
        loc_408 = in_esi;
        goto L_100782e1;
    }
    edx = (XI_GLOBAL(uint32_t, 0x103551e4u));
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e4u)) + 4u));
L_100782a5: ;
    E_100782a5: ;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-1028), (uint32_t)(xi_ld32(pnx_sp0 + (-1028)))); xi_st32(pnx_sp0 + (-1024), (uint32_t)(xi_ld32(pnx_sp0 + (-1024)))); xi_st32(pnx_sp0 + (-1020), (uint32_t)(xi_ld32(pnx_sp0 + (-1020)))); *out_ecx = ecx; cmd_chat_prepare_text((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), in_df, (*out_edx), (pnx_sp0_src - 0x418u), esi, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = pnx_sp0_src - 0x40cu < pnx_sp0_src - 0x414u;
    pf = PARITY((uint8_t)(pnx_sp0_src - 0x40cu));
    af = (pnx_sp0_src - 0x414u ^ pnx_sp0_src - 0x40cu) >> 4u & 1u;
    zf = pnx_sp0_src == 0x40cu;
    sf = (int32_t)(pnx_sp0_src - 0x40cu) < 0;
    of = ((pnx_sp0_src - 0x414u ^ pnx_sp0_src - 0x40cu) & (pnx_sp0_src - 0x40cu ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        edx = t7;
        loc_408 = in_esi;
        goto L_100782e1;
    }
    edx = t7;
    E_100782c5: ;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    *out_edx = edx;
    t8 = gcChatStdSend(eax, eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x418u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 != 1u)
    {
        edx = t10;
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        goto L_100782e1;
    }
    ecx = t9;
    edx = t10;
    E_100782d8: ;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100782f2;
    }
    loc_408 = xi_ld32(pnx_sp0 + (-1032));
L_100782e1: ;
    E_100782e1: ;
    *out_esi = loc_408;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
L_100782f2: ;
    E_100782f2: ;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(eax + 0x3c3a4u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0x10358024u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    { xi_st32(pnx_sp0 + (-1040), (uint32_t)(eax + 0x3c3a4u)); xi_st32(pnx_sp0 + (-1036), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-1032), (uint32_t)(xi_ld32(pnx_sp0 + (-1032)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x10358024u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x41cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1028))));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1028));
    *out_edx = t11;
    { pnx_callee_eax = (*out_eax); t12 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1028)), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x420u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10662da4u)) == 0u)
    {
        edx = t13;
    }
    else
    {
        eax = t12;
        ecx = (XI_GLOBAL(uint32_t, 0x10662da4u));
        edx = t13;
    E_10078330: ;
        *out_edx = edx;
        FsPreParser_popDefaultHeader(ecx);
        t14 = (*out_edx);
        edx = t14;
    }
    E_10078335: ;
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = in_edi;
    *out_edx = edx;
    return arg3;
}
