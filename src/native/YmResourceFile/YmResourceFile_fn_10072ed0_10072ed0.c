/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_fn_10072ed0_10072ed0.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResourceFile_PreSet_10071e50.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"

void YmResourceFile_fn_10072ed0(struct YmResourceFile *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), arg1, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_ebp, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    self->field_0x40008 = (uint32_t)(t3);
;
    if (t3 == 0u)
    {
        eax = t3;
        edx = t2;
    }
    else
    {
        eax = t3;
        *out_edx = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        *out_eax = (self->field_0x40008);
        *out_edx = t4;
        t5 = (self->field_0x40008);
        t6 = (YmResourceFile_PreSet(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))), in_ebp, in_edi, edx, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (YmResourceFile_ReferenceLoad(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0x1bu, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_ebp, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    XI_GLOBAL(uint32_t, 0x1047d118u) = (uint32_t)(t10);
;
    if (t10 == 0u)
    {
        edx = t9;
    }
    else
    {
        eax = t10;
        edx = t9;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x766d6164u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        t11 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047d118u)) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 7u, 0x766d6164u, edx, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x7673696du));
        t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
        t13 = (XI_GLOBAL(uint32_t, 0x1047d118u));
        XI_GLOBAL(uint32_t, 0x1047d108u) = (uint32_t)(t12);
;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = t12;
        t14 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 7u, 0x7673696du, edx, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x76727563u));
        XI_GLOBAL(uint32_t, 0x1047d120u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0)));
;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1047d118u));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        t15 = (XI_GLOBAL(uint32_t, 0x1047d118u));
        t16 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 7u, 0x76727563u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047d11cu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0)));
;
        edx = t17;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xce07u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t18 = (YmResourceFile_ReferenceLoad(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0xce07u, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_ebp, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t19 = (*out_edx);
    t20 = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
    t21 = xi_ld32(pnx_sp0 + (-4));
    XI_GLOBAL(uint32_t, 0x1047d104u) = (uint32_t)(t20);
;
    if (t20 == 0u)
    {
        eax = t20;
        esi = t21;
    }
    else
    {
        eax = t20;
        edx = t19;
        esi = t21;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t22 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t22;
    }
    *out_esi = esi;
    return;
}
