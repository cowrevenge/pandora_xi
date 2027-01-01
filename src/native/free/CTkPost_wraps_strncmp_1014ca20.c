/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014ca20 */
#define XI_TYPED
#include "CTkPost_wraps_strncmp_1014ca20.h"

/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t CTkPost_wraps_strncmp(uintptr_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t t1;
    if (arg1 == 0)
    {
        eax = arg1;
        goto L_1014ca50;
    }
    if (((struct o_1014ca20_0 *)arg1)->f_0 == 7u)
    {
        ecx = ((struct o_1014ca20_0 *)arg1)->f_0;
        goto L_1014ca37;
    }
    ecx = ((struct o_1014ca20_0 *)arg1)->f_0;
    if (ecx != 0xbu)
    {
        eax = arg1;
        goto L_1014ca50;
    }
L_1014ca37:;
    t1 = ((uint32_t)fn_10312980(arg1 + 4u, (uintptr_t)(&g_10371a7c), 3u, 0u));
    if (t1 == 0u)
    {
        eax = (t1 & 0xffffff00u) | 1u;
        goto L_1014ca52;
    }
    eax = (t1 & 0xffffff00u) | 1u;
L_1014ca50:;
    eax = (uint32_t)eax & 0xffffff00u;
L_1014ca52:;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

#undef fn_10312980

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_wraps_strncmp(a0, a1) CTkPost_wraps_strncmp((uintptr_t)(uintptr_t)(a0))
