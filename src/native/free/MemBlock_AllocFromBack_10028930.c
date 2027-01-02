/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028930 */
#define XI_TYPED
#include "MemBlock_AllocFromBack_10028930.h"
#include "MemBlock_GetSize_10028b90.h"

struct o_100192f0_2 *MemBlock_AllocFromBack(uint32_t pnx_entry, uint32_t arg1, struct o_10028930_2 *arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10028930_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10028953;
        case 2:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10028958;
        case 3:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002895c;
        case 4:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10028963;
        case 5:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002896d;
        case 6:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002897b;
        case 7:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10028992;
        case 8:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100289b4;
        case 9:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100289b9;
        case 10:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100289c0;
        case 11:
            eax = (uintptr_t)((struct o_1001d940_2 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10028930_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100289cf;
        default:
            break;
    }
    t1 = g_104570dc;
    g_104570dc = 0u;
    if ((((arg1 + (uint32_t)t1) + 0xfu) & 0xfffffff0u) >= 0x20u)
    {
        edx = t1;
        edi = ((arg1 + (uint32_t)t1) + 0xfu) & 0xfffffff0u;
    }
    else
    {
        edx = t1;
    E_10028953:;
        edi = 0x20u;
    }
E_10028958:;
    esi = (uintptr_t)arg3;
L_1002895c:;
E_1002895c:;
    if (((struct o_10028850_v110 *)esi)->f_c == 0)
    {
        goto L_100289b4;
    }
E_10028963:;
    if (((struct o_10028930_2 *)esi)->f_14->f_4 != 0)
    {
        esi = (uintptr_t)((struct o_10028930_2 *)esi)->f_14;
        goto L_1002895c;
    }
    eax = ((struct o_10028930_2 *)esi)->f_14->f_4;
    esi = (uintptr_t)((struct o_10028930_2 *)esi)->f_14;
E_1002896d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (MemBlock_GetSize((struct o_100030c0_v5 *)esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)t2) < ((int32_t)((uint32_t)edi + 0x20u)))
    {
        edx = t3;
        goto L_1002895c;
    }
E_1002897b:;
    t4 = ((struct o_10028930_v76 *)esi)->f_8;
    t5 = g_104570e0;
    *(uintptr_t *)(t4 - edi - 4) = t5;
    if (((uint32_t)t4 - (uint32_t)edi) - 0x20u == (uintptr_t)((struct o_10028930_v76 *)esi))
    {
        edx = t5;
        goto L_100289b9;
    }
    eax = ((uint32_t)t4 - (uint32_t)edi) - 0x20u;
    ecx = t4;
    edx = t5;
E_10028992:;
    ((struct o_10028930_v88 *)eax)->f_8 = (uintptr_t)((struct o_10028930_v89 *)ecx);
    ((struct o_10028930_v88 *)eax)->f_c = (uintptr_t)((struct o_10019240_0 *)esi);
    ((struct o_10028930_v89 *)ecx)->f_c = (uintptr_t)((struct o_10028930_v88 *)eax);
    ((struct o_10019240_0 *)esi)->f_8 = (uintptr_t)((struct o_10028930_v88 *)eax);
    t6 = ((struct o_10028930_v88 *)eax)->f_18;
    ((struct o_10028930_v88 *)eax)->f_4 = 1u;
    t7 = ((uint32_t)t6 & 0xffffff00u) | ((uint32_t)t6 & 0xfcu);
    ((struct o_10028930_v88 *)eax)->f_18 = t7;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (struct o_100192f0_2 *)((struct o_10028930_v88 *)eax);
L_100289b4:;
E_100289b4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0;
L_100289b9:;
E_100289b9:;
    if (((struct o_10028930_v109 *)esi)->f_14 != 0)
    {
        eax = (uintptr_t)((struct o_10028930_v109 *)esi)->f_14;
    E_100289c0:;
        t8 = ((struct o_10028930_v111 *)esi)->f_10;
        ((struct o_10028850_v124 *)eax)->f_10 = t8;
        t9 = ((struct o_10028930_v111 *)esi)->f_14;
        t10 = ((struct o_10028930_v111 *)esi)->f_10;
        *(uintptr_t *)((unsigned char *)t10 + 20) = t9;
        edx = t10;
    }
E_100289cf:;
    t11 = ((struct o_10028930_v119 *)esi)->f_18;
    ((struct o_10028930_v119 *)esi)->f_4 = 1u;
    t12 = ((uint32_t)t11 & 0xffffff00u) | ((uint32_t)t11 & 0xfcu);
    ((struct o_10028930_v119 *)esi)->f_18 = t12;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (struct o_100192f0_2 *)((struct o_10028930_v119 *)esi);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MemBlock_AllocFromBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) MemBlock_AllocFromBack(((a0) == 0x10028953u ? 1u : (a0) == 0x10028958u ? 2u : (a0) == 0x1002895cu ? 3u : (a0) == 0x10028963u ? 4u : (a0) == 0x1002896du ? 5u : (a0) == 0x1002897bu ? 6u : (a0) == 0x10028992u ? 7u : (a0) == 0x100289b4u ? 8u : (a0) == 0x100289b9u ? 9u : (a0) == 0x100289c0u ? 10u : (a0) == 0x100289cfu ? 11u : 0u), (a1), (struct o_10028930_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10028930_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
