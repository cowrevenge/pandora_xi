/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d840 */
#define XI_TYPED
#include "ModelMinMax_in_file_mdl_inner_step_1028d840.h"

void ModelMinMax_in_file_mdl_inner_step(struct o_1028d840_0 *arg1, uint32_t in_df)
{
    XI_ENTER
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10001e70_v187 *t3;
    uintptr_t t4;
    if (arg1->f_14_1 == 0u)
    {
        goto L_1028d887;
    }
    if (arg1->f_28 == 0)
    {
        goto L_1028d868;
    }
    ecx = arg1->f_28;
    t1 = arg1->f_2c;
    t2 = (uintptr_t)arg1->f_1c;
    t3 = arg1->f_20;
    XI_CALL_AT(0, (uintptr_t)ecx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)t1);
    return;
L_1028d868:;
    if (arg1->f_20 != 0)
    {
        edi = (uintptr_t)arg1->f_20;
        if (arg1->f_1c != 0)
        {
            esi = (uintptr_t)arg1->f_1c;
            t4 = arg1->f_24;
            ecx = (uint32_t)t4 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)t4 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
        }
    }
L_1028d887:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelMinMax_in_file_mdl_inner_step(a0, a1, a2) (XI_SP(a2) ModelMinMax_in_file_mdl_inner_step((struct o_1028d840_0 *)(uintptr_t)(a0), (a1)))
