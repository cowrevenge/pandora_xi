/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdGlow_BakeOntoShape_10299ad0.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqObject_Release_10285760.h"
#include "SqsdGlow_ApplyShader_102999c0.h"
#include "SqshDispList_Create_102a2020.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxDlistEnd_1029b640.h"
#include "sqgxDlistNew_1029b5e0.h"

uint32_t sqsdGlow_BakeOntoShape(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, arg2)) != 0xa0009u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_10299ae3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x50u)) != 0u)
    {
        eax = arg2;
        goto L_10299b40;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x50u));
L_10299ae3: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = SqsdGlow_ApplyShader(arg1, arg2, reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10299afa;
    }
    return arg2;
L_10299afa: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (sqgxDlistNew(reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_ecx = arg2;
    *out_edx = t5;
    t6 = (sqDrawableDraw(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    t9 = sqgxDlistEnd(0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ecx = t10;
    { pnx_callee_eax = (*out_eax); t12 = (SqshDispList_Create((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, t12 + 0x44u), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2 + 0x14u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12 + 0x14u));
    *out_eax = t12 + 0x14u;
    *out_edx = arg2 + 0x14u;
    { pnx_callee_eax = (*out_eax); t14 = (SqBounds_Copy(t12 + 0x14u, arg2 + 0x14u, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    SqObject_Release((*out_edx), (pnx_sp0_src - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), out_ecx, out_edx);
    eax = t12;
L_10299b40: ;
    return eax;
}
