/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5ef0 */
#define XI_TYPED
#include "YkMyroom_TargetAction_101d5ef0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkMyroom_fn_10123e80_10123e80.h"

/* not converted yet: YkMyroom_GetAnyFurniture */
#ifdef XI_JUDGE32
#include "YkMyroom_GetAnyFurniture_101d3e70.h"
#ifdef XI_STACK
#define YkMyroom_GetAnyFurniture(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YkMyroom_GetAnyFurniture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define YkMyroom_GetAnyFurniture(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YkMyroom_GetAnyFurniture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YkMyroom_GetAnyFurniture(uintptr_t, uintptr_t *, uintptr_t *);
#define YkMyroom_GetAnyFurniture(sp, ...) (YkMyroom_GetAnyFurniture)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_YkMyroom_find_furniture_by_actor */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#ifdef XI_STACK
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkMyroom_YkMyroom_find_furniture_by_actor)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkMyroom_YkMyroom_find_furniture_by_actor)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkMyroom_YkMyroom_find_furniture_by_actor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, ...) (YkMyroom_YkMyroom_find_furniture_by_actor)(__VA_ARGS__)
#endif
void YkMyroom_TargetAction(struct o_101d5ef0_0 *self, uintptr_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_100e1c30_v245 *eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_100e1c30_v245 *t4;
    uintptr_t t5;
    *out_edx = in_edx;
    YkMyroom_fn_10123e80(reg_eax);
    t1 = (*out_edx);
    if (arg1 != 0)
    {
        edx = t1;
        goto L_101d5f2a;
    }
    edx = t1;
    *out_edx = edx;
    t2 = ((uint32_t)YkMyroom_GetAnyFurniture(-8, (uintptr_t)self, &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    self->f_7e6 = (uint16_t)((uint16_t)t2);
    if (((uint16_t)t2) != 0u)
    {
        goto L_101d5f61;
    }
    edx = t3;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ec94), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_101d5f2a:;
    *out_edx = edx;
    t4 = ((struct o_100e1c30_v245 *)YkMyroom_YkMyroom_find_furniture_by_actor(-12, (uintptr_t)self, arg1, (*out_edx), out_edx));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        goto L_101d5f61;
    }
    eax = t4;
    edx = t5;
    if (eax->f_a == 0xeu)
    {
        goto L_101d5f52;
    }
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ecbc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_101d5f52:;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037eca8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_101d5f61:;
    return;
}

#undef YkMyroom_GetAnyFurniture
#undef YkMyroom_YkMyroom_find_furniture_by_actor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_TargetAction(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) YkMyroom_TargetAction((struct o_101d5ef0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
