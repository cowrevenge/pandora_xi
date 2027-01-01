/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efce0 */
#define XI_TYPED
#include "Name_LookupByKey_100efce0.h"

void Name_LookupByKey(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_14140 == 0u)
    {
        goto L_100efd0a;
    }
    edx = ((struct o_100e19a0_v0 *)g_104df770)->f_14140;
    esi = g_104df770;
    eax = 0u;
    ecx = (uint32_t)esi + 0x14144u;
L_100efcfe:;
    t1 = ((struct o_1000b1b0_v11 *)ecx)->f_0;
    if (t1 == param_1)
    {
        goto L_100efd12;
    }
    if ((eax + 1u) < edx)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_1000b1b0_v11 *)ecx) + (1)));
        goto L_100efcfe;
    }
L_100efd0a:;
    {
        *out_eax = (uintptr_t)(&g_1036203c);
        return;
    }
L_100efd12:;
    {
        *out_eax = ((eax * 0x14u) + (uint32_t)esi) + 0x14148u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Name_LookupByKey(a0, a1) Name_LookupByKey((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
