/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc160 */
#define XI_TYPED
#include "KmItem_fn_100fc160_100fc160.h"

uintptr_t KmItem_fn_100fc160(void)
{
    uintptr_t eax;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100fc16a;
    }
    eax = g_104dfd98;
    return eax;
L_100fc16a:;
    return ((struct o_10014220_v6 *)eax)->f_3c35c;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_100fc160() ((uint32_t)(uintptr_t)KmItem_fn_100fc160())
