/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dcd80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvBazarShop_101dcd80.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

uint32_t RecvBazarShop(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[216];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 176;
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
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101dcd95u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101dcd95;
    case 0x101dcdc0u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101dcdc0;
    case 0x101dcdebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101dcdeb;
    case 0x101dcdf5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101dcdf5;
    case 0x101dcdfdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101dcdfd;
    case 0x101dce06u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101dce06;
    case 0x101dce16u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101dce16;
    default: break;
    }
E_101dcd80:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
E_101dcdc0:
        xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3 + 0x10u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(0xfu));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0xau));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = arg3 + 0x10u;
        xi_st32(pnx_sp0 + (-148), xi_ld32(pnx_sp0 + (-136)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0xfu);
        t7 = in_ecx;
        t8 = machine_edx;
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_ecx = t7;
        *out_edx = t8;
        xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-124)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312031u)((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), t6, arg3 + 0x10u, in_esi, xi_ld32(pnx_sp0 + (-128)));
        t9 = in_ecx;
        t10 = machine_edx;
        t11 = (XI_GLOBAL(uint32_t, 0x10663490u)) - 1u;
        t12 = (XI_GLOBAL(uint32_t, 0x10663490u));
        XI_GLOBAL(uint32_t, 0x10663490u) = (uint32_t)(t11);
;
        if ((int32_t)(t12 - 1u) >= 0)
        {
            eax = t11;
            ecx = t9;
            edx = t10;
        }
        else
        {
            eax = t11;
            ecx = t9;
            edx = t10;
E_101dcdeb:
            XI_GLOBAL(uint32_t, 0x10663490u) = (uint32_t)(0u);
;
        }
    }
    else
    {
E_101dcd95:
        xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3 + 0x10u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0xau));
        *out_eax = arg3 + 0x10u;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-136)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0xeu);
        t2 = machine_edx;
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        *out_edx = t2;
        xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-124)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312031u)((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), t1, arg3 + 0x10u, in_esi, xi_ld32(pnx_sp0 + (-128)));
        t3 = in_ecx;
        t4 = machine_edx;
        t5 = (XI_GLOBAL(uint32_t, 0x10663490u)) + 1u;
        XI_GLOBAL(uint32_t, 0x10663490u) = (uint32_t)(t5);
;
        eax = t5;
        ecx = t3;
        edx = t4;
    }
E_101dcdf5:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
        esi = xi_ld32(pnx_sp0 + (-132));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
        esi = xi_ld32(pnx_sp0 + (-132));
E_101dcdfd:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
        t13 = gcConfSysMesFilterLevelGet();
        t14 = machine_edx;
        if ((uint8_t)t13 >= 2u)
        {
            eax = t13;
            edx = t14;
        }
        else
        {
            eax = t13;
            edx = t14;
E_101dce06:
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
            t15 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
            t16 = machine_edx;
            eax = t15;
            edx = t16;
        }
    }
E_101dce16:
    *out_esi = esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
