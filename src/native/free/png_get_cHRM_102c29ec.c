/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c29ec */
#define XI_TYPED
#include "png_get_cHRM_102c29ec.h"

void png_get_cHRM(uint32_t param_1, struct o_102c29ec_1 *param_2, double *param_3, double *param_4, double *param_5, double *param_6, double *param_7, double *param_8, double *param_9, double *param_10, uintptr_t *out_eax)
{
    if (((param_1 == 0) || (param_2 == 0)) || ((param_2->f_8 & 4) == 0))
    {
        *out_eax = 0;
        return;
    }
    if (param_3 != 0)
    {
        *param_3 = (double)((double)param_2->f_80);
    }
    if (param_4 != 0)
    {
        *param_4 = (double)param_2->f_84;
    }
    if (param_5 != 0)
    {
        *param_5 = (double)param_2->f_88;
    }
    if (param_6 != 0)
    {
        *param_6 = (double)param_2->f_8c;
    }
    if (param_7 != 0)
    {
        *param_7 = (double)param_2->f_90;
    }
    if (param_8 != 0)
    {
        *param_8 = (double)param_2->f_94;
    }
    if (param_9 != 0)
    {
        *param_9 = (double)param_2->f_98;
    }
    if (param_10 != 0)
    {
        *param_10 = (double)param_2->f_9c;
    }
    *out_eax = 4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_cHRM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) png_get_cHRM((a0), (struct o_102c29ec_1 *)(uintptr_t)(a1), (double *)(uintptr_t)(a2), (double *)(uintptr_t)(a3), (double *)(uintptr_t)(a4), (double *)(uintptr_t)(a5), (double *)(uintptr_t)(a6), (double *)(uintptr_t)(a7), (double *)(uintptr_t)(a8), (double *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
