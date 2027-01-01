/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a750 */
#define XI_TYPED
#include "CreateAudioMediaType_1026a750.h"

uint32_t CreateAudioMediaType(uint32_t pnx_entry, struct o_1026a750_1 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_1002b390_4 *t10;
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
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a78e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a7ac;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a7dc;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a81f;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a825;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a82e;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a83a;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a84b;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a859;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a85f;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a887;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1026a89a;
        default:
            break;
    }
E_1026a750:;
    ((struct o_1026a750_2 *)arg2)->f_0 = g_103403f8;
    ((struct o_1026a750_2 *)arg2)->f_4 = g_103403fc;
    ((struct o_1026a750_2 *)arg2)->f_8 = g_10340400;
    ((struct o_1026a750_2 *)arg2)->f_c = g_10340404;
    if (arg1->f_0_2 != 0xfffeu)
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | arg1->f_0_2;
    E_1026a7ac:;
        ((struct o_1026a750_2 *)arg2)->f_10 = (uint32_t)((uint16_t)eax);
        ((struct o_1026a750_2 *)arg2)->f_14 = 0x100000u;
        ((struct o_1026a750_2 *)arg2)->f_18 = 0xaa000080u;
        ((struct o_1026a750_2 *)arg2)->f_1c = 0x719b3800u;
    }
    else
    {
    E_1026a78e:;
        t1 = arg1->f_18;
        ((struct o_1026a750_2 *)arg2)->f_10 = t1;
        t2 = arg1->f_1c;
        ((struct o_1026a750_2 *)arg2)->f_14 = t2;
        t3 = arg1->f_20;
        ((struct o_1026a750_2 *)arg2)->f_18 = t3;
        t4 = arg1->f_24;
        ((struct o_1026a750_2 *)arg2)->f_1c = t4;
    }
E_1026a7dc:;
    ((struct o_1026a750_2 *)arg2)->f_2c = g_1033f8a8;
    ((struct o_1026a750_2 *)arg2)->f_30 = g_1033f8ac;
    t5 = g_1033f8b0;
    ((struct o_1026a750_2 *)arg2)->f_34 = t5;
    t6 = g_1033f8b4;
    ((struct o_1026a750_2 *)arg2)->f_20 = 1u;
    ((struct o_1026a750_2 *)arg2)->f_24 = 0u;
    ((struct o_1026a750_2 *)arg2)->f_38 = t6;
    t7 = arg1->f_c_2;
    ((struct o_1026a750_2 *)arg2)->f_3c = 0u;
    ((struct o_1026a750_2 *)arg2)->f_28 = t7;
    if (arg3 == 0u)
    {
        edx = t5;
        goto L_1026a89a;
    }
    ecx = t7;
    edx = t5;
E_1026a81f:;
    if (arg1->f_0_2 != 1u)
    {
    E_1026a82e:;
        t8 = arg1->f_10 + 0x12u;
        ((struct o_1026a750_2 *)arg2)->f_40 = t8;
        edx = t8;
    }
    else
    {
    E_1026a825:;
        ((struct o_1026a750_2 *)arg2)->f_40 = 0x12u;
    }
E_1026a83a:;
    t9 = ((struct o_1026a750_2 *)arg2)->f_40;
    *out_eax = t9;
    *out_edx = edx;
    t10 = (struct o_1002b390_4 *)((struct o_1002b390_4 *)(XI_CALL_AT(-28, (uintptr_t)g_103294ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t9)));
    t11 = (uint32_t)(*out_edx);
    ((struct o_1026a750_2 *)arg2)->f_44 = (struct o_10076ff0_v1813 *)t10;
    if (t10 != 0)
    {
        eax = (uintptr_t)t10;
        goto L_1026a859;
    }
    edx = t11;
E_1026a84b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x8007000eu;
L_1026a859:;
E_1026a859:;
    if (arg1->f_0_2 != 1u)
    {
        goto L_1026a887;
    }
E_1026a85f:;
    ((struct o_1000f790_1 *)eax)->f_0 = arg1->f_0_4;
    t12 = arg1->f_4;
    ((struct o_1000f790_1 *)eax)->f_4 = t12;
    t13 = arg1->f_8;
    ((struct o_1000f790_1 *)eax)->f_8 = t13;
    t14 = arg1->f_c_4;
    ((struct o_1000f790_1 *)eax)->f_c = t14;
    ((struct o_1026a750_2 *)arg2)->f_44->f_10 = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t14;
    return 0u;
L_1026a887:;
E_1026a887:;
    t15 = ((struct o_1026a750_2 *)arg2)->f_40;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)((struct o_10001e70_v187 *)eax);
    ecx = t15 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t15 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    edx = t15;
L_1026a89a:;
E_1026a89a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreateAudioMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CreateAudioMediaType(((a0) == 0x1026a78eu ? 1u : (a0) == 0x1026a7acu ? 2u : (a0) == 0x1026a7dcu ? 3u : (a0) == 0x1026a81fu ? 4u : (a0) == 0x1026a825u ? 5u : (a0) == 0x1026a82eu ? 6u : (a0) == 0x1026a83au ? 7u : (a0) == 0x1026a84bu ? 8u : (a0) == 0x1026a859u ? 9u : (a0) == 0x1026a85fu ? 10u : (a0) == 0x1026a887u ? 11u : (a0) == 0x1026a89au ? 12u : 0u), (struct o_1026a750_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
