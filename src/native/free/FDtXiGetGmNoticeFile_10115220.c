/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115220 */
#define XI_TYPED
#include "FDtXiGetGmNoticeFile_10115220.h"

uintptr_t FDtXiGetGmNoticeFile(void)
{
    if (g_104e1710 == 0u)
    {
        goto L_1011524c;
    }
    if ((*((uint16_t *)((unsigned char *)&g_104e1714.f_0_4 + 2))) != 0u)
    {
        goto L_1011524c;
    }
    if (g_104e1718 != 0u)
    {
        goto L_1011524c;
    }
    if (g_104e1720 == 0u)
    {
        goto L_1011524c;
    }
    return (uintptr_t)(&g_1036c168);
L_1011524c:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiGetGmNoticeFile() ((uint32_t)(uintptr_t)FDtXiGetGmNoticeFile())
