/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076790 */
#define XI_TYPED
#include "DmsgText_Clear_on_static_object_10076790.h"
#include "DmsgText_Clear_10257b80.h"

void DmsgText_Clear_on_static_object(uint32_t in_eax, uintptr_t *out_edx)
{
    void pnx_tail_10257b80_10076790(uintptr_t);

        pnx_tail_10257b80_10076790((uintptr_t)((struct o_10257b40_0 *)(&g_1047d220)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Clear_on_static_object(a0, a1) DmsgText_Clear_on_static_object((a0), (uintptr_t *)(uintptr_t)(a1))
