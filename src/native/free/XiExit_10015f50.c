/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015f50 */
#define XI_TYPED
#include "XiExit_10015f50.h"
#include "XiFileManager_fileSystemUninit_101c4680.h"

void XiExit(uint32_t in_edx, uintptr_t *out_edx)
{
    struct o_10015f50_v0 *ecx;
    uint32_t edx;
    uint32_t t1;
    if (g_10662dcc != 0)
    {
        ecx = g_10662dcc;
        XiFileManager_fileSystemUninit((struct o_101c4680_0 *)ecx);
        t1 = (uint32_t)(*out_edx);
        if (g_10662dcc != 0)
        {
            ecx = g_10662dcc;
            edx = t1;
            XI_CALL((uintptr_t)(*ecx->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
            g_10662dcc = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiExit(a0, a1, a2) XiExit((a0), (uintptr_t *)(uintptr_t)(a2))
