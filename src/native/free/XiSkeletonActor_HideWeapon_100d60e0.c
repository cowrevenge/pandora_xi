/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d60e0 */
#define XI_TYPED
#include "XiSkeletonActor_HideWeapon_100d60e0.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "KzObject_fn_1002c710_1002c710.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"

/* not converted yet: XiSkeletonActor_set_weapon_visible */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_set_weapon_visible_1002c730.h"
#ifdef XI_STACK
#define XiSkeletonActor_set_weapon_visible(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(XiSkeletonActor_set_weapon_visible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define XiSkeletonActor_set_weapon_visible(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(XiSkeletonActor_set_weapon_visible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t XiSkeletonActor_set_weapon_visible(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_set_weapon_visible(sp, ...) (XiSkeletonActor_set_weapon_visible)(__VA_ARGS__)
#endif
void XiSkeletonActor_HideWeapon(struct o_100d60e0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_1026a120_v3 **t2;
    uintptr_t t3;
    struct o_1026a120_v3 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((int32_t)arg1) >= 0)
    {
        goto L_100d60f8;
    }
    if (((int32_t)arg1) > 9)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100d6169;
    }
L_100d60f8:;
    t1 = (((uint32_t)arg1 + 0x30u) << 0x18u) | 0x706577u;
    *out_edx = in_edx;
    t2 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_0[413]), out_eax), ((struct o_1026a120_v3 **)(*out_eax)));
    t3 = (*out_edx);
    if ((*t2) == 0)
    {
        eax = (uintptr_t)t2;
        edx = t3;
        goto L_100d615f;
    }
    edx = t3;
    ebp = (uintptr_t)(*t2);
    loc_8 = t1;
L_100d611c:;
    *out_edx = edx;
    t4 = (KzObject_GetOsmResFile((uintptr_t)((struct o_100d60e0_v13 *)ebp), out_eax), ((struct o_1026a120_v3 **)(*out_eax)));
    t5 = (*out_edx);
    if ((*t4) == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        goto L_100d6150;
    }
    edx = t5;
    esi = 0u;
    edi = (uintptr_t)(*t4);
L_100d612b:;
    *out_edx = edx;
    t6 = (XI_AT(-32) KzObject_fn_1002c710((uintptr_t)(&self->a_0[413]), esi, edx, esi, out_edx));
    t7 = (uint32_t)(*out_edx);
    if (t6 != loc_8)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        edx = t7;
        *out_eax = arg2;
        *out_edx = (uint32_t)edx;
        t8 = XiSkeletonActor_set_weapon_visible(-64, (uintptr_t)(&self->a_0[413]), esi, arg2, 1u, arg2, out_eax, &pnx_callee_ecx, out_edx);
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    }
    if (((struct o_100d60e0_v13 *)edi)->f_4 != 0)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uintptr_t)((struct o_100d60e0_v13 *)edi)->f_4;
        goto L_100d612b;
    }
L_100d6150:;
    if (((struct o_100d60e0_v13 *)ebp)->f_4 != 0)
    {
        ebp = (uintptr_t)((struct o_100d60e0_v13 *)ebp)->f_4;
        goto L_100d611c;
    }
L_100d615f:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uint32_t)(XI_AT(-32) XiSkeletonActor_XiSkeletonActor_part_is_shown((struct o_100d6180_0 *)self, arg1, edx, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_100d6169:;
    *out_edx = edx;
    return;
}

#undef XiSkeletonActor_set_weapon_visible

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_HideWeapon(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) XiSkeletonActor_HideWeapon((struct o_100d60e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
