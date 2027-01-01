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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2)) != 0xa0009u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_10291009;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x50u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x50u));
        goto L_10291009;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x50u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103bad58u));
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); sq_debug_printf(0x103bad58u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx); }
    return arg2;
L_10291009: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u)) == 0u)
    {
        edx = in_edx;
        esi = 0u;
        edi = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x34u));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x34u));
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x58u)) != 0u)
        {
            edx = in_edx;
            esi = 2u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x58u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bad30u));
            *out_ecx = ecx;
            *out_edx = in_edx;
            { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); sq_debug_printf(0x103bad30u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
            esi = 2u;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu)) != 0u)
        {
            esi = esi | 4u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu));
            esi = esi | 4u;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bad0cu));
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); sq_debug_printf(0x103bad0cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0xa8u)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x60u)) != 0u)
        {
            esi = esi | 1u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x60u));
            esi = esi | 1u;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bace4u));
            *out_ecx = ecx;
            { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); sq_debug_printf(0x103bace4u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
            t5 = (*out_ecx);
            ecx = t5;
        }
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)((int32_t)esi >> 0x1fu)));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_eax = esi;
    *out_ecx = ecx;
    *out_edx = (uint32_t)((int32_t)esi >> 0x1fu);
    t6 = (sqgxContext_SelectShaderMode(esi, (pnx_sp0_src - 0x18u), (uint32_t)((int32_t)esi >> 0x1fu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); (sqgxDlistNew(reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_ecx = t9;
    *out_edx = t10;
    (sqDrawableDraw(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = sqgxDlistEnd(0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    (Sqgx_ResetCounter(&pnx_callee_eax), pnx_callee_eax);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    { pnx_callee_eax = (*out_eax); t18 = (SqshDispList_Create((pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, t18 + 0x44u), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2 + 0x14u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t18 + 0x14u));
    *out_ecx = arg2 + 0x14u;
    *out_edx = t18 + 0x14u;
    { pnx_callee_eax = (*out_eax); (SqBounds_Copy(t18 + 0x14u, arg2 + 0x14u, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    SqObject_Release((*out_edx), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), out_ecx, out_edx);
    return t18;
}
