/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f78c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POLSTAT_Reset_100f78c0.h"
#include "POL_HANDLE_OpenLevelGet_100f1670.h"
#include "POL_STATUS_ActiveContentsGet_100f1950.h"

uint32_t POLSTAT_Reset(uint32_t pnx_entry, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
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
    case 0x100f78c5u: eax = (*out_eax); goto E_100f78c5;
    case 0x100f78ddu: eax = (*out_eax); goto E_100f78dd;
    case 0x100f78f6u: eax = (*out_eax); goto E_100f78f6;
    case 0x100f790fu: eax = (*out_eax); goto E_100f790f;
    case 0x100f7928u: eax = (*out_eax); goto E_100f7928;
    case 0x100f7941u: eax = (*out_eax); goto E_100f7941;
    default: break;
    }
E_100f78c0:
    t1 = pnx_gcall_at(pnx_esp, 0x100f1920u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t1;
E_100f78c5:
    t2 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t2) + (24), (uint32_t)(eax));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (24));
    t4 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t4) + (0), (uint32_t)(t3));
    *out_eax = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, 0x100f1910u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t5;
E_100f78dd:
    t6 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t6) + (28), (uint32_t)(eax));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (28));
    t8 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t8) + (4), (uint32_t)(t7));
    *out_eax = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = pnx_gcall_at(pnx_esp, 0x100f1940u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t9;
E_100f78f6:
    t10 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t10) + (32), (uint32_t)(eax));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (32));
    t12 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t12) + (8), (uint32_t)(t11));
    *out_eax = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = pnx_gcall_at(pnx_esp, 0x100f1930u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t13;
E_100f790f:
    t14 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t14) + (36), (uint32_t)(eax));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (36));
    t16 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t16) + (12), (uint32_t)(t15));
    *out_eax = t16;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = (POL_STATUS_ActiveContentsGet((uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));
    eax = t17;
E_100f7928:
    t18 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t18) + (44), (uint32_t)(eax));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (44));
    t20 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t20) + (20), (uint32_t)(t19));
    *out_eax = t20;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t21 = POL_HANDLE_OpenLevelGet(0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);
    eax = t21;
E_100f7941:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (60), (uint32_t)(eax));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (60));
    t23 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t23) + (56), (uint32_t)(t22));
    return (t23 & 0xffffff00u) | 1u;
    return eax;
}
