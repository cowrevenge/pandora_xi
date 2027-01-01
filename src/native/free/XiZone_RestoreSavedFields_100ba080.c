/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ba080 */
#define XI_TYPED
#include "XiZone_RestoreSavedFields_100ba080.h"

void XiZone_RestoreSavedFields(void)
{
    if (g_10488978 != 0)
    {
        ((struct o_10046380_v14 *)g_1065cb04)->f_138 = g_104882b0;
        ((struct o_10046380_v14 *)g_1065cb04)->f_13c = *(&g_10489108.a_5e0[65]);
    }
    g_10488978 = 0;
    return;
}
