/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103330 */
#define XI_TYPED
#include "ntGameInit_inner_step_a_10103330.h"

void ntGameInit_inner_step_a(uint32_t pnx_entry, struct o_10103330_1 *arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10103370;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1010337b;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10103399;
        default:
            break;
    }
E_10103330:;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0x38u;
    while (ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = g_10329480;
    arg1->f_0 = 0x526cu;
    arg1->f_4 = 0u;
    arg1->f_8 = 0u;
    arg1->f_c = 1u;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    arg1->f_18 = 0u;
    arg1->f_1c = (uint8_t)0u;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-12, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0x47dcu);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t1;
E_10103370:;
    arg1->f_1e = (uint16_t)((uint16_t)eax);
    *out_eax = eax;
    *out_edx = edx;
    t5 = XI_CALL_AT(-12, (uintptr_t)((uint32_t)edi), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0x479du);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1010337b:;
    arg1->f_20 = (uint16_t)((uint16_t)eax);
    arg1->f_24 = 0u;
    arg1->f_28 = 0u;
    arg1->f_2c = 0u;
    arg1->f_d0 = 0x190u;
    *out_eax = eax;
    t8 = XI_CALL_AT(-12, (uintptr_t)((uint32_t)edi), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0xd354u);
    eax = t8;
E_10103399:;
    arg1->f_d4 = (uint16_t)((uint16_t)eax);
    arg1->f_d6 = (uint16_t)0u;
    arg1->f_d8 = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) ntGameInit_inner_step_a(((a0) == 0x10103370u ? 1u : (a0) == 0x1010337bu ? 2u : (a0) == 0x10103399u ? 3u : 0u), (struct o_10103330_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
