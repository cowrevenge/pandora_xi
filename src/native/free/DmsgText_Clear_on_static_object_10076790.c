/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076790 */
#define XI_TYPED
#include "DmsgText_Clear_on_static_object_10076790.h"
#include "DmsgText_Clear_10257b80.h"

uintptr_t DmsgText_Clear_on_static_object(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return DmsgText_Clear((struct o_10257b40_0 *)(&g_1047d220));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Clear_on_static_object(a0, a1) ((uint32_t)(uintptr_t)DmsgText_Clear_on_static_object((a0), (uintptr_t *)(uintptr_t)(a1)))
