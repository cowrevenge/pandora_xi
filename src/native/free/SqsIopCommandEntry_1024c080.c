/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c080 */
#define XI_TYPED
#include "SqsIopCommandEntry_1024c080.h"

uint32_t SqsIopCommandEntry(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, struct o_10038330_v30 *arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            goto E_1024c08f;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            goto E_1024c095;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_1024c09f;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_1024c0aa;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_1024c0f0;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_1024c100;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_1024c10a;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1024c12c;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1024c13c;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1024c13e;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1024c152;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_1024c164;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_1024c166;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)((struct o_10038330_v30 *)(*out_edx));
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_1024c174;
        default:
            break;
    }
    if ((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_44c)) < (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_478)))
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_44c);
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_478);
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_44c);
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_478);
    E_1024c08f:;
        ecx = (uint32_t)ecx + 0x2000u;
    }
E_1024c095:;
    if (arg1 == 7u)
    {
        goto L_1024c100;
    }
E_1024c09f:;
    if ((uint32_t)ecx <= ((uint32_t)eax + 0x20u))
    {
        edx = arg1;
        goto L_1024c174;
    }
E_1024c0aa:;
    ((struct o_1024c080_v65 *)eax)->f_0 = arg1;
    ((struct o_1024c080_v65 *)eax)->f_4 = (uintptr_t)arg2;
    ((struct o_1024c080_v65 *)eax)->f_8 = arg3;
    ((struct o_1024c080_v65 *)eax)->f_c = arg4;
    ((struct o_1024c080_v65 *)eax)->f_10 = arg5;
    ((struct o_1024c080_v65 *)eax)->f_14 = arg6;
    ((struct o_1024c080_v65 *)eax)->f_18 = arg7;
    ((struct o_1024c080_v65 *)eax)->f_1c = arg8;
    if ((uintptr_t)(&((struct o_1024c080_v65 *)eax)->a_20[0]) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_470)) + 0x2000u))
    {
        eax = (uintptr_t)(&((struct o_1024c080_v65 *)eax)->a_20[0]);
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
        edx = (*((uintptr_t *)&g_10668c78.a_0[0].p_470)) + 0x2000u;
        goto L_1024c166;
    }
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
    edx = (*((uintptr_t *)&g_10668c78.a_0[0].p_470)) + 0x2000u;
E_1024c0f0:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_44c) = ecx;
    *out_edx = edx;
    return 0u;
L_1024c100:;
E_1024c100:;
    if ((uint32_t)ecx <= ((uint32_t)eax + 0x120u))
    {
        edx = (uint32_t)eax + 0x120u;
        goto L_1024c174;
    }
E_1024c10a:;
    ((struct o_1024c080_v88 *)eax)->f_0 = 7u;
    ((struct o_1024c080_v88 *)eax)->f_4 = arg3;
    ((struct o_1024c080_v88 *)eax)->f_8 = arg4;
    eax = (uintptr_t)(&((struct o_1024c080_v88 *)eax)->a_c[5]);
    edx = (uintptr_t)arg2;
    ebx = 8u;
L_1024c12c:;
E_1024c12c:;
    if ((uint32_t)eax >= (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_470)) + 0x2000u))
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
    E_1024c13c:;
        eax = (uintptr_t)((struct o_1024c080_12 *)ecx);
    }
E_1024c13e:;
    esi = (uintptr_t)((struct o_1024c080_v97 *)edx);
    edi = (uintptr_t)((struct o_1024c080_v98 *)eax);
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (ebx != 1u)
    {
        eax = (uintptr_t)((((struct o_1024c080_v98 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_1024c080_v97 *)edx) + (1)));
        ebx = (uint32_t)ebx - 1u;
        goto L_1024c12c;
    }
    eax = (uintptr_t)((((struct o_1024c080_v98 *)eax) + (1)));
E_1024c152:;
    if ((uint32_t)eax < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_470)) + 0x2000u))
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
        edx = (*((uintptr_t *)&g_10668c78.a_0[0].p_470)) + 0x2000u;
    }
    else
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
        edx = (*((uintptr_t *)&g_10668c78.a_0[0].p_470)) + 0x2000u;
    E_1024c164:;
        eax = ecx;
    }
L_1024c166:;
E_1024c166:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_44c) = eax;
    *out_edx = edx;
    return (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)ecx)) >> 5u);
L_1024c174:;
E_1024c174:;
    *out_edx = edx;
    return (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_470)))) >> 5u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsIopCommandEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) SqsIopCommandEntry(((a0) == 0x1024c08fu ? 1u : (a0) == 0x1024c095u ? 2u : (a0) == 0x1024c09fu ? 3u : (a0) == 0x1024c0aau ? 4u : (a0) == 0x1024c0f0u ? 5u : (a0) == 0x1024c100u ? 6u : (a0) == 0x1024c10au ? 7u : (a0) == 0x1024c12cu ? 8u : (a0) == 0x1024c13cu ? 9u : (a0) == 0x1024c13eu ? 10u : (a0) == 0x1024c152u ? 11u : (a0) == 0x1024c164u ? 12u : (a0) == 0x1024c166u ? 13u : (a0) == 0x1024c174u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10038330_v30 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))
