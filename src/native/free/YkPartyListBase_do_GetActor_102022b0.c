/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102022b0 */
#define XI_TYPED
#include "YkPartyListBase_do_GetActor_102022b0.h"
#include "CTkTarget_get_name_color_101505a0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "YkPartyListBase_do_GetCursolShape_10202350.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_wraps_GetSelectedActer */
#ifdef XI_JUDGE32
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"
#define TargetMenu_wraps_GetSelectedActer(a0, a1, a2, a3, a4) (TargetMenu_wraps_GetSelectedActer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void TargetMenu_wraps_GetSelectedActer(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkPartyListBase_do_GetActor(struct o_102022b0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    struct o_102022b0_v13 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102022b0_v8 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_103852ac;
    t2 = XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), (*out_edx), 0u, out_eax, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (TargetMenu_wraps_GetSelectedActer(0u, 0u, out_eax, out_ecx, out_edx), ((struct o_102022b0_v8 *)(*out_eax)));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-24) CTkTarget_get_name_color((uintptr_t)g_10578478, t2, (struct o_101505a0_2 *)t4, (struct o_101505a0_2 *)t1, 0xe0d04040u, (uint32_t)eax, (*out_edx), out_ecx, out_edx));
    t7 = (*out_edx);
    *out_eax = arg2;
    *out_edx = t7;
    t8 = (uint32_t)((uint32_t)((XI_AT(-16) YkPartyListBase_do_GetCursolShape(self, arg1, arg2, t6, 0u, ebx, edi, (*out_edx), 0u, 0u)), 0u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = (KaMenuBuff_fn_10193890(7u, out_eax, out_ecx, out_edx), (*out_eax));
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        ebx = t6;
        edi = (uintptr_t)t4;
        if (((struct o_1007a600_v18 *)g_1057876c)->f_59 != 0u)
        {
            if (ebx != 0xe0d04040u)
            {
                if (((struct o_102022b0_v8 *)edi) != 0)
                {
                    t12 = ((((struct o_102022b0_v8 *)edi)->f_88 & 0xffff00ffu) | (((((struct o_102022b0_v8 *)edi)->f_88 >> 8u) & 0xf9u) << 8u)) ^ 0x600u;
                    ((struct o_102022b0_v8 *)edi)->f_88 = t12;
                }
            }
        }
    }
    return;
}

#undef XiActorHandle_GetActor
#undef TargetMenu_wraps_GetSelectedActer

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_do_GetActor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkPartyListBase_do_GetActor((struct o_102022b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
