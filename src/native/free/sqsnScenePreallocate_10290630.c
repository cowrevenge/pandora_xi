/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnScenePreallocate_10290630.h"
#include "SqsnScene_LayerInit_1028efd0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void sqsnScenePreallocate(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t4 = (sq_debug_printf(0x103baae0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t5 = in_ecx;
            t6 = machine_edx;
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t1 = sqMemPoolAlloc(0u, 1u, arg2 * 0xcu, 0x103ba694u, 0x7d0u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t2 = in_ecx;
            t3 = machine_edx;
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
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            t10 = (sq_debug_printf(0x103baa98u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t11 = in_ecx;
            t12 = machine_edx;
            eax = t10;
            ecx = t11;
            edx = t12;
        }
        else
        {
            *out_ecx = arg3 * 0xcu;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t7 = sqMemPoolAlloc(0u, 1u, arg3 * 0xcu, 0x103ba694u, 0x7ddu, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t8 = in_ecx;
            t9 = machine_edx;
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
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            t16 = (sq_debug_printf(0x103baa50u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t17 = in_ecx;
            t18 = machine_edx;
            eax = t16;
            ecx = t17;
            edx = t18;
        }
        else
        {
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t13 = sqMemPoolAlloc(0u, 1u, arg3, 0x103ba694u, 0x7e6u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t14 = in_ecx;
            t15 = machine_edx;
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
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            t24 = (sq_debug_printf(0x103baa10u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t25 = in_ecx;
            t26 = machine_edx;
            eax = t24;
            ecx = t25;
            edx = t26;
        }
        else
        {
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t19 = sqMemPoolAlloc(0u, 1u, arg4 * 0x2cu, 0x103ba694u, 0x7f3u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t20 = in_ecx;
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
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                (SqsnScene_LayerInit(t21), 0u);
                t22 = in_ecx;
                t23 = machine_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t27 = sqMemPoolAlloc(0u, 1u, arg5 * 0x30u, 0x103ba694u, 0x805u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (sq_debug_printf(0x103ba9c8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
L_102907dc: ;
    return;
}
