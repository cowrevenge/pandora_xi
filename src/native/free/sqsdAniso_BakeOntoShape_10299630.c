/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdAniso_BakeOntoShape_10299630.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqIOHooks_CallHook40_10291310.h"
#include "SqObject_Release_10285760.h"
#include "Sqgx_ResetCounter_102a3780.h"
#include "SqshDispList_Create_102a2020.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxDlistEnd_1029b640.h"
#include "sqgxDlistNew_1029b5e0.h"

uint32_t sqsdAniso_BakeOntoShape(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 0xa0009u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
        goto L_10299650;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (80)) != 0u)
    {
        eax = arg2;
        edi = in_edi;
        goto L_102996fc;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (80));
L_10299650: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (96)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x100002u));
        loc_14 = 0x100002u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x100006u));
        loc_14 = 0x100006u;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    (sqgxContext_SelectShaderMode(loc_14, 0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) == 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (100)) == 0u)
        {
            xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            (SqIOHooks_CallHook40(arg2, (pnx_esp - 0x8u), arg2), 0u);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        if (eax != 1u)
        {
            if (eax != 2u)
            {
                ebx = 0u;
            }
            else
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
            }
        }
        else
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
    xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (sqgxDlistNew(eax, 0u, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)((pnx_esp - 0x4u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    *out_ecx = arg2;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0xcu;
    (sqDrawableDraw(XI_CAST(unsigned char *, arg2), eax, ecx, out_eax, (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = sqgxDlistEnd(0u, 0u, eax, 0u, ebx, edi, esi, ebx, edi, esi, (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    (Sqgx_ResetCounter(&pnx_callee_eax), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(t5));
    *out_ecx = t13;
    t15 = (SqshDispList_Create((pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, t15) + (68), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2 + 0x14u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15 + 0x14u));
    *out_eax = t15 + 0x14u;
    *out_edx = arg2 + 0x14u;
    t17 = (SqBounds_Copy(t15 + 0x14u, arg2 + 0x14u, out_eax, (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    pnx_esp = pnx_sp0_src - 0x14u;
    (SqObject_Release((uint32_t)(pnx_sp0_src + (uint32_t)(8)), (pnx_sp0_src - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t15;
    edi = xi_ld32(pnx_sp0 + (-12));
L_102996fc: ;
    *out_edi = edi;
    return eax;
    return eax;
}
