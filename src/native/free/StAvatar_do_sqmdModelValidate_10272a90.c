/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_do_sqmdModelValidate_10272a90.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelValidate_10277a70.h"

void StAvatar_do_sqmdModelValidate(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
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
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(0x1099b13cu);
    if (t1 == 0u) goto L_10272aa5;
    t2 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (sqmdModelValidate(XI_CAST(uint32_t *, t2), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        edx = t5;
        edi = t2;
        goto L_10278ce1;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    arg_0x8 = (uint32_t)(0x103b3bd4u);
    arg_0x4 = (uint32_t)(0x103b3ae4u);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = t8;
    sq_debug_printf(t7, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_10272aa5: ;
    t13 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = (sqmdModelValidate(XI_CAST(uint32_t *, t13), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        edx = t16;
        edi = t13;
        goto L_10278df1;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    arg_0x8 = (uint32_t)(0x103b3bfcu);
    arg_0x4 = (uint32_t)(0x103b3ae4u);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = t19;
    sq_debug_printf(t18, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_10278ce1: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (164)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (164));
    }
    else
    {
        ebp = arg_0x8;
        esi = 0u;
L_10278cf2: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (156))));
        *out_edx = edx;
        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (156));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t11 = pnx_gcall_at(pnx_esp, 0x1028f450u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(in_ebp));
        t12 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, t11) + (29), (uint8_t)(0xffu));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (164)))
        {
            edx = t12;
            esi = esi + 1u;
            goto L_10278cf2;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (164));
        edx = t12;
    }
    *out_edx = edx;
    return;
L_10278df1: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (164)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (164));
    }
    else
    {
        ebp = arg_0x8;
        esi = 0u;
L_10278e02: ;
        t20 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (156))));
        *out_edx = edx;
        t21 = xi_ld32(XI_PTR(unsigned char *, edi) + (156));
        pnx_esp = pnx_sp0_src - 0x8u;
        t22 = pnx_gcall_at(pnx_esp, 0x1028f450u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(in_ebp));
        t23 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, t22) + (29), (uint8_t)(0u));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (164)))
        {
            edx = t23;
            esi = esi + 1u;
            goto L_10278e02;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (164));
        edx = t23;
    }
    *out_edx = edx;
    return;
}
