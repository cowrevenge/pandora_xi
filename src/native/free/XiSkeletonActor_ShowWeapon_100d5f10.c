/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5f10 */
#define XI_TYPED
#include "XiSkeletonActor_ShowWeapon_100d5f10.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "KzObject_fn_1002c710_1002c710.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: XiSkeletonActor_set_weapon_visible */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_set_weapon_visible_1002c730.h"
#define XiSkeletonActor_set_weapon_visible(a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(XiSkeletonActor_set_weapon_visible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t XiSkeletonActor_set_weapon_visible(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_part_is_hidden */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_part_is_hidden_100d5fe0.h"
#define XiSkeletonActor_XiSkeletonActor_part_is_hidden(a0, a1, a2, a4, a5) (XiSkeletonActor_XiSkeletonActor_part_is_hidden)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiSkeletonActor_XiSkeletonActor_part_is_hidden(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_part_is_shown */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"
#define XiSkeletonActor_XiSkeletonActor_part_is_shown(a0, a1, a2, a4) (XiSkeletonActor_XiSkeletonActor_part_is_shown)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiSkeletonActor_XiSkeletonActor_part_is_shown(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiSkeletonActor_ShowWeapon(struct o_100d5f10_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_1026a120_v3 **t2;
    uint32_t t3;
    struct o_1026a120_v3 **t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)arg1) >= 0)
    {
        goto L_100d5f2d;
    }
    if (((int32_t)arg1) > 9)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100d5fd2;
    }
L_100d5f2d:;
    t1 = (((uint32_t)arg1 + 0x30u) << 0x18u) | 0x706577u;
    *out_edx = in_edx;
    t2 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->p_674), out_eax), ((struct o_1026a120_v3 **)(*out_eax)));
    t3 = (uint32_t)(*out_edx);
    if ((*t2) == 0)
    {
        edx = t3;
        goto L_100d5f93;
    }
    edx = t3;
    ebp = (uintptr_t)(*t2);
    loc_8 = t1;
L_100d5f50:;
    *out_edx = (uint32_t)edx;
    t4 = (KzObject_GetOsmResFile((uintptr_t)((struct o_1001b340_v0 *)ebp), out_eax), ((struct o_1026a120_v3 **)(*out_eax)));
    t5 = (uint32_t)(*out_edx);
    if ((*t4) == 0)
    {
        edx = t5;
        goto L_100d5f84;
    }
    edx = t5;
    esi = 0u;
    edi = (uintptr_t)(*t4);
L_100d5f5f:;
    *out_edx = edx;
    t6 = KzObject_fn_1002c710((uintptr_t)(&self->p_674), esi, edx, esi, out_edx);
    t7 = (uint32_t)(*out_edx);
    if (t6 != loc_8)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        *out_edx = (uint32_t)edx;
        XiSkeletonActor_set_weapon_visible((uintptr_t)(&self->p_674), esi, arg2, 0u, arg2, out_eax, &pnx_callee_ecx, out_edx);
        t8 = (uint32_t)(*out_edx);
        edx = t8;
    }
    if (((struct o_1001b340_v0 *)edi)->f_4 != 0)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uintptr_t)((struct o_1001b340_v0 *)edi)->f_4;
        goto L_100d5f5f;
    }
L_100d5f84:;
    if (((struct o_1001b340_v0 *)ebp)->f_4 != 0)
    {
        ebp = (uintptr_t)((struct o_1001b340_v0 *)ebp)->f_4;
        goto L_100d5f50;
    }
L_100d5f93:;
    if (self->f_70 == 0)
    {
        ebx = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)(&self->p_674) & 0xffffff00u)));
    }
    else
    {
        eax = (uintptr_t)self->f_70;
        ebx = ((((struct o_1005e710_0 *)eax)->f_128 >> 6u) & 0xffffff00u) | ((((struct o_1005e710_0 *)eax)->f_128 >> 6u) & 1u);
    }
    *out_edx = (uint32_t)edx;
    t9 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, out_eax), (*out_eax));
    t10 = (uint32_t)(*out_edx);
    if (t9 != 1u)
    {
        eax = t9;
        edx = t10;
        goto L_100d5fca;
    }
    eax = t9;
    edx = t10;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_100d5fca;
    }
    *out_eax = eax;
    *out_edx = edx;
    t11 = (uint32_t)((uint32_t)(XiSkeletonActor_XiSkeletonActor_part_is_hidden((uintptr_t)self, arg1, edx, &pnx_callee_ecx, out_edx), 0u));
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    return;
L_100d5fca:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (uint32_t)((uint32_t)(XiSkeletonActor_XiSkeletonActor_part_is_shown((uintptr_t)self, arg1, edx, out_edx), 0u));
    t14 = (uint32_t)(*out_edx);
    eax = t13;
    edx = t14;
L_100d5fd2:;
    *out_edx = (uint32_t)edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ShowWeapon(a0, a1, a2, a3, a4, a5, a6, a7) XiSkeletonActor_ShowWeapon((struct o_100d5f10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
