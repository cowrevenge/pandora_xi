/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnScenePreallocate_10290630.h"
#include "SqsnScene_LayerInit_1028efd0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void sqsnScenePreallocate(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg2 <= 0)
    {
        eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) != 0u)
        {
            *out_eax = arg2;
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t4 = sq_debug_printf(0x103baae0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t1 = sqMemPoolAlloc(0u, 1u, arg2 * 0xcu, 0x103ba694u, 0x7d0u, in_df, in_ebp, in_ebx, edi, in_esi, edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t1));
            eax = t1;
            ecx = t2;
            edx = t3;
        }
    }
    if ((int32_t)arg3 > 0)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) != 0u)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t10 = sq_debug_printf(0x103baa98u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
        else
        {
            *out_ecx = arg3 * 0xcu;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t7 = sqMemPoolAlloc(0u, 1u, arg3 * 0xcu, 0x103ba694u, 0x7ddu, in_df, in_ebp, in_ebx, edi, in_esi, edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t7));
            eax = t7;
            ecx = t8;
            edx = t9;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) != 0u)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t16 = sq_debug_printf(0x103baa50u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        }
        else
        {
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t13 = sqMemPoolAlloc(0u, 1u, arg3, 0x103ba694u, 0x7e6u, in_df, in_ebp, in_ebx, edi, in_esi, edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t13));
            eax = t13;
            ecx = t14;
            edx = t15;
        }
    }
    if ((int32_t)arg4 > 0)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) != 0u)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t24 = sq_debug_printf(0x103baa10u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t25 = (*out_ecx);
            t26 = (*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
        }
        else
        {
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t19 = sqMemPoolAlloc(0u, 1u, arg4 * 0x2cu, 0x103ba694u, 0x7f3u, in_df, in_ebp, in_ebx, edi, in_esi, edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t20 = (*out_ecx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(t19));
            xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(arg4));
            if ((int32_t)arg4 <= 0)
            {
                eax = t19;
                ecx = t20;
                edx = 0u;
            }
            else
            {
                eax = t19;
                edx = 0u;
                edi = 0u;
L_10290712: ;
                t21 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
                *out_ecx = t21;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                (SqsnScene_LayerInit(t21), 0u);
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if ((int32_t)(t23 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
                    edx = t23 + 1u;
                    edi = edi + 0x2cu;
                    goto L_10290712;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
                ecx = t22;
                edx = t23 + 1u;
            }
        }
    }
    if ((int32_t)arg5 <= 0) goto L_102907dc;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) != 0u) goto L_102907cf;
    pnx_esp = pnx_sp0_src - 0xcu;
    t27 = sqMemPoolAlloc(0u, 1u, arg5 * 0x30u, 0x103ba694u, 0x805u, in_df, in_ebp, in_ebx, edi, in_esi, edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t27));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(arg5));
    if ((int32_t)arg5 <= 0) goto L_102907dc;
    eax = 0u;
    ecx = 0u;
L_10290781: ;
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64))), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0xcu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x14u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x24u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x18u), (uint32_t)(0x40000000u));
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 0x28u), (uint32_t)(0u));
    if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
    {
        eax = eax + 0x30u;
        ecx = ecx + 1u;
        goto L_10290781;
    }
    return;
L_102907cf: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    sq_debug_printf(0x103ba9c8u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_102907dc: ;
    return;
}
