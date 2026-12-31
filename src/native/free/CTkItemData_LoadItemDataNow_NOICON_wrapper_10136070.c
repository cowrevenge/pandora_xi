/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136070 */
#define XI_TYPED
#include "CTkItemData_LoadItemDataNow_NOICON_wrapper_10136070.h"

/* not converted yet: CTkItemData_LoadItemDataNow_NOICON */
#ifdef XI_JUDGE32
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#ifdef XI_STACK
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkItemData_LoadItemDataNow_NOICON(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_LoadItemDataNow_NOICON(sp, ...) (CTkItemData_LoadItemDataNow_NOICON)(__VA_ARGS__)
#endif
uint32_t CTkItemData_LoadItemDataNow_NOICON_wrapper(struct o_100e5380_2 *arg1, struct o_100eafc0_v8 *arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = arg2->f_0;
    t2 = CTkItemData_LoadItemDataNow_NOICON(-12, 0x0u, (uintptr_t)g_10621808, t1, in_edi, edx, in_esi, in_edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_10136090;
    }
    eax = t2;
    return (uint32_t)eax & 0xffffff00u;
L_10136090:;
    arg1->f_2 = (uint16_t)arg2->f_0;
    t4 = arg2->f_2;
    arg1->f_1 = (uint8_t)((uint8_t)t4);
    arg1->f_0 = (uint8_t)((((uint32_t)arg3 << 2u) & 0xfdu) | 1u);
    return (((uint32_t)eax | t4) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef CTkItemData_LoadItemDataNow_NOICON

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_LoadItemDataNow_NOICON_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CTkItemData_LoadItemDataNow_NOICON_wrapper((struct o_100e5380_2 *)(uintptr_t)(a0), (struct o_100eafc0_v8 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
