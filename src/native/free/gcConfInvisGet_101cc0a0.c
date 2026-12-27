/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc0a0 */
#define XI_TYPED
#include "gcConfInvisGet_101cc0a0.h"

/* not converted yet: mog_house_visiting_owner_get */
#ifdef XI_JUDGE32
#include "mog_house_visiting_owner_get_100f9600.h"
#define mog_house_visiting_owner_get(a0, a1) (mog_house_visiting_owner_get)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void mog_house_visiting_owner_get(uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkSocial_OnKeyDown_shared_step */
#ifdef XI_JUDGE32
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"
#define CTkSocial_OnKeyDown_shared_step(a0, a1) (CTkSocial_OnKeyDown_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkSocial_OnKeyDown_shared_step(uintptr_t, uintptr_t *);
#endif
void gcConfInvisGet(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = g_104dfd98;
    char cVar1;
    uintptr_t iVar2;
    cVar1 = (CTkSocial_OnKeyDown_shared_step((*out_eax), out_eax), (*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    iVar2 = (mog_house_visiting_owner_get(g_104dfd98, out_eax), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(iVar2 == 0)) & 0xffu));
    return;
}

#undef mog_house_visiting_owner_get
#undef CTkSocial_OnKeyDown_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfInvisGet(a0, a1, a2) gcConfInvisGet((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
