/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f46b0 */
#define XI_TYPED
#include "MogLayout4Menu_OnDrawCalc_101f46b0.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a6, a7) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkMyroom_YkMyroom_find_furniture_by_actor */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#define YkMyroom_YkMyroom_find_furniture_by_actor(a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkMyroom_YkMyroom_find_furniture_by_actor)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t YkMyroom_YkMyroom_find_furniture_by_actor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void MogLayout4Menu_OnDrawCalc(struct o_1010ba90_v2 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = g_106631d4;
    uintptr_t uVar1;
    struct o_1005e360_v2 *iVar2;
    uVar1 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)(*out_ecx), &pnx_callee_eax), pnx_callee_eax);
    iVar2 = ((struct o_1005e360_v2 *)YkMyroom_YkMyroom_find_furniture_by_actor((*out_ecx), uVar1, (*out_edx), out_edx));
    if ((iVar2 != 0) && (((int16_t)iVar2->f_a) != 0xe))
    {
        (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), param_1->f_8, 1, in_eax, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout4Menu_OnDrawCalc(a0, a1, a2, a3, a4, a5) MogLayout4Menu_OnDrawCalc((struct o_1010ba90_v2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
