/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsgBase_SpoolMsg_10136670.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkEventMsgData_ctor_10136900.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "NetCellFont_SetString_1012a420.h"
#include "chat_line_indent_lookup_10127870.h"

void CTkSpoolMsgBase_SpoolMsg(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[720];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 680;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-616), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(self + (78), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-609), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-608), (uint8_t)(0x98u));
    xi_st8(pnx_sp0 + (-607), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-606), (uint8_t)(1u));
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        xi_st8(pnx_sp0 + (-608), (uint8_t)(0xbeu));
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-652), xi_ld32(pnx_sp0 + (-620)));
    NetCellFont_InitTextLayout(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), (uint32_t)(uintptr_t)(pnx_sp0 + (-548)), edx, esi, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0u));
    t3 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-628)));
    t4 = chat_line_indent_lookup(t3, edx, &pnx_callee_edx);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(arg1));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-620)));
    t6 = NetCellFont_SetString(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), arg1, t4, 0u, 0u, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548)), edi, edx, esi, edi, edx, esi, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
    *out_edx = t7;
    t8 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), &pnx_callee_eax), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 != 0u)
    {
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        xi_st32(pnx_sp0 + (-624), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-628), (uint32_t)(in_esi));
L_101366f0: ;
        xi_st32(pnx_sp0 + (-632), (uint32_t)(0x248u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-620)));
        t11 = Allocator_Generic(0x248u, in_eax, edx, &pnx_callee_edx);
        t12 = machine_edx;
        if (t11 == 0u)
        {
            ebp = 0u;
        }
        else
        {
            eax = t11;
            edx = t12;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-628)));
            t13 = CTkEventMsgData_ctor(XI_CAST(unsigned char *, eax), 0u, edx, edx, &pnx_callee_edx);
            ebp = t13;
        }
        t14 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (50));
        xi_st32(pnx_sp0 + (-632), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-636), (uint32_t)(0x200u));
        xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-628)));
        CTkMsgWinData_copy_line_with_wrap(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u, t14, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-548)), edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, edx, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), t14, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t15 = in_ecx;
        xi_st32(pnx_sp0 + (-632), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-636), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-640), (uint32_t)(0x101u));
        xi_st32(pnx_sp0 + (-644), (uint32_t)(ebp + 4u));
        xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
        *out_edx = ebp + 4u;
        t16 = CTkMsgWinData_fn_101284f0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), ebp + 4u, 0x101u, 0u, 0u, ebp);
        t17 = machine_edx;
        xi_st16(XI_PTR(unsigned char *, ebp) + (520), (uint16_t)((uint16_t)t16));
        xi_st16(pnx_sp0 + (-592), (uint16_t)((uint16_t)t16));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608));
        edi = ebp + 0x20cu;
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-632), (uint32_t)(ebp));
        xi_st8(self + (86), (uint8_t)((uint8_t)arg3));
        *out_edx = t17;
    t18 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), ebp, &pnx_callee_edx), 0u));
        t19 = in_ecx;
        t20 = machine_edx;
        if (xi_ld8(pnx_sp0 + (-609)) != 0u)
        {
            eax = (t18 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-609));
            edx = t20;
        }
        else
        {
            eax = (t18 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-609));
            ecx = t19;
            t21 = xi_ld32(pnx_sp0 + (-608));
            xi_st32(pnx_sp0 + (-632), (uint32_t)(t21));
            *out_eax = eax;
            *out_edx = t21;
            xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-628)));
            t22 = chat_line_indent_lookup(t21, edx, &pnx_callee_edx);
            t23 = machine_edx;
            if ((uint8_t)t22 == 0u)
            {
                eax = t22;
                edx = t23;
            }
            else
            {
                eax = t22;
                edx = t23;
                xi_st8(pnx_sp0 + (-609), (uint8_t)(1u));
            }
        }
        xi_st16(self + (78), (uint16_t)((uint16_t)(xi_ld16(self + (78)) + 1u)));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-628)));
        t24 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), &pnx_callee_eax), 0u);
        t25 = in_ecx;
        t26 = machine_edx;
        if (t24 == 0u)
        {
            eax = t24;
            ecx = t25;
            edx = t26;
            goto L_101366f0;
        }
        ebp = xi_ld32(pnx_sp0 + (-624));
        esi = xi_ld32(pnx_sp0 + (-628));
    }
    t27 = xi_ld32(self + (100));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608))));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg1));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-620)));
    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (24))), arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-608)), 0u, 1u, t27, in_af, in_cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (24))), edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t28 = machine_edx;
    t29 = xi_ld32(pnx_sp0 + (-596));
    xi_st32(self + (80), (uint32_t)(t29));
    *out_eax = t29;
    *out_edx = t28;
    t30 = (NetCellFont_ClearBuffers(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548)), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t31 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-616));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-620));
    *out_ebp = ebp;
    *out_edx = t31;
    return;
}
