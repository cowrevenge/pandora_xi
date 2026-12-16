/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_recruitlist_1007d910.h"
#include "YkWndSearchList_YkWndSearchList_open_name_search_1020c390.h"
#include "YkWndSearchList_YkWndSearchList_wraps_AddMsg_1020c410.h"
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "normalize_player_name_case_10077c30.h"

uint32_t cmd_recruitlist(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    ;
    switch (pnx_entry)
    {
    case 0x1007d920u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1007d920;
    case 0x1007d932u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d932;
    case 0x1007d93bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d93b;
    case 0x1007d93eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d93e;
    case 0x1007d941u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d941;
    case 0x1007d94bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d94b;
    case 0x1007d955u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d955;
    case 0x1007d96bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d96b;
    case 0x1007d984u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d984;
    case 0x1007d98eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d98e;
    case 0x1007d9a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d9a1;
    case 0x1007d9abu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d9ab;
    case 0x1007d9b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1007d9b0;
    default: break;
    }
E_1007d910:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        edx = in_edx;
        goto L_1007d9a1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
E_1007d920:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(cmd_do_strncmp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10357a54u, eax, eax, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, in_edx, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1007d9b0;
    }
    eax = t1;
    edx = t2;
E_1007d932:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (5)) == 0u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (5));
        goto L_1007d9a1;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (5));
E_1007d93b:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007d955;
    }
    eax = eax - 1u;
E_1007d93e:
    if (eax != 1u) goto L_1007d9b0;
    eax = eax - 1u;
E_1007d941:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u) goto L_1007d9b0;
    ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1007d94b:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    YkWndSearchList_fn_1020c3e0(eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t3 = machine_edx;
    *out_edx = t3;
    return arg3;
L_1007d955: ;
E_1007d955:
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = normalize_player_name_case(XI_CAST(unsigned char *, t5), t4, t5, machine_edx, eax, machine_edx, t4, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    if ((uint8_t)t6 != 0u)
    {
        edx = t8;
        goto L_1007d984;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1007d96b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x65u);
    t10 = in_ecx;
    t11 = machine_edx;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10077e30u)(t9, 9u);
    t12 = machine_edx;
    *out_edx = t12;
    return -arg3;
L_1007d984: ;
E_1007d984:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u) goto L_1007d9b0;
    ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1007d98e:
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    YkWndSearchList_YkWndSearchList_wraps_AddMsg(t13, in_eax, t13, t13, &pnx_callee_eax);
    t14 = machine_edx;
    *out_edx = t14;
    return arg3;
L_1007d9a1: ;
E_1007d9a1:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1007d9ab:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        YkWndSearchList_YkWndSearchList_open_name_search(0u, XI_CAST(struct YkWndSearchList *, ecx), in_df, eax, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t15 = machine_edx;
        edx = t15;
    }
L_1007d9b0: ;
E_1007d9b0:
    *out_edx = edx;
    return arg3;
    return eax;
}
