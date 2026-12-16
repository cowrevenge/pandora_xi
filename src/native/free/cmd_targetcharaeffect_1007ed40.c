/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007ed40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_targetcharaeffect_1007ed40.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "cmd_parse_on_off_10079170.h"
#include "config_flag_set_101938f0.h"

uint32_t cmd_targetcharaeffect(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    ;
    switch (pnx_entry)
    {
    case 0x1007ed55u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007ed55;
    case 0x1007ed58u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007ed58;
    case 0x1007ed6eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007ed6e;
    case 0x1007ed7fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007ed7f;
    case 0x1007ed89u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007ed89;
    case 0x1007ed8cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007ed8c;
    case 0x1007eda3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007eda3;
    case 0x1007edaau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007edaa;
    case 0x1007edaeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007edae;
    case 0x1007edc5u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007edc5;
    case 0x1007edc9u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007edc9;
    case 0x1007edd5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007edd5;
    default: break;
    }
E_1007ed40:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (cmd_parse_on_off(t1, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 1u)
    {
        eax = t3 - 1u;
        ecx = t4;
        edx = t5;
        goto L_1007edaa;
    }
    eax = t3 - 1u;
    ecx = t4;
    edx = t5;
E_1007ed55:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007eda3;
    }
    eax = eax - 1u;
E_1007ed58:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (KaMenuBuff_fn_10193890(7u, eax, ecx, edx), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    if ((int8_t)((uint8_t)t6 == 0u) < 0)
    {
        ecx = t7;
        edx = (t8 & 0xffffff00u) | (uint8_t)t6 == 0u;
        esi = (uint32_t)(int8_t)((uint8_t)t6 == 0u);
        goto L_1007ed7f;
    }
    eax = t6;
    ecx = t7;
    edx = (t8 & 0xffffff00u) | (uint8_t)t6 == 0u;
    esi = (uint32_t)(int8_t)((uint8_t)t6 == 0u);
L_1007ed6e: ;
E_1007ed6e:
    t9 = (eax & 0xffffff00u) | esi == 1u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (config_flag_set(7u, t9, eax, ecx, edx), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    ecx = t10;
    edx = t11;
L_1007ed7f: ;
E_1007ed7f:
    if (esi == 0u)
    {
        eax = esi;
        goto L_1007edae;
    }
    eax = esi;
E_1007ed89:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1007edc5;
    }
    eax = eax - 1u;
E_1007ed8c:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x137u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x137u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t12 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t12;
    return arg3;
L_1007eda3: ;
E_1007eda3:
    esi = 1u;
    goto L_1007ed6e;
L_1007edaa: ;
E_1007edaa:
    esi = 0u;
    goto L_1007ed6e;
L_1007edae: ;
E_1007edae:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x136u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x136u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t14 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t14;
    return arg3;
L_1007edc5: ;
E_1007edc5:
    if ((int32_t)esi >= 0)
    {
E_1007edc9:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xffffffffu, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0xffffffffu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
        t13 = machine_edx;
        edx = t13;
    }
E_1007edd5:
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3;
    return eax;
}
