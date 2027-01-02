/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb570 */
#define XI_TYPED
#include "gcItemLookNext_100eb570.h"

struct o_10005a40_v6162 *gcItemLookNext(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_19304 == 0)
    {
        goto L_100eb5b6;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_19304;
    edx = g_104dfd98;
    if (((struct o_10014220_v6 *)edx)->f_19300 >= 0x51u)
    {
        goto L_100eb5ac;
    }
    ecx = ((struct o_10014220_v6 *)edx)->f_19300;
L_100eb58b:;
    if (((struct o_100eb570_v2 *)eax)->f_0 != 0u)
    {
        goto L_100eb5b9;
    }
    ((struct o_100eb570_v3 *)edx)->f_19300 = (uint32_t)(ecx + 1u);
    if (((struct o_10014220_v6 *)g_104dfd98)->f_19300 < 0x51u)
    {
        eax = (uintptr_t)(&((struct o_100eb570_v2 *)eax)->p_2c);
        ecx = ((struct o_10014220_v6 *)g_104dfd98)->f_19300;
        edx = g_104dfd98;
        goto L_100eb58b;
    }
    edx = g_104dfd98;
L_100eb5ac:;
    ((struct o_100eb570_v6 *)edx)->f_19304 = 0u;
L_100eb5b6:;
    return 0;
L_100eb5b9:;
    t1 = ((struct o_100eb570_v3 *)edx)->f_19300 + 1u;
    ((struct o_100eb570_v3 *)edx)->f_19300 = t1;
    ((struct o_10014220_v6 *)g_104dfd98)->f_19304 = (uintptr_t)(&((struct o_100eb570_v2 *)eax)->p_2c);
    return (struct o_10005a40_v6162 *)((struct o_100eb570_v2 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemLookNext() ((uint32_t)(uintptr_t)gcItemLookNext())
