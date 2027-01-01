/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec860 */
#define XI_TYPED
#include "item_clear_block_switch_routine_100ec860.h"
#include "send_clear_block_small_100ed430.h"

uint32_t item_clear_block_switch_routine(void *self, struct o_10038e10_v580 *arg3, uint32_t in_df, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg3->f_8 > 9u)
    {
        eax = arg3->f_8;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_100ec94b;
    }
    eax = arg3->f_8;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100ec880;
        case 1:
            ecx = 1u;
            goto L_100ec8af;
        case 2:
            goto L_100ec8fb;
        case 9:
            ecx = 3u;
            goto L_100ec92a;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ecx = 4u;
            edx = in_edx;
            goto L_100ec94b;
        default:
            XI_TRAP(0x0ec879u, "switch");
    }
    return 0;
L_100ec880:;
    t8 = g_104dfd98;
    ((struct o_10014220_v6 *)t8)->f_19510 = 2u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1951b = (uint8_t)1u;
    t9 = arg3->f_8;
    ((struct o_10014220_v6 *)g_104dfd98)->f_19514 = t9;
    *out_edx = t8;
    return (t9 & 0xffffff00u) | 1u;
L_100ec8af:;
    (send_clear_block_small(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    ((struct o_10014220_v6 *)g_104dfd98)->f_19510 = 6u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1951b = (uint8_t)1u;
    t6 = g_104dfd98;
    edi = g_104dfd98 + 0x194c0u;
    eax = 0u;
    ecx = 0x14u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t7 = arg3->f_8;
    ((struct o_10014220_v6 *)g_104dfd98)->f_19514 = t7;
    *out_edx = t6;
    return (t7 & 0xffffff00u) | 1u;
L_100ec8fb:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_19510 = 5u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1951b = (uint8_t)1u;
    t5 = arg3->f_8;
    ((struct o_10014220_v6 *)g_104dfd98)->f_19514 = t5;
    return (t5 & 0xffffff00u) | 1u;
L_100ec92a:;
    *out_ecx = (uint32_t)ecx;
    (send_clear_block_small(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = g_104dfd98;
    ((struct o_10014220_v6 *)t3)->f_19510 = 8u;
    t4 = g_104dfd98;
    ((struct o_10014220_v6 *)t4)->f_1951b = (uint8_t)1u;
    eax = t4;
    ecx = t2;
    edx = t3;
L_100ec94b:;
    (send_clear_block_small(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    ((struct o_10014220_v6 *)g_104dfd98)->f_19510 = 7u;
    t10 = g_104dfd98;
    ((struct o_10014220_v6 *)t10)->f_1951b = (uint8_t)1u;
    t11 = arg3->f_8;
    ((struct o_10014220_v6 *)g_104dfd98)->f_19514 = t11;
    *out_edx = t10;
    return (t11 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_clear_block_switch_routine(a0, a1, a2, a3, a4, a5, a6) item_clear_block_switch_routine((void *)(uintptr_t)(a0), (struct o_10038e10_v580 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
