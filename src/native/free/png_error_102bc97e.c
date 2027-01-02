/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc97e */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_error_102bc97e.h"
#include "png_default_error_102bcb20.h"

void png_error(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102bc97e_7 *machine_ebx, uintptr_t machine_edi, struct o_102bc97e_9 *machine_esi, struct o_102bc97e_11 *arg_0x4, struct o_102bc97e_9 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n23379 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_n23379 l_14;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc997;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc99c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc99f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc9a5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc9ab;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc9b3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc9ba;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bc9d2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc9d9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc9dd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102bc9e5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bc9ed;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bc9f0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bc9f7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bc9fb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102bc9fd;
        default:
            break;
    }
E_102bc97e:;
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    if (((uint32_t)arg_0x4->f_6c & 0xc0000u) == 0u)
    {
        ecx = arg_0x4->f_6c;
        edx = in_edx;
        ebx = (uintptr_t)arg_0x4;
        esi = (uintptr_t)arg_0x8;
        edi = in_edi;
    }
    else
    {
        ecx = arg_0x4->f_6c;
        ebx = (uintptr_t)arg_0x4;
        esi = (uintptr_t)arg_0x8;
    E_102bc997:;
        t1 = ((struct o_102bc97e_v108 *)esi)->f_0_1;
        if (((uint8_t)t1) != 0x23u)
        {
            goto L_102bc9dd;
        }
    E_102bc99c:;
        eax = 1u;
    L_102bc99f:;
    E_102bc99f:;
        t2 = *(uint8_t *)(eax + esi);
        if (((uint8_t)t2) == 0x20u)
        {
            goto L_102bc9ab;
        }
    E_102bc9a5:;
        if (((int32_t)((uint32_t)eax + 1u)) < 15)
        {
            eax = (uint32_t)eax + 1u;
            goto L_102bc99f;
        }
        eax = (uint32_t)eax + 1u;
    L_102bc9ab:;
    E_102bc9ab:;
        if (((uint32_t)ecx & 0x80000u) == 0u)
        {
            goto L_102bc9d9;
        }
    E_102bc9b3:;
        if (((int32_t)((uint32_t)eax - 1u)) <= 0)
        {
            ecx = 0u;
            edx = in_edx;
            edi = in_edi;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_102bc9ba:;
            l_20.f_0 = in_edi;
            t3 = esi;
            esi = (uint32_t)t3 + 1u;
            edi = (uintptr_t)(&l_14);
            ecx = (uint32_t)eax >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_10253ae0_v686 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)eax & 3u;
            while ((uint32_t)ecx)
            {
                ((struct o_102bc97e_v108 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            ecx = eax;
            edx = eax;
            edi = l_20.f_0;
        }
    E_102bc9d2:;
        t4 = *(uint8_t *)((unsigned char *)&l_14 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5));
        *(uint8_t *)((unsigned char *)&l_14 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)) = (uint8_t)0u;
    L_102bc9ed:;
    E_102bc9ed:;
        esi = (uintptr_t)(&l_14);
    }
L_102bc9f0:;
E_102bc9f0:;
    if (((struct o_102bc97e_v145 *)ebx)->f_40 == 0)
    {
        eax = ((struct o_102bc97e_v145 *)ebx)->f_40;
    }
    else
    {
        eax = ((struct o_102bc97e_v145 *)ebx)->f_40;
    E_102bc9f7:;
        l_20.f_0 = esi;
        l_24.f_0 = (uintptr_t)((struct o_102bc97e_v145 *)ebx);
        *out_eax = eax;
        *out_edx = edx;
        t6 = XI_CALL_AT(-28, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)((struct o_102bc97e_v145 *)ebx), (uintptr_t)esi);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_102bc9fb:;
        ecx = l_20.f_0;
    }
E_102bc9fd:;
    l_20.f_0 = esi;
    l_24.f_0 = (uintptr_t)((struct o_102bc97e_v145 *)ebx);
    *out_ebx = (uintptr_t)((struct o_102bc97e_v145 *)ebx);
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&l_4);
    ((XI_AT(-40) png_default_error(0u, ((struct o_102bc97e_9 *)(*out_ecx)), (uintptr_t)((struct o_102bc97e_v145 *)ebx), esi, edi, edx, esi, edi, esi, (uintptr_t)((struct o_102bc97e_v145 *)ebx), esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), 0u);
    XI_TRAP(0x2bc9ffu, "no way on");
L_102bc9d9:;
E_102bc9d9:;
    edx = in_edx;
    esi = (uint32_t)eax + (uint32_t)esi;
    edi = in_edi;
    goto L_102bc9f0;
L_102bc9dd:;
E_102bc9dd:;
    if (((uint32_t)ecx & 0x80000u) == 0u)
    {
        edx = in_edx;
        edi = in_edi;
        goto L_102bc9f0;
    }
E_102bc9e5:;
    t5 = *(uint8_t *)((unsigned char *)&l_14 + 1);
    *(uint8_t *)((unsigned char *)&l_14 + 1) = (uint8_t)0u;
    l_14.f_0_1 = (uint8_t)0x30u;
    edx = in_edx;
    edi = in_edi;
    goto L_102bc9ed;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) png_error(((a0) == 0x102bc997u ? 1u : (a0) == 0x102bc99cu ? 2u : (a0) == 0x102bc99fu ? 3u : (a0) == 0x102bc9a5u ? 4u : (a0) == 0x102bc9abu ? 5u : (a0) == 0x102bc9b3u ? 6u : (a0) == 0x102bc9bau ? 7u : (a0) == 0x102bc9d2u ? 8u : (a0) == 0x102bc9d9u ? 9u : (a0) == 0x102bc9ddu ? 10u : (a0) == 0x102bc9e5u ? 11u : (a0) == 0x102bc9edu ? 12u : (a0) == 0x102bc9f0u ? 13u : (a0) == 0x102bc9f7u ? 14u : (a0) == 0x102bc9fbu ? 15u : (a0) == 0x102bc9fdu ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102bc97e_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102bc97e_9 *)(uintptr_t)(a9), (struct o_102bc97e_11 *)(uintptr_t)(a11), (struct o_102bc97e_9 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
