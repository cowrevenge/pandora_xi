/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007bc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_RECAST_1007bc10.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "KaMenuMagicGetRecastTime_1022b2f0.h"
#include "MenuPanels_FindRecordIdByText_10222e20.h"
#include "MenuPanels_FindTableIdByText_1022b430.h"
#include "MenuPanels_GetSlotInfo_10222c90.h"
#include "fn_10312031_10312031.h"

uint32_t cmdf_COM_RECAST(uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[612];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 572;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_210;
    uint32_t loc_214;
    uint32_t loc_218;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (-544), xi_ld32(pnx_sp0 + (-520)));
    t3 = MenuPanels_FindTableIdByText(0u, XI_CAST(unsigned char *, t1), t1, 0u, 1u, in_ebp, in_ebx, in_edi, in_edx, esi, in_ebp, in_ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        edx = t5;
        goto L_1007bc80;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-520)));
    t6 = KaMenuMagicGetRecastTime(eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((int32_t)t6 < 0)
    {
        edx = t8;
        esi = 0u;
        goto L_1007bc8a;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-512)));
    t9 = pnx_gcall(0x101c93c0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-520))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x10357f90u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-520)));
    t11 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x10357f90u, t10, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0u, 0u, 0u, eax, in_ebp, in_ebx, in_edi, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t12 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edx = t12;
    return arg3;
L_1007bc80: ;
    if (eax != 0xfffffffeu)
    {
        esi = 0u;
    }
    else
    {
        esi = 1u;
    }
L_1007bc8a: ;
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t13));
    t14 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-492)));
    t15 = MenuPanels_FindRecordIdByText(0u, XI_CAST(unsigned char *, t13), t13, 0u, 1u, 0u, 0u, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)t15 < 0)
    {
        eax = t15;
        edx = t17;
        goto L_1007bd1d;
    }
    eax = t15;
    ecx = t16;
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(eax));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516));
    xi_st32(pnx_sp0 + (492), xi_ld32(pnx_sp0 + (-520)));
    t18 = (MenuPanels_GetSlotInfo(ecx, XI_CAST(uint32_t *, eax), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    if ((int32_t)t18 < 0)
    {
        edx = t19;
        goto L_1007bd23;
    }
    eax = t18;
    edx = t19;
    if ((int32_t)xi_ld32(pnx_sp0 + (-516)) < 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-516));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-512)));
        t22 = pnx_gcall(0x101c93c0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-520))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-516))));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t22));
        t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(0x10357f90u));
        ecx = t23;
        loc_210 = t22;
        loc_214 = t23;
        loc_218 = 0x10357f90u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-516));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-516)));
        t20 = pnx_gcall(0x101c93c0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-520))));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t20));
        t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(0x10357f98u));
        ecx = t21;
        loc_210 = t20;
        loc_214 = t21;
        loc_218 = 0x10357f98u;
    }
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-520)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512))), (uint32_t)(uintptr_t)(loc_218), (uint32_t)(uintptr_t)(loc_214), (uint32_t)(uintptr_t)(loc_210), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-524))));
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = t24;
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0u, 0u, 0u, eax, in_ebp, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t25 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edx = t25;
    return arg3;
L_1007bd1d: ;
    if (eax == 0xfffffffeu)
    {
        esi = esi + 1u;
    }
L_1007bd23: ;
    if (esi == 0u) goto L_1007bd62;
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x10357fa8u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = t26;
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-512)));
    t27 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x10357fa8u, t26, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = t28;
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-520)));
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t29 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edx = t29;
    return arg3;
L_1007bd62: ;
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edx = edx;
    return -arg3;
    return eax;
}
