/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7620 */
#define XI_TYPED
#include "ErrorReport_alloc_callback_node_inner_step_100f7620.h"

/* not converted yet: NetCellFont_InitRequestD_wrapper */
#ifdef XI_JUDGE32
#include "NetCellFont_InitRequestD_wrapper_100f2760.h"
#define NetCellFont_InitRequestD_wrapper(a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_InitRequestD_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t NetCellFont_InitRequestD_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t ErrorReport_alloc_callback_node_inner_step(uintptr_t arg1, uintptr_t arg2, struct o_100f7620_2 *arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_104df908 != 0)
    {
        ecx = g_104df908;
        goto L_100f7630;
    }
    return 2u;
L_100f7630:;
    *out_eax = arg1;
    *out_edx = arg2;
    t1 = NetCellFont_InitRequestD_wrapper(ecx, arg1, arg2, (uintptr_t)arg3, out_eax, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_alloc_callback_node_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)ErrorReport_alloc_callback_node_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100f7620_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
