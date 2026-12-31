/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ee00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_LayerAddItem_1028ee00.h"
#include "SqsnScene_LayerInit_1028efd0.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqsnScene_LayerAddItem(uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)(arg5 + 1u) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68)))
    {
        edi = arg_0x4;
    }
    else
    {
        edi = arg_0x4;
        t1 = arg5 * 0x2cu + 0x2cu;
        t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = sqMemRealloc(0u, XI_CAST(unsigned char *, t1), 0x1d4u, t1, 0x103ba694u, 0x1d4u, eax, in_ebp, ebx, edi, in_edx, in_esi, in_ebp, ebx, edi, in_esi, (pnx_sp0_src - 0x24u), t2, t1, 0x103ba694u, 0x1d4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)(t3));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (68)) < (int32_t)(arg5 + 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
            t4 = arg5 + 1u - eax;
            arg_0x4 = (uint32_t)(t4);
            ecx = t4;
            ebx = eax * 0x2cu;
L_1028ee51: ;
            t5 = ebx + xi_ld32(XI_PTR(unsigned char *, edi) + (72));
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x10u;
            (SqsnScene_LayerInit(t5, &pnx_callee_eax, &pnx_callee_ecx), 0u);
            t6 = (*out_ecx);
            t7 = arg_0x4 - 1u;
            t8 = arg_0x4;
            arg_0x4 = (uint32_t)(t7);
            if (t8 != 1u)
            {
                eax = t7;
                ecx = t6;
                ebx = ebx + 0x2cu;
                goto L_1028ee51;
            }
        }
        xi_st32(XI_PTR(unsigned char *, edi) + (68), (uint32_t)(arg5 + 1u));
    }
    t9 = xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u));
    xi_st32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u), (uint32_t)(t9 + 1u));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)) * 0x90u;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u));
    t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = sqMemRealloc(0u, XI_CAST(unsigned char *, t10), 0x1dcu, t10, 0x103ba694u, 0x1dcu, eax, in_ebp, ebx, edi, in_edx, in_esi, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x14u), t11, t10, 0x103ba694u, 0x1dcu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)) << 2u;
    t15 = xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x24u));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = sqMemRealloc(0u, XI_CAST(unsigned char *, t14), 0x1ddu, t14, 0x103ba694u, 0x1ddu, t11, in_ebp, 0x103ba694u, edi, in_edx, in_esi, in_ebp, ebx, edi, in_esi, (pnx_sp0_src - 0x34u), t15, t14, 0x103ba694u, 0x1ddu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x24u), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)) - 1u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x24u)) + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)) * 4u - 4u), (uint32_t)(t18));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u))), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 4u), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 8u), (uint32_t)(0u));
    t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    xi_st8(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + t19 + 0x28u)) + 0x1cu), (uint8_t)(0xffu));
    xi_st8(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x1du), (uint8_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x18u), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x44u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x88u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t9 * 0x90u + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u)) + 0x8cu), (uint32_t)(0u));
    eax = t9 * 0x90u + 0x68u;
    ecx = 8u;
    ebx = t9;
L_1028efa1: ;
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg5 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0x28u))), (uint32_t)(0xffffffffu));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_1028efa1;
    }
    return ebx + (arg5 << 0x10u);
    return eax;
}
