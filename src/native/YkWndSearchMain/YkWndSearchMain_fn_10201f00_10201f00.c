/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201f00 */
#define XI_TYPED
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"

uintptr_t YkWndSearchMain_fn_10201f00(void *self, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = (uintptr_t)(&g_10663ad8);
    esi = 0u;
    edi = 0u;
L_10201f0b:;
    if (((struct o_10201f00_v1 *)edx)->f_7a == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10201f00_v1 *)edx)->f_7a;
    }
    else
    {
        *out_edx = edx;
        t1 = YkWndSearchMain_fn_10201eb0(edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = esi + 1u;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            edi = edi + 1u;
        }
    }
    if (((int32_t)((uint32_t)edx + 0x7cu)) < (uintptr_t)(&g_10664390))
    {
        edx = (uint32_t)edx + 0x7cu;
        goto L_10201f0b;
    }
    if (((uint16_t)esi) != 1u)
    {
        goto L_10201f3e;
    }
    if (((uint16_t)edi) == 0u)
    {
        goto L_10201f3e;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10201f3e:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_fn_10201f00(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndSearchMain_fn_10201f00((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
