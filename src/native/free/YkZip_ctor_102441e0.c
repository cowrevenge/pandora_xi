/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102441e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_ctor_102441e0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiFileImpl_execUserDirectory_102442f0.h"
#include "YkZip_Get_10211c60.h"
#include "YkZip_ctor_inner_step_102117e0.h"
#include "operator_delete_10311bf0.h"

uint32_t YkZip_ctor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x128u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x18u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x12cu);
        t1 = Mem_AllocDefault(0x18u, edx, (pnx_sp0_src - 0x114u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            edx = t3;
            edi = 0u;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edi = t1;
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-260), (uint8_t)((uint8_t)arg3 != (XI_GLOBAL(uint8_t, 0x10669091u))));
            t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            t6 = xi_ld32(pnx_sp0 + (-260));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033cb80u));
            xi_st32(pnx_sp0 + (-272), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-276), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-280), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(t5));
            *out_edx = arg2;
            pnx_esp = pnx_sp0_src - 0x10cu;
            *out_eax = (YkZip_ctor_inner_step(edi, t5, t4, arg2, t6, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t7 = (*out_edx);
            edx = t7;
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(edi));
    }
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    pnx_esp = pnx_sp0_src - 0x10cu;
    t9 = YkZip_Get(XI_CAST(unsigned char *, t8), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x100u, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, (pnx_sp0_src - 0x12cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_102442ca;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = 0u;
    ebp = t9;
L_10244264: ;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x114u;
    t12 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t12));
    pnx_esp = pnx_sp0_src - 0x10cu;
    t14 = YkZip_Get(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x100u, t12, ebp, ebx, ebp, ebx, edi, edx, 0u, (pnx_sp0_src - 0x12cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg3));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x114u;
    t16 = XiFileImpl_execUserDirectory(XI_CAST(unsigned char *, t15), t15, arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t12, arg3, eax, ebx, edi, edx, 0u, (pnx_sp0_src - 0x12cu), t14, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t12 == 0u)
    {
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        edi = t12;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(edi));
        pnx_esp = pnx_sp0_src - 0x10cu;
        *out_eax = operator_delete(edi, (pnx_sp0_src - 0x11cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t19 = (*out_edx);
        edx = t19;
    }
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebx + 1u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = edx;
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    pnx_esp = pnx_sp0_src - 0x114u;
    t21 = YkZip_Get(XI_CAST(unsigned char *, t20), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x100u, 0u, 0u, ebx + 1u, ebp, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 != 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        ebx = ebx + 1u;
        ebp = t21;
        goto L_10244264;
    }
    ecx = t22;
    edx = t23;
L_102442ca: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        ebx = xi_ld32(pnx_sp0 + (-272));
        ebp = xi_ld32(pnx_sp0 + (-276));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        ebx = xi_ld32(pnx_sp0 + (-272));
        ebp = xi_ld32(pnx_sp0 + (-276));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x114u;
        t24 = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        eax = t24;
    }
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    *out_ebp = ebp;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
