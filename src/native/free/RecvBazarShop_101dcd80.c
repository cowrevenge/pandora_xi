/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dcd80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvBazarShop_101dcd80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "fn_10312031_10312031.h"
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

uint32_t RecvBazarShop(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x90u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    case 0x101dcd95u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101dcd95;
    case 0x101dcdc0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101dcdc0;
    case 0x101dcdebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101dcdeb;
    case 0x101dcdf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101dcdf5;
    case 0x101dcdfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101dcdfd;
    case 0x101dce06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101dce06;
    case 0x101dce16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101dce16;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88u);
        t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xfu, 0u, pnx_esp, 0xau, 0xfu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ecx = t7;
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x7cu;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t6, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t9 = (*out_ecx);
        t10 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88u);
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xeu, 0u, pnx_esp, 0xau, 0xeu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        *out_edx = t2;
        pnx_esp = pnx_sp0_src - 0x7cu;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t1, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_ecx);
        t4 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x80u;
        t13 = gcConfSysMesFilterLevelGet();
        t14 = (*out_edx);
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
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x80u;
            t15 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
            t16 = (*out_edx);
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
