/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100fa0 */
#define XI_TYPED
#include "item_parse_augments_inner_step_a_10100fa0.h"

void item_parse_augments_inner_step_a(uint32_t pnx_entry, struct o_10100fa0_1 *arg1, struct o_10100fa0_2 *arg2, uint32_t in_df, struct o_10004f10_18 *in_eax, uint32_t in_ebx, struct o_10040220_v620 *in_ecx, uintptr_t in_edi, uint32_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            in_ebx = machine_ebx;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10100fbe;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            in_ebx = machine_ebx;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10100fc9;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10100fd4;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10100ff5;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            in_ebx = machine_ebx;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10101063;
        default:
            break;
    }
E_10100fa0:;
    edi = (uintptr_t)arg2;
    eax = 0u;
    ecx = 0xfu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (arg1->f_0 == 2u)
    {
    E_10100fbe:;
        if (((int8_t)arg1->f_1) < 0)
        {
        E_10100fc9:;
            eax = (uintptr_t)(&arg1->p_2);
            ecx = (uintptr_t)arg2;
            ebx = in_ebx;
            edi = 3u;
        L_10100fd4:;
        E_10100fd4:;
            t1 = (*((uint16_t *)eax)) & 0x7ffu;
            ((struct o_10100fa0_v33 *)ecx)->f_0 = t1;
            t2 = ((*((uint16_t *)eax)) >> 0xbu) & 0xfu;
            ((struct o_10100fa0_v33 *)ecx)->f_4 = t2;
            if (edi != 1u)
            {
                eax = (uintptr_t)(((uint16_t *)eax) + (1));
                ecx = (uintptr_t)((((struct o_10100fa0_v33 *)ecx) + (1)));
                ebx = t2;
                edi = (uint32_t)edi - 1u;
                goto L_10100fd4;
            }
            eax = (uintptr_t)(((uint16_t *)eax) + (1));
            ecx = (uintptr_t)((((struct o_10100fa0_v33 *)ecx) + (1)));
        E_10100ff5:;
            t3 = arg1->f_8_1 & 0xfu;
            arg2->f_8 = t3;
            t4 = arg1->f_8_1 >> 4u;
            arg2->f_1c = t4;
            t5 = arg1->f_9_1 & 0xfu;
            arg2->f_30 = t5;
            t6 = arg1->f_8_2 >> 0xcu;
            arg2->f_10 = t6;
            t7 = arg1->f_a_1 & 0xfu;
            arg2->f_24 = t7;
            t8 = arg1->f_a_1 >> 4u;
            arg2->f_38 = t8;
            t9 = arg1->f_b_1 & 7u;
            arg2->f_c = t9;
            t10 = (arg1->f_a_2 >> 0xbu) & 7u;
            arg2->f_20 = t10;
            t11 = (arg1->f_a_2 >> 0xeu) + ((arg1->f_6 >> 0xfu) * 4u);
            arg2->f_34 = t11;
        }
    }
E_10101063:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) item_parse_augments_inner_step_a(((a0) == 0x10100fbeu ? 1u : (a0) == 0x10100fc9u ? 2u : (a0) == 0x10100fd4u ? 3u : (a0) == 0x10100ff5u ? 4u : (a0) == 0x10101063u ? 5u : 0u), (struct o_10100fa0_1 *)(uintptr_t)(a1), (struct o_10100fa0_2 *)(uintptr_t)(a2), (a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (a5), (struct o_10040220_v620 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
