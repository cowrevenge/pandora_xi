/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204a50 */
#define XI_TYPED
#include "YkWndPartySolo1SubA_menu_levelsyn_a_10204a50.h"
#include "operator_delete_10311bf0.h"
#include "send_0x077_group_change2_100e9420.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndPartySolo1SubA_menu_levelsyn_a(void *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (((uint8_t)arg2) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = send_0x077_group_change2(((void *)(*out_ecx)), 0u, arg1 + 8u, 6u, 0u, out_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10385474), 0u, out_edx), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (g_10664400 == 0u)
    {
        eax = g_10664400;
    }
    else
    {
        eax = g_10664400;
        *out_eax = eax;
        t5 = (uint32_t)operator_delete(eax, out_eax, out_ecx);
        t6 = (*out_edx);
        g_10664400 = 0u;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1SubA_menu_levelsyn_a(a0, a1, a2, a3, a4, a5, a6, a7) YkWndPartySolo1SubA_menu_levelsyn_a((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
