/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSpherigonConvert_10290fe0.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqObject_Release_10285760.h"
#include "Sqgx_ResetCounter_102a3780.h"
#include "SqshDispList_Create_102a2020.h"
#include "sqDrawableDraw_10285870.h"
#include "sq_debug_printf_102858b0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxDlistEnd_1029b640.h"
#include "sqgxDlistNew_1029b5e0.h"

uint32_t sqshSpherigonConvert(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 0xa0009u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10291009;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (80)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (80));
        goto L_10291009;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (80));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103bad58u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    sq_debug_printf(0x103bad58u, (pnx_sp0_src - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return arg2;
L_10291009: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (152)) == 0u)
    {
        edx = in_edx;
        esi = 0u;
        edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (88)) != 0u)
        {
            edx = in_edx;
            esi = 2u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bad30u));
            *out_ecx = ecx;
            *out_edx = in_edx;
            pnx_esp = pnx_sp0_src - 0x0u;
            sq_debug_printf(0x103bad30u, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
            esi = 2u;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (92)) != 0u)
        {
            esi = esi | 4u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (92));
            esi = esi | 4u;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bad0cu));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            sq_debug_printf(0x103bad0cu, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (168)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (96)) != 0u)
        {
            esi = esi | 1u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (96));
            esi = esi | 1u;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bace4u));
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x8u;
            sq_debug_printf(0x103bace4u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_ecx);
            ecx = t5;
        }
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)((int32_t)esi >> 0x1fu)));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_eax = esi;
    *out_ecx = ecx;
    *out_edx = (uint32_t)((int32_t)esi >> 0x1fu);
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (sqgxContext_SelectShaderMode(esi, (uint32_t)((int32_t)esi >> 0x1fu), (uint32_t)((int32_t)esi >> 0x1fu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0xcu;
    (sqgxDlistNew(eax, 0u, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)((pnx_esp - 0x4u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x14u;
    (sqDrawableDraw(XI_CAST(unsigned char *, arg2), eax, ecx, out_eax, (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x18u;
    t13 = sqgxDlistEnd(0u, 0u, eax, 0u, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_sp0_src - 0x20u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    (Sqgx_ResetCounter(&pnx_callee_eax), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = (SqshDispList_Create((pnx_sp0_src - 0x20u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(XI_PTR(unsigned char *, t18) + (68), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2 + 0x14u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t18 + 0x14u));
    *out_ecx = arg2 + 0x14u;
    *out_edx = t18 + 0x14u;
    (SqBounds_Copy(t18 + 0x14u, arg2 + 0x14u, out_eax, (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    pnx_esp = pnx_sp0_src - 0x1cu;
    (SqObject_Release((uint32_t)(pnx_sp0_src + (uint32_t)(8)), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return t18;
    return eax;
}
