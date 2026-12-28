/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007e2a0 */
#define XI_TYPED
#include "cmd_storage_1007e2a0.h"

/* not converted yet: item_bag_window_open */
#ifdef XI_JUDGE32
#include "item_bag_window_open_101dae10.h"
#ifdef XI_STACK
#define item_bag_window_open(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25) ((uintptr_t)(item_bag_window_open)((a0), (uintptr_t)(a1), (uintptr_t)(a2), (uintptr_t)(a3), (uintptr_t)(a4), (uintptr_t)(a5), (uintptr_t)(a6), (uintptr_t)(a7), (uintptr_t)(a8), (uintptr_t)(a9), (uintptr_t)(a10), (uintptr_t)(a11), (uintptr_t)(a12), (uintptr_t)(a13), (uintptr_t)(a14), (uintptr_t)(a15), (uintptr_t)(a16), (uintptr_t)(a17), (uintptr_t)(a18), (uintptr_t)(a19), (uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
#else
#define item_bag_window_open(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25) ((uintptr_t)(item_bag_window_open)((a0), (uintptr_t)(a1), (uintptr_t)(a2), (uintptr_t)(a3), (uintptr_t)(a4), (uintptr_t)(a5), (uintptr_t)(a6), (uintptr_t)(a7), (uintptr_t)(a8), (uintptr_t)(a9), (uintptr_t)(a10), (uintptr_t)(a11), (uintptr_t)(a12), (uintptr_t)(a13), (uintptr_t)(a14), (uintptr_t)(a15), (uintptr_t)(a16), (uintptr_t)(a17), (uintptr_t)(a18), (uintptr_t)(a19), (uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
#endif
#else
extern uintptr_t item_bag_window_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define item_bag_window_open(sp, ...) (item_bag_window_open)(__VA_ARGS__)
#endif

void cmd_storage(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0;
    uintptr_t pnx_callee_ecx = 0;
    uintptr_t pnx_callee_esi = 0;
    uintptr_t window;

    *out_eax = g_10663768;
    window = item_bag_window_open(-20, 0, 0, *out_eax, 2, 0, 0, in_cf, in_df, g_10663768, in_ebp, in_ebx, in_edi, *out_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    if (window == 0)
    {
        param_3 = (uint32_t)(0u - param_3);
    }
    *out_eax = param_3;
    return;
}

#undef item_bag_window_open

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_storage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) cmd_storage((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))