/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028e1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_Free_1028e1d0.h"
#include "SqObject_Release_10285760.h"
#include "SqgxTexture_FreeSlot_10281a90.h"
#include "sqMemFree_10276110.h"

uint32_t SqsnScene_Free(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103ba68cu)) < 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103ba68cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (SqgxTexture_FreeSlot((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x103ba68cu) = (uint32_t)(0xffffffffu);
;
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20)) == 0u)
    {
        edi = arg_0x4;
    }
    else
    {
        edi = arg_0x4;
        t3 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        sqMemFree(t3, 0x103ba694u, 0x5du, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (32)) != 0u)
    {
        t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
        *out_ecx = t6;
        pnx_esp = pnx_sp0_src - 0x10u;
        sqMemFree(t6, 0x103ba694u, 0x5fu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
        *out_ecx = t7;
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x10u;
        sqMemFree(t8, 0x103ba694u, 0x60u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (68)) != 0u)
    {
        zf = xi_ld32(XI_PTR(unsigned char *, edi) + (68)) == 0u;
        sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (68)) < 0;
        arg_0x4 = (uint32_t)(0u);
        if (!(zf || sf))
        {
            esi = 0u;
L_1028e24d: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
                ecx = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u));
                zf = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)) == 0u;
                sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)) < 0;
                if (!(zf || sf))
                {
                    ebx = 0u;
                    ebp = 0u;
L_1028e260: ;
                    if (xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x28u)) + 0xcu)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x28u)) + 0xcu));
                        eax = ebx + xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x28u));
                        pnx_esp = pnx_sp0_src - 0x1cu;
                        (SqObject_Release(eax, (pnx_sp0_src - 0x18u), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    }
                    if (xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x14u)) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
                        edx = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x14u));
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
                        edx = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u));
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        sqMemFree(eax, 0x103ba694u, 0x6bu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t11 = (*out_edx);
                        t12 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u));
                        xi_st32(XI_PTR(unsigned char *, ebx + t12 + 0x14u), (uint32_t)(0u));
                        ecx = t12;
                        edx = t11;
                    }
                    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
                        ebx = ebx + 0x90u;
                        ebp = ebp + 1u;
                        goto L_1028e260;
                    }
                }
                t13 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u));
                pnx_esp = pnx_sp0_src - 0x10u;
                sqMemFree(t13, 0x103ba694u, 0x6fu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t14 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x24u));
                *out_edx = t14;
                pnx_esp = pnx_sp0_src - 0x10u;
                sqMemFree(t14, 0x103ba694u, 0x70u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t15 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x24u), (uint32_t)(0u));
                edx = t15;
            }
            t16 = arg_0x4 + 1u;
            t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
            t18 = arg_0x4;
            arg_0x4 = (uint32_t)(t16);
            if ((int32_t)(t18 + 1u) < (int32_t)t17)
            {
                esi = esi + 0x2cu;
                goto L_1028e24d;
            }
            ecx = t17;
        }
        t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
        *out_ecx = ecx;
        *out_edx = t19;
        pnx_esp = pnx_sp0_src - 0x1cu;
        sqMemFree(t19, 0x103ba694u, 0x75u, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
        if ((int32_t)eax > 0)
        {
            ebx = 0u;
            esi = 0u;
L_1028e328: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (64)) + 4u)) != 0u)
            {
                eax = esi + xi_ld32(XI_PTR(unsigned char *, edi) + (64));
                t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                *out_ecx = t22;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                sqMemFree(t22, 0x103ba694u, 0x7au, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t23 = (*out_ecx);
                t24 = (*out_edx);
                ecx = t23;
                edx = t24;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (52)))
            {
                ebx = ebx + 1u;
                esi = esi + 0x30u;
                goto L_1028e328;
            }
        }
        t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
        pnx_esp = pnx_sp0_src - 0x10u;
        sqMemFree(t25, 0x103ba694u, 0x7du, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    return (uint32_t)(eax);
}
