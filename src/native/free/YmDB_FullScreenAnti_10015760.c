/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015760 */
#define XI_TYPED
#include "YmDB_FullScreenAnti_10015760.h"

uint32_t YmDB_FullScreenAnti(void)
{
    uint32_t t1;
    uint32_t t2;
    g_10456984.f_0 = 0u;
    *((uint32_t *)&g_10456984.p_c) = 0u;
    t1 = *((uint32_t *)&g_10456984.p_18);
    *(&g_10456984.f_8) = 0xffffffffu;
    *(&g_10456984.f_10) = 1u;
    *(&g_10456984.f_14) = 1u;
    g_104569a0 = 0xcdf23b55u;
    t2 = (t1 & 0xffffff00u) | (((t1 & 0x8fu) | 0x80u) & 0xf0u);
    *((uint32_t *)&g_10456984.p_18) = t2;
    g_104569a4 = 0xff1600afu;
    return t2;
    return 0u;
}
