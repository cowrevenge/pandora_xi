/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015f50 */
#define XI_TYPED
#include "XiExit_10015f50.h"
#include "XiFileManager_fileSystemUninit_101c4680.h"

uintptr_t XiExit(uintptr_t in_edx, uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_100013c0_t3 *t3;
    uintptr_t t4;
    if (g_10662dcc == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = g_10662dcc;
        reg_eax = in_eax;
        t1 = (XI_AT(-4) XiFileManager_fileSystemUninit((struct o_1015bc40_v133 *)ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        if (g_10662dcc != 0)
        {
            ecx = g_10662dcc;
            reg_eax = (uintptr_t)((struct o_10001240_v291 *)ecx)->f_0;
            t3 = ((struct o_10001240_v291 *)ecx)->f_0;
            t4 = XI_CALL_AT(0, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            eax = t4;
            g_10662dcc = 0u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiExit(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) XiExit((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
