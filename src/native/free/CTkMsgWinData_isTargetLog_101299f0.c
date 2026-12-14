/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101299f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_isTargetLog_101299f0.h"
#include "CTkMsgWinData_CTkMsgWinData_line_is_target_kind_10129b80.h"
#include "CTkMsgWinData_CTkMsgWinData_line_passes_filter_10129b40.h"

uint32_t CTkMsgWinData_isTargetLog(unsigned char *self, uint32_t arg1, uint32_t arg16, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (arg16 > 0xau)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10129b07;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10129b10u + arg16 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10129a08u: goto L_10129a08;
    case 0x10129a26u: goto L_10129a26;
    case 0x10129a44u: goto L_10129a44;
    case 0x10129a5fu: goto L_10129a5f;
    case 0x10129a76u: goto L_10129a76;
    case 0x10129a8du: goto L_10129a8d;
    case 0x10129aa0u: goto L_10129aa0;
    case 0x10129ab3u: goto L_10129ab3;
    case 0x10129ac6u: goto L_10129ac6;
    case 0x10129ad9u: goto L_10129ad9;
    case 0x10129aecu: goto L_10129aec;
    default: XI_TRAP(0x10129a01u, "switch");
    }
    return 0;
L_10129a08: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-8)));
    t4 = CTkMsgWinData_CTkMsgWinData_line_passes_filter(xi_ld32(pnx_sp0 + (-72)), in_eax, in_ecx, in_edx, in_edx, &pnx_callee_edx);
    t5 = machine_edx;
    *out_edx = t5;
    return t4;
L_10129a26: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(8u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = CTkMsgWinData_CTkMsgWinData_line_is_target_kind(xi_ld32(pnx_sp0 + (-72)), in_eax, in_ecx, in_edx, in_edx, &pnx_callee_edx);
    t3 = machine_edx;
    *out_edx = t3;
    return t2;
L_10129a44: ;
    if ((uint8_t)arg1 == 5u) goto L_10129a58;
    if ((uint8_t)arg1 == 0xdu) goto L_10129a58;
    if ((uint8_t)arg1 != 0xd2u)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129a58: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129a5f: ;
    if ((uint8_t)arg1 == 6u) goto L_10129a6f;
    if ((uint8_t)arg1 != 0xeu)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129a6f: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129a76: ;
    if ((uint8_t)arg1 == 0xd5u) goto L_10129a86;
    if ((uint8_t)arg1 != 0xd6u)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129a86: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129a8d: ;
    if ((uint8_t)arg1 == 0xdbu) goto L_10129a99;
    if ((uint8_t)arg1 != 0xdcu)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129a99: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129aa0: ;
    if ((uint8_t)arg1 == 0xddu) goto L_10129aac;
    if ((uint8_t)arg1 != 0xdeu)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129aac: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129ab3: ;
    if ((uint8_t)arg1 == 0xd3u) goto L_10129abf;
    if ((uint8_t)arg1 != 0xd4u)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129abf: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129ac6: ;
    if ((uint8_t)arg1 == 1u) goto L_10129ad2;
    if ((uint8_t)arg1 != 9u)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129ad2: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129ad9: ;
    if ((uint8_t)arg1 == 4u) goto L_10129ae5;
    if ((uint8_t)arg1 != 0xcu)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129ae5: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129aec: ;
    if ((uint8_t)arg1 == 2u) goto L_10129b00;
    if ((uint8_t)arg1 == 0xau) goto L_10129b00;
    if ((uint8_t)arg1 == 3u) goto L_10129b00;
    if ((uint8_t)arg1 != 0xbu)
    {
    eax = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg1);
        goto L_10129b07;
    }
L_10129b00: ;
    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_10129b07: ;
    return eax & 0xffffff00u;
    return eax;
}
