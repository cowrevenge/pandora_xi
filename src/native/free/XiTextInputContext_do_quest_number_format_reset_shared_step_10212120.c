/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212120 */
#define XI_TYPED
#include "XiTextInputContext_do_quest_number_format_reset_shared_step_10212120.h"

uintptr_t XiTextInputContext_do_quest_number_format_reset_shared_step(struct o_10212120_0 *param_1, struct o_10212120_1 *param_2)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    struct o_10093460_2 *t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = (uint32_t)param_1->f_c - 1u;
    t2 = param_1->f_8;
    esi = (uintptr_t)(&param_2->p_18);
    edi = (uintptr_t)t2;
    ecx = t1 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = t1 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)(param_1->f_8) - 1 + ((int32_t)((uint32_t)param_1->f_c))) = (uint8_t)0u;
    t3 = param_2->f_4;
    param_1->f_20 = (uint32_t)t3;
    t4 = param_2->f_8;
    param_1->f_24 = t4;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_do_quest_number_format_reset_shared_step(a0, a1) ((uint32_t)(uintptr_t)XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)(uintptr_t)(a0), (struct o_10212120_1 *)(uintptr_t)(a1)))
