/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdSampling_BakeOntoShape_10299270.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqObject_Release_10285760.h"
#include "SqshDispList_Create_102a2020.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxDlistEnd_1029b640.h"
#include "sqgxDlistNew_1029b5e0.h"

uint32_t sqsdSampling_BakeOntoShape(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    case 0x1029927du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1029927d;
    case 0x10299284u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10299284;
    case 0x10299289u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10299289;
    case 0x1029928eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1029928e;
    case 0x10299298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10299298;
    case 0x102992a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102992a4;
    case 0x102992a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102992a9;
    case 0x102992b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102992b0;
    case 0x102992c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102992c6;
    case 0x102992d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102992d0;
    default: break;
    }
E_10299270:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80)) == 0u)
    {
        eax = arg_0x4;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80));
E_10299284:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x40000u));
        loc_8 = 0x40000u;
    }
    else
    {
        eax = arg_0x4;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80));
E_1029927d:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x40004u));
        loc_8 = 0x40004u;
    }
E_10299289:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t1 = (sqgxContext_SelectShaderMode(loc_8, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029928e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;

    t4 = (sqgxDlistNew(eax, 0u, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)((pnx_esp - 0x4u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10299298:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    t6 = arg_0x8;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    *out_eax = eax;
    *out_ecx = t6;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    t7 = (sqDrawableDraw(XI_CAST(unsigned char *, t6), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102992a4:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t10 = sqgxDlistEnd(0u, 0u, eax, 0u, 0u, edi, esi, 0u, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_102992a9:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t13 = (SqshDispList_Create((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_ecx);
    ecx = t14;
    edi = eax;
    eax = t13;
E_102992b0:
    xi_st32(XI_PTR(unsigned char *, eax) + (68), (uint32_t)(edi));
    t15 = arg_0x8 + 0x14u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + 0x14u));
    *out_eax = eax + 0x14u;
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x10u;

    t16 = (SqBounds_Copy(eax + 0x14u, t15, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t17 = (*out_edx);
    edx = t17;
    esi = eax;
    eax = t16;
E_102992c6:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    pnx_esp = pnx_sp0_src - 0x18u;

    (SqObject_Release((uint32_t)(pnx_sp0_src + (uint32_t)(8)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102992d0:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return esi;
    return eax;
}
