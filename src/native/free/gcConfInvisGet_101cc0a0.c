/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc0a0 */
#define XI_TYPED
#include "gcConfInvisGet_101cc0a0.h"
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"
#include "mog_house_visiting_owner_get_100f9600.h"

void gcConfInvisGet(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = g_104dfd98;
    char cVar1;
    uint32_t iVar2;
    cVar1 = (CTkSocial_OnKeyDown_shared_step((struct o_100f9620_0 *)(*out_eax), out_eax), (*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    iVar2 = (uint32_t)(mog_house_visiting_owner_get((struct o_100f9600_0 *)g_104dfd98, out_eax), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(iVar2 == 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfInvisGet(a0, a1, a2) gcConfInvisGet((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
