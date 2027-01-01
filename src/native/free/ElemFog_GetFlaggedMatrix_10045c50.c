/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10045c50 */
#define XI_TYPED
#include "ElemFog_GetFlaggedMatrix_10045c50.h"

void ElemFog_GetFlaggedMatrix(struct o_10045c50_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = param_1->f_10c;
    if (!(((uint32_t)t1 >> 3u) & 1u))
    {
        eax = t1;
        goto L_10045c6f;
    }
    {
        *out_eax = g_1047cf7c + 0x810u;
        return;
    }
L_10045c6f:;
    t2 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t3 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t2;
    t4 = (((uint32_t)eax >> 0xdu) & 1u) + ((((uint32_t)eax >> 0xeu) & 1u) * 2u);
    if (t4 == 1u)
    {
        ecx = t3;
        eax = g_1047bfa8 + 0xd10u;
    }
    else
    {
        eax = t4 - 1u;
        ecx = t3;
        if (((uint32_t)eax) == 1u)
        {
            eax = g_1047bfa8 + 0xd50u;
        }
        else
        {
            eax = ((uint32_t)eax) - 1u;
            if (((uint32_t)eax) == 1u)
            {
                eax = g_1047bfa8 + 0xc10u;
            }
            else
            {
                eax = g_1047bfa8 + 0xb90u;
            }
        }
    }
    t5 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t6 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t6)->f_a90 = t5;
    ((struct o_10027de0_v40 *)t6)->a_a10[(int32_t)((uint32_t)t5)].f_0 = (uintptr_t)((struct o_10027de0_9 *)ecx);
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemFog_GetFlaggedMatrix(a0, a1) ElemFog_GetFlaggedMatrix((struct o_10045c50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
