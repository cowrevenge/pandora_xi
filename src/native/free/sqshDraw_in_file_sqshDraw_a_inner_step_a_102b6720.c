/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6720 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshDraw_in_file_sqshDraw_a_inner_step_a_102b6720.h"

void sqshDraw_in_file_sqshDraw_a_inner_step_a(struct o_102b6720_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_918;
    param_1->f_54 = t1;
    param_1->f_18 = 3u;
    t2 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_91c;
    param_1->f_1c = 3u;
    param_1->f_58 = t2;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_920 == 0)
    {
        param_1->f_5c = 0u;
        param_1->f_20 = 0u;
    }
    else
    {
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_920;
        param_1->f_5c = ecx;
        param_1->f_20 = 2u;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_930 == 0)
    {
        param_1->f_60 = 0u;
        param_1->f_24 = 0u;
    }
    else
    {
        ecx = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_930;
        param_1->f_60 = ecx;
        param_1->f_24 = 3u;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_928 == 0)
    {
        param_1->f_64 = 0u;
        param_1->f_28 = 0u;
    }
    else
    {
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_928;
        param_1->f_64 = ecx;
        param_1->f_28 = 3u;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_92c == 0)
    {
        param_1->f_68 = 0u;
        param_1->f_2c = 0u;
    }
    else
    {
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_92c;
        param_1->f_68 = ecx;
        param_1->f_2c = 3u;
    }
    ecx = (uintptr_t)(&param_1->p_40);
    edx = 2u;
L_102b67d3:;
    ((struct o_101be870_v7 *)ecx)[15].f_0 = 0u;
    ((struct o_101be870_v7 *)ecx)->f_0 = 0u;
    if (edx != 1u)
    {
        ecx = (uintptr_t)((((struct o_101be870_v7 *)ecx) + (1)));
        edx = edx - 1u;
        goto L_102b67d3;
    }
    t3 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
    param_1->f_14 = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_in_file_sqshDraw_a_inner_step_a(a0, a1, a2, a3) sqshDraw_in_file_sqshDraw_a_inner_step_a((struct o_102b6720_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
