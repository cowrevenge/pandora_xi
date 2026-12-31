/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POLSTAT_Init_100f7790.h"
#include "NetCellFont_AllocRecord_100f1300.h"
#include "POL_ComClear_100f10c0.h"
#include "POL_HANDLE_OpenLevelGet_100f1670.h"
#include "POL_STATUS_ActiveContentsGet_100f1950.h"

uint32_t POLSTAT_Init(uint32_t pnx_entry, uint32_t in_df, uint32_t in_edi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100f77bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f77bb;
    case 0x100f77d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f77d5;
    case 0x100f77d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f77d8;
    case 0x100f77ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f77eb;
    case 0x100f7803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f7803;
    case 0x100f780cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f780c;
    case 0x100f7812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f7812;
    case 0x100f7817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f7817;
    case 0x100f782fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f782f;
    case 0x100f7848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f7848;
    case 0x100f7861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f7861;
    case 0x100f788fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f788f;
    case 0x100f78a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f78a8;
    default: break;
    }
E_100f7790:
    edi = 0x109f7640u;
    eax = 0u;
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x104df90cu) = (uint32_t)(0x109f7640u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (NetCellFont_AllocRecord(3u, 0u, 0x100f18d0u, 0x100f1900u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t1;
E_100f77bb:
    t2 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t2) + (48), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (48)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (48));
        ecx = t2;
        edx = (XI_GLOBAL(uint32_t, 0x104df90cu));
        goto L_100f77d8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (48));
E_100f77d5:
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_100f77d8: ;
E_100f77d8:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = (NetCellFont_AllocRecord(1u, 0u, 0x100f16b0u, 0x100f16c0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100f77eb:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (64), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (64)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df90cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (64));
        goto L_100f7812;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df90cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (64));
E_100f7803:
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t6 = (POL_ComClear(XI_CAST(uint32_t *, t5)), 0u);
    eax = t6;
E_100f780c:
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_100f7812: ;
E_100f7812:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = pnx_gcall_at(pnx_esp, 0x100f1920u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t7;
E_100f7817:
    t8 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t8) + (24), (uint32_t)(eax));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (24));
    t10 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t10) + (0), (uint32_t)(t9));
    *out_eax = t10;
    pnx_esp = pnx_sp0_src - 0x0u;
    t11 = pnx_gcall_at(pnx_esp, 0x100f1910u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t11;
E_100f782f:
    t12 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t12) + (28), (uint32_t)(eax));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (28));
    t14 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t14) + (4), (uint32_t)(t13));
    *out_eax = t14;
    pnx_esp = pnx_sp0_src - 0x0u;
    t15 = pnx_gcall_at(pnx_esp, 0x100f1940u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t15;
E_100f7848:
    t16 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t16) + (32), (uint32_t)(eax));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (32));
    t18 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t18) + (8), (uint32_t)(t17));
    *out_eax = t18;
    pnx_esp = pnx_sp0_src - 0x0u;
    t19 = pnx_gcall_at(pnx_esp, 0x100f1930u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t19;
E_100f7861:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (36), (uint32_t)(eax));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (36));
    t21 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t21) + (12), (uint32_t)(t20));
    t22 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t22) + (40), (uint32_t)(0xffffffffu));
    t23 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t23) + (16), (uint32_t)(0xffffffffu));
    *out_eax = 0xffffffffu;
    pnx_esp = pnx_sp0_src - 0x0u;
    t24 = (POL_STATUS_ActiveContentsGet((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t24;
E_100f788f:
    t25 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t25) + (44), (uint32_t)(eax));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (44));
    t27 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t27) + (20), (uint32_t)(t26));
    *out_eax = t27;
    pnx_esp = pnx_sp0_src - 0x0u;
    t28 = POL_HANDLE_OpenLevelGet(0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t28;
E_100f78a8:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (60), (uint32_t)(eax));
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (60));
    t30 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st32(XI_PTR(unsigned char *, t30) + (56), (uint32_t)(t29));
    *out_edi = in_edi;
    return (t30 & 0xffffff00u) | 1u;
    return eax;
}
