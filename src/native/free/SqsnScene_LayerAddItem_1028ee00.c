/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ee00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_LayerAddItem_1028ee00.h"
#include "SqsnScene_LayerInit_1028efd0.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqsnScene_LayerAddItem(uintptr_t arg4, uintptr_t arg5, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1028ee00_v151 *t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)((uint32_t)arg5 + 1u)) <= ((int32_t)((struct o_1028ee00_9 *)arg_0x4)->f_44))
    {
        edi = (uintptr_t)((struct o_1028ee00_9 *)arg_0x4);
    }
    else
    {
        edi = (uintptr_t)((struct o_1028ee00_9 *)arg_0x4);
        t1 = ((uint32_t)arg5 * 0x2cu) + 0x2cu;
        t2 = (uintptr_t)((struct o_1028ee00_9 *)edi)->f_48;
        t3 = (XI_AT(-36) sqMemRealloc(0u, (struct o_102751f0_9 *)t1, (void *)(intptr_t)0x1d4u, t1, (uintptr_t)(&g_103ba694), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t2, t1, (uintptr_t)(&g_103ba694), 0x1d4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
        ((struct o_1028ee00_9 *)edi)->f_48 = (struct o_1028ee00_v151 *)t3;
        if (((int32_t)((struct o_1028ee00_9 *)edi)->f_44) < ((int32_t)((uint32_t)arg5 + 1u)))
        {
            eax = ((struct o_1028ee00_9 *)edi)->f_44;
            t4 = ((uint32_t)arg5 + 1u) - (uint32_t)eax;
            arg_0x4 = t4;
            ecx = t4;
            ebx = (uint32_t)eax * 0x2cu;
        L_1028ee51:;
            t5 = (uintptr_t)(((unsigned char *)(((struct o_1028ee00_9 *)edi)->f_48) + ((int32_t)ebx)));
            *out_ecx = ecx;
            {
                pnx_callee_eax = reg_eax;
                (SqsnScene_LayerInit((struct o_1028efd0_0 *)t5, &pnx_callee_eax, out_ecx), pnx_callee_eax);
            }
            t6 = (*out_ecx);
            t7 = ((uint32_t)arg_0x4) - 1u;
            t8 = (uint32_t)arg_0x4;
            arg_0x4 = t7;
            if (t8 != 1u)
            {
                eax = t7;
                ecx = t6;
                ebx = ebx + 0x2cu;
                goto L_1028ee51;
            }
        }
        ((struct o_1028ee00_9 *)edi)->f_44 = (uint32_t)((uint32_t)arg5 + 1u);
    }
    t9 = *(uint32_t *)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + 4 + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56));
    *(uint32_t *)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + 4 + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56)) = (uint32_t)(t9 + 1u);
    t10 = (*(uint32_t *)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + 4 + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) * 0x90u;
    t11 = (uintptr_t)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56)));
    t12 = (uintptr_t)((struct o_1028ee00_v59 *)edi)->f_48;
    t13 = (XI_AT(-36) sqMemRealloc(0u, (struct o_102751f0_9 *)t10, (void *)(intptr_t)0x1dcu, t10, (uintptr_t)(&g_103ba694), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t11, t10, (uintptr_t)(&g_103ba694), 0x1dcu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    *(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56)) = (struct o_n22649 *)t13;
    t14 = (*(uint32_t *)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + 4 + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) << 2u;
    t15 = (uintptr_t)(*(struct o_n22650 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56)));
    t16 = (uintptr_t)((struct o_1028ee00_v59 *)edi)->f_48;
    {
        l_20.f_0 = t11;
        l_1c.f_0 = t10;
        l_18.f_0 = (uintptr_t)(&g_103ba694);
        l_14.f_0 = 0x1dcu;
        l_10.f_0 = in_edi;
        t17 = (XI_AT(-52) sqMemRealloc(0u, (struct o_102751f0_9 *)t14, (void *)(intptr_t)0x1ddu, t14, (uintptr_t)(&g_103ba694), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t15, t14, (uintptr_t)(&g_103ba694), 0x1ddu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    *(struct o_n22650 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56)) = (struct o_n22650 *)t17;
    t18 = (*(uint32_t *)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + 4 + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) - 1u;
    *(uint32_t *)((unsigned char *)(*(struct o_n22650 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x24, 0x28) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) - 4 + ((int32_t)(*(uint32_t *)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + 4 + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56)))) * XI_BY(4, 8)) = (uint32_t)t18;
    *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0xc, 0x14) + ((int32_t)t9) * XI_BY(144, 164)) = 0u;
    *(uintptr_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + ((int32_t)t9) * XI_BY(144, 164)) = arg2;
    *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x10, 0x18) + ((int32_t)t9) * XI_BY(144, 164)) = 0u;
    *(uintptr_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x4, 0x8) + ((int32_t)t9) * XI_BY(144, 164)) = arg3;
    *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x8, 0x10) + ((int32_t)t9) * XI_BY(144, 164)) = 0u;
    t19 = ((struct o_1028ee00_v59 *)edi)->f_48;
    *(uint8_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)t19 + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x1c, 0x28) + ((int32_t)t9) * XI_BY(144, 164)) = (uint8_t)0xffu;
    *(uint8_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x1d, 0x29) + ((int32_t)t9) * XI_BY(144, 164)) = (uint8_t)0xffu;
    *(struct o_10272810_v14 **)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x18, 0x20) + ((int32_t)t9) * XI_BY(144, 164)) = (struct o_10272810_v14 *)arg4;
    *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x20, 0x2c) + ((int32_t)t9) * XI_BY(144, 164)) = 0u;
    *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x44, 0x54) + ((int32_t)t9) * XI_BY(144, 164)) = 0u;
    *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x14, 0x1c) + ((int32_t)t9) * XI_BY(144, 164)) = 0u;
    *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x88, 0x9c) + ((int32_t)t9) * XI_BY(144, 164)) = 0u;
    *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + XI_BY(0x8c, 0xa0) + ((int32_t)t9) * XI_BY(144, 164)) = 0u;
    eax = (t9 * 0x90u) + 0x68u;
    ecx = 8u;
    ebx = t9;
L_1028efa1:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(((struct o_1028ee00_v59 *)edi)->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)arg5)) * XI_BY(44, 56))) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = 0xffffffffu;
    if (((uint32_t)ecx) != 1u)
    {
        eax = ((uint32_t)eax) + 4u;
        ecx = ((uint32_t)ecx) - 1u;
        goto L_1028efa1;
    }
    return ebx + ((uint32_t)arg5 << 0x10u);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_LayerAddItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) SqsnScene_LayerAddItem((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
