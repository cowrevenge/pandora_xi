/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fad00 */
#define XI_TYPED
#include "YkWndMapMain_fn_101fad00_101fad00.h"

/* not converted yet: YkWndMapMain_HideItem */
#ifdef XI_JUDGE32
#include "YkWndMapMain_HideItem_101fad40.h"
#define YkWndMapMain_HideItem(a0, a1) (YkWndMapMain_HideItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void YkWndMapMain_HideItem(uintptr_t, uintptr_t);
#endif
void YkWndMapMain_fn_101fad00(uintptr_t param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    (YkWndMapMain_HideItem(param_1, 0), 0u);
    iVar2 = 10;
    puVar1 = (uint32_t)(((param_2 * 0x140) + 0x174) + ((int)param_1));
    do
    {
        if (((char)((struct o_100b3690_v1 *)puVar1)->f_0) < '\0')
        {
            ((struct o_100b3690_v1 *)puVar1)->f_0 = (uint16_t)(((struct o_100b3690_v1 *)puVar1)->f_0 | 1);
        }
        puVar1 = (uintptr_t)((((struct o_100b3690_v1 *)puVar1) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101fad00(a0, a1, a2, a3) YkWndMapMain_fn_101fad00((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
