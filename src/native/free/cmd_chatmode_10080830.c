/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_chatmode_10080830.h"
#include "ChatLog_AddFormattedMessage_10077e30.h"
#include "FsPreParser_get_ptr_defaultHeader_101ad820.h"
#include "FsPreParser_setDefaultHeader_101ad670.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "normalize_player_name_case_10077c30.h"

uint32_t cmd_chatmode(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x1008083bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008083b;
    case 0x10080843u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10080843;
    case 0x1008084cu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008084c;
    case 0x10080865u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10080865;
    case 0x10080881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10080881;
    case 0x1008088bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008088b;
    case 0x100808a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100808a1;
    case 0x100808aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100808aa;
    case 0x100808bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100808bb;
    case 0x100808c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100808c1;
    default: break;
    }
E_10080830:
    if ((XI_GLOBAL(uint32_t, 0x10662da4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662da4u));
        goto L_10080843;
    }
E_1008083b:
    *out_esi = in_esi;
    return -arg3;
L_10080843: ;
E_10080843:
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) != 1u) goto L_10080865;
E_1008084c:
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (FsPreParser_get_ptr_defaultHeader(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    ChatLog_AddFormattedMessage(0x1035814cu, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, esi, in_of, 0u, in_sf, in_zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return arg3;
L_10080865: ;
E_10080865:
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    t6 = (XI_GLOBAL(uint32_t, 0x103551e0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = cmd_do_strncmp(XI_CAST(unsigned char *, t5), 0x10357ac8u, t5, t6, in_edi, in_edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        edx = t9;
        goto L_100808bb;
    }
    ecx = t8;
    esi = t7;
E_10080881:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (5)) != 4u)
    {
        eax = 0u;
        goto L_100808aa;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5));
E_1008088b:
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t11 = (XI_GLOBAL(uint32_t, 0x103551e0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t12 = normalize_player_name_case(XI_CAST(unsigned char *, ecx), t10, (*out_edx), t10, (pnx_esp - 0x8u), t10, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 != 1u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100808c1;
    }
E_100808a1:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
L_100808aa: ;
E_100808aa:
    t19 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (5));
    *out_edx = t19;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (FsPreParser_setDefaultHeader(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662da4u))), t19, eax, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    edx = t20;
L_100808bb: ;
E_100808bb:
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3;
L_100808c1: ;
E_100808c1:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x65u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, 0x10077e30u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t15), 9u);
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t18;
    return -arg3;
    return eax;
}
