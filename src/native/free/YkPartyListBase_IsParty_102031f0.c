/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102031f0 */
#define XI_TYPED
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"

uintptr_t YkPartyListBase_IsParty(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg2) == 0u)
    {
        edi = 0x12u;
    }
    else
    {
        edi = 6u;
    }
    if (((int32_t)edi) <= 0)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_10203241;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
    edx = (uintptr_t)(((struct o_10663af0 *)&g_10663ad8.f_18));
    esi = 0u;
L_10203214:;
    if (((struct o_102031f0_v6 *)edx)->a_0[0].a_0[0].f_62 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102031f0_v6 *)edx)->a_0[0].a_0[0].f_62;
        goto L_10203239;
    }
    if (((struct o_102031f0_v6 *)edx)->a_0[0].a_0[0].f_0 != arg1)
    {
        eax = ((struct o_102031f0_v6 *)edx)->a_0[0].a_0[0].f_0;
        goto L_10203239;
    }
    eax = ((struct o_102031f0_v6 *)edx)->a_0[0].a_0[0].f_0;
    if (((uint8_t)arg3) != 0u)
    {
        goto L_10203249;
    }
    *out_edx = edx;
    t1 = YkWndSearchMain_fn_10201eb0(edx - 0x18u);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_10203249;
    }
    eax = t1;
    edx = t2;
L_10203239:;
    if (((int32_t)(esi + 1u)) < ((int32_t)edi))
    {
        edx = (uint32_t)edx + 0x7cu;
        esi = esi + 1u;
        goto L_10203214;
    }
L_10203241:;
    return (uint32_t)eax & 0xffffff00u;
L_10203249:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_IsParty(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkPartyListBase_IsParty((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
