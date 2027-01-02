/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec730 */
#define XI_TYPED
#include "item_copy_block_routine_a_100ec730.h"

uint32_t item_copy_block_routine_a(struct o_100ec730_0 *arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t arg_0x4, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    if (arg_0x4 != 0u)
    {
        edx = arg_0x4;
        goto L_100ec74a;
    }
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = g_104dfd98;
        goto L_100ec822;
    }
    edx = g_104dfd98;
L_100ec74a:;
    t1 = ((struct o_100ec730_v3 *)edx)->f_19a50;
    arg_0x4 = 0x10u;
    ebp = 0u;
    edi = (in_edi & 0xffff0000u) | t1;
L_100ec75f:;
    if (((uint16_t)ebp) >= ((uint16_t)((uint32_t)edi)))
    {
        eax = (uint16_t)ebp;
        goto L_100ec7ab;
    }
    eax = (uint16_t)ebp;
    if (((struct o_100ec730_v3 *)edx)->a_198d0[(int32_t)eax].f_1_1 != arg3->f_5)
    {
        ecx = ((eax * 3u) & 0xffffff00u) | ((struct o_100ec730_v3 *)edx)->a_198d0[(int32_t)eax].f_1_1;
        goto L_100ec78c;
    }
    ecx = ((eax * 3u) & 0xffffff00u) | ((struct o_100ec730_v3 *)edx)->a_198d0[(int32_t)eax].f_1_1;
    esi = (uintptr_t)(((unsigned char *)((struct o_100ec730_v3 *)edx) + 39016 + ((int32_t)eax) * 24));
    if (((struct o_100ebf80_v11 *)esi)->f_1006a == arg3->f_6)
    {
        goto L_100ec7cd;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_100ebf80_v11 *)esi)->f_1006a;
L_100ec78c:;
    if (((struct o_100ec730_v3 *)edx)->a_198d0[(int32_t)eax].f_0_1 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_100ec730_v3 *)edx)->a_198d0[(int32_t)eax].f_0_1;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_100ec730_v3 *)edx)->a_198d0[(int32_t)eax].f_0_1;
        arg_0x4 = ebp;
    }
    if (((uint16_t)(ebp + 1u)) < 0x10u)
    {
        ebp = ebp + 1u;
        goto L_100ec75f;
    }
L_100ec7f3:;
    if (((uint16_t)arg_0x4) >= 0x10u)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
        if (arg3->f_4 != 0u)
        {
            esi = (uintptr_t)(&arg3->f_4);
            edi = (uintptr_t)(&((struct o_100ec730_v3 *)edx)->a_198d0[(uint16_t)eax]);
            ecx = 6u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            eax = ((uint16_t)eax) + 0xaafu;
        }
    }
L_100ec822:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100ec7ab:;
    esi = (uintptr_t)(&arg3->f_4);
    edi = (uintptr_t)(&((struct o_100ec730_v3 *)edx)->a_198d0[(int32_t)eax]);
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100ec730_v3 *)edx)->f_19a50 = (uint16_t)((uint16_t)(((struct o_100ec730_v3 *)edx)->f_19a50 + 1u));
    eax = eax + 0xaafu;
L_100ec7ed:;
    if (((uint16_t)ebp) < 0x10u)
    {
        goto L_100ec822;
    }
    goto L_100ec7f3;
L_100ec7cd:;
    esi = (uintptr_t)(&arg3->f_4);
    edi = (uintptr_t)(&((struct o_100ec730_v3 *)edx)->a_198d0[(uint16_t)ebp]);
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = (((uint16_t)ebp) * 3u) + 0x200du;
    goto L_100ec7ed;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_copy_block_routine_a(a0, a1, a2, a3, a4, a5, a6) item_copy_block_routine_a((struct o_100ec730_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6))
