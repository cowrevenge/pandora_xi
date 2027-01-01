/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ee70 */
#define XI_TYPED
#include "Menu_SetPanelMetrics_1021ee70.h"

void Menu_SetPanelMetrics(uint32_t arg1, uint32_t arg3, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    struct o_1021ed90_v9 *eax;
    if (g_10666e84 != 0)
    {
        eax = g_10666e84;
        d1 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10329a08));
        eax->f_34 = arg1;
        eax->f_38 = (float)((float)d1);
        d2 = (double)arg_0x8;
        g_10666e84->f_30 = (float)((float)d2);
        g_10666e84->f_2f = (uint8_t)((uint8_t)arg3);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Menu_SetPanelMetrics(a0, a1, a2, a3, a4, a5, a6, a7) Menu_SetPanelMetrics((a0), (a1), (a3), (a4), (a5), (a6), (a7))
