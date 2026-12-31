/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dcd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvBazarClose_101dcd10.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkInspect_StopBazar_101338e0.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "YkWndShop_Close_10210840.h"
#include "fn_10312031_10312031.h"
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

uint32_t RecvBazarClose(uint32_t pnx_entry, uint32_t arg3, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x101dcd29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101dcd29;
    case 0x101dcd2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101dcd2e;
    case 0x101dcd42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101dcd42;
    case 0x101dcd77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101dcd77;
    default: break;
    }
E_101dcd10:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (84)) != (XI_GLOBAL(uint32_t, 0x10663488u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (84));
        edx = (XI_GLOBAL(uint32_t, 0x10663488u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (84));
        ecx = (XI_GLOBAL(uint32_t, 0x10664508u));
        edx = (XI_GLOBAL(uint32_t, 0x10663488u));
E_101dcd29:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x100u);
        t1 = (YkWndShop_Close(ecx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_101dcd2e:
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x105781b8u));
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x105781b8u));
    pnx_esp = pnx_sp0_src - 0x100u;
    t4 = (CTkInspect_StopBazar(), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = gcConfSysMesFilterLevelGet();
    t8 = (*out_edx);
    if ((uint8_t)t7 >= 2u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
E_101dcd42:
        xi_st32(pnx_sp0 + (-260), (uint32_t)(arg3 + 4u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0x29u));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(9u));
        *out_eax = eax;
        *out_ecx = arg3 + 4u;
        pnx_esp = pnx_sp0_src - 0x104u;
        t9 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x29u, 0u, pnx_esp, 9u, 0x29u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t10 = (*out_ecx);
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        pnx_esp = pnx_sp0_src - 0xf8u;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t9, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        *out_edx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x100u);
        t12 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_101dcd77:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
