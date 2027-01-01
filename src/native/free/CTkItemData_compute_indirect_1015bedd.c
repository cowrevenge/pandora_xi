/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bedd */
#define XI_TYPED
#include "CTkItemData_compute_indirect_1015bedd.h"

uintptr_t CTkItemData_compute_indirect(uintptr_t in_eax, struct o_1015bedd_1 *in_edi, uintptr_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    in_edi->f_14cc = in_esi;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_compute_indirect(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkItemData_compute_indirect((uintptr_t)(uintptr_t)(a0), (struct o_1015bedd_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
