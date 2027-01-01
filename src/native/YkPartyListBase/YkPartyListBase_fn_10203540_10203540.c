/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203540 */
#define XI_TYPED
#include "YkPartyListBase_fn_10203540_10203540.h"

void YkPartyListBase_fn_10203540(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t in_ebx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t t1;
    eax = 0u;
    ecx = (uintptr_t)(((struct o_10663af0 *)&g_10663ad8.f_18));
    ebx = in_ebx;
L_1020354c:;
    if (((struct o_10203540_v1 *)ecx)->f_62 == 0u)
    {
        ebx = (ebx & 0xffffff00u) | ((struct o_10203540_v1 *)ecx)->f_62;
        goto L_10203557;
    }
    ebx = (ebx & 0xffffff00u) | ((struct o_10203540_v1 *)ecx)->f_62;
    t1 = ((struct o_10203540_v1 *)ecx)->f_0;
    if (t1 == param_1)
    {
        goto L_10203566;
    }
L_10203557:;
    if ((uintptr_t)((((struct o_10203540_v1 *)ecx) + (1))) < (uintptr_t)(&g_106643a8))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_10203540_v1 *)ecx) + (1)));
        goto L_1020354c;
    }
    eax = eax + 1u;
    eax = 0xffffffffu;
L_10203566:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_fn_10203540(a0, a1) YkPartyListBase_fn_10203540((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
