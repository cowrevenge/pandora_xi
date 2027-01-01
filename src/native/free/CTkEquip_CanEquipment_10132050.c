/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132050 */
#define XI_TYPED
#include "CTkEquip_CanEquipment_10132050.h"
#include "CTkEquip_CanEquipment_get_global_helper_101cc600.h"
#include "menu_level_fn_100fd350_100fd350.h"
#include "player_get_sub_job_level_101cc5d0.h"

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
uintptr_t CTkEquip_CanEquipment(void *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (arg_0x4 == 0)
    {
        eax = in_eax;
        loc_4 = (uintptr_t)self;
        goto L_1013212e;
    }
    esi = arg_0x4;
    if (((struct o_10132050_5 *)esi)->f_14d4 == 0)
    {
        eax = ((struct o_10132050_5 *)esi)->f_14d4;
        loc_4 = (uintptr_t)self;
        goto L_1013212e;
    }
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(-24, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        loc_4 = (uintptr_t)self;
        goto L_1013212e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (!(g_10485824.f_0_1 & 1u))
    {
        loc_4 = (uintptr_t)self;
        goto L_1013212e;
    }
    if (((struct o_10132050_v12 *)eax)->f_70 == 0)
    {
        eax = ((struct o_10132050_v12 *)eax)->f_70;
        loc_4 = (uintptr_t)self;
        goto L_1013212e;
    }
    eax = ((struct o_10132050_v12 *)eax)->f_70;
    t4 = ((struct o_10084420_v29 *)eax)->f_ef;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)g_10485640.f_0_1)) << 0);
    t5 = g_10485640.f_0_1;
    t6 = player_get_sub_job_level(&pnx_callee_eax);
    if (((struct o_10132050_5 *)esi)->f_14d8 == 0)
    {
        eax = t6;
        loc_4 = (uintptr_t)self;
        goto L_1013212e;
    }
    eax = t6;
    edx = (uintptr_t)((struct o_10132050_5 *)esi)->f_14d8;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | t4;
    if (((struct o_10132050_5 *)esi)->f_14dc == 0)
    {
        loc_4 = (uintptr_t)self;
        goto L_1013212e;
    }
    edi = ((struct o_10132050_5 *)esi)->f_14dc;
    if (((struct o_10132050_5 *)esi)->f_14d0 == 0)
    {
        loc_4 = (uintptr_t)self;
        goto L_1013212e;
    }
    ebp = ((struct o_10132050_5 *)esi)->f_14d0;
    pf = PARITY((uint8_t)((struct o_10132050_5 *)esi)->f_14d0);
    zf = ((struct o_10132050_5 *)esi)->f_14d0 == 0;
    sf = ((int32_t)((struct o_10132050_5 *)esi)->f_14d0) < 0;
    if (((*((uint16_t *)edx)) & (1u << (ebx & 0x1fu))) == 0u)
    {
        loc_4 = 1u;
        goto L_1013212e;
    }
    ecx = *((uint16_t *)edx);
    pf = PARITY((uint8_t)((*((uint16_t *)edx)) & (1u << (ebx & 0x1fu))));
    zf = ((*((uint16_t *)edx)) & (1u << (ebx & 0x1fu))) == 0u;
    sf = ((int32_t)((*((uint16_t *)edx)) & (1u << (ebx & 0x1fu)))) < 0;
    if (((*edi) & (1u << (((uint8_t)((uint32_t)arg_0x4)) & 0x1fu))) == 0u)
    {
        loc_4 = 1u;
        goto L_1013212e;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
    edx = 1u << (((uint8_t)((uint32_t)arg_0x4)) & 0x1fu);
    if ((*((uint16_t *)ebp)) > ((uint8_t)eax))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint8_t)eax);
        loc_4 = 1u;
        goto L_1013212e;
    }
    *out_edx = (uint32_t)edx;
    t7 = CTkEquip_CanEquipment_get_global_helper();
    t8 = (uint32_t)(*out_edx);
    if (((struct o_10132050_5 *)esi)->f_14e0 == 0)
    {
        ecx = (uintptr_t)((struct o_10132050_5 *)esi)->f_14e0;
        edx = t8;
        goto L_10132111;
    }
    eax = t7;
    ecx = (uintptr_t)((struct o_10132050_5 *)esi)->f_14e0;
    edx = t8;
    if (((uint8_t)eax) < (*((uint8_t *)ecx)))
    {
        loc_4 = 1u;
        goto L_1013212e;
    }
L_10132111:;
    t9 = menu_level_fn_100fd350();
    return ((uint32_t)t9 & 0xffffff00u) | (((*((uint16_t *)((struct o_10132050_5 *)esi)->f_14d4)) & (uint32_t)t9) == 0u);
L_1013212e:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CanEquipment(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEquip_CanEquipment((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
