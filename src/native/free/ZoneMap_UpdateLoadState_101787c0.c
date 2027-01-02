/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101787c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_UpdateLoadState_101787c0.h"
#include "KO_fn_10178ac0_10178ac0.h"
#include "VCalibrate2_es_anmo_shared_step_a_1017a630.h"
#include "XiActor_fn_100852d0_100852d0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_request_indoor_change_shared_step_10176dd0.h"
#include "XiZone_wraps_InitArea_10186d30.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmResource_fn_10071060_10071060.h"
#include "ZoneMap_set_zone_id_10178d90.h"
#include "gcZoneSubMapChangeSet_100fc680.h"
#include "identity_arg_passthrough_10178dd0.h"
#include "send_0x0F2_submapchange_wrapper_10178790.h"

void ZoneMap_UpdateLoadState(struct o_101787c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101787c0_v63 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10010d20_v859 l_8;
    struct o_101787c0_v63 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10177d00_t3 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_10010d20_v859 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct x_XiDateTime *t8;
    struct o_101787c0_v63 *t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (self->a_14[3].f_0_4 == 0)
    {
        eax = self->a_14[3].f_0_4;
        goto L_101788ec;
    }
    eax = self->a_14[3].f_0_4;
    if (eax == 1u)
    {
        goto L_101787df;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) == 1u)
    {
        edx = in_edx;
        goto L_1017881b;
    }
    return;
L_101787df:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)self->a_14[2].f_4_4)) * XI_BY(120, 240))) != 0)
    {
        eax = self->a_14[2].f_4_4;
        edx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)self->a_14[2].f_4_4)) * XI_BY(120, 240));
        l_14.f_0 = eax;
        (XI_AT(-24) KO_fn_10178ac0((struct o_10178ac0_0 *)self, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    }
    t1 = self->a_14[3].f_4_4;
    l_14.f_0 = t1;
    l_18.f_0 = (uintptr_t)(&l_8);
    self->a_14[4].f_0_4 = 1u;
    *out_edx = t1;
    t2 = ((struct o_10010d20_v859 *)(XI_AT(-28) ZoneMap_set_zone_id(0u, (struct o_10178d90_1 *)self, (struct o_1002a3b0_v477 *)(&l_8), t1, (*out_edi), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)));
    t3 = (*out_edx);
    self->a_14[3].f_8_4 = t2->f_0;
    t4 = (uint32_t)self->a_14[3].f_0_4 + 1u;
    self->a_14[3].f_0_4 = t4;
    edx = t3;
L_1017881b:;
    *out_edx = edx;
    t5 = self->a_14[2].f_4_4;
    t6 = YmResource_fn_10071060((struct o_10071060_0 *)(&self->a_14[3].f_8_4), (*out_edx), out_edx);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        goto L_101788f3;
    }
    edx = t7;
    edi = (struct o_10177d00_t3 *)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)t5)) * XI_BY(120, 240)));
    if (((int32_t)self->a_14[3].f_4_4) >= 700)
    {
        eax = self->a_14[3].f_4_4;
        goto L_1017884c;
    }
    eax = self->a_14[3].f_4_4;
    ecx = (uint32_t)self->a_14[3].f_4_4 + 0x64u;
    if (((int32_t)eax) < 600)
    {
        goto L_10178852;
    }
L_1017884c:;
    ecx = (uint32_t)eax + 0x144f7u;
L_10178852:;
    l_14.f_0 = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (identity_arg_passthrough(ecx, &pnx_callee_eax), ((struct x_XiDateTime *)pnx_callee_eax));
    }
    l_14.f_0 = (uintptr_t)t8;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((struct o_101787c0_v63 *)(XI_AT(-28) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_4), (struct o_10004ed0_0 *)t8, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)reg_ebp, (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t10 = (*out_edx);
    if (t9->f_0 == 0)
    {
        edx = t10;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t9->f_0;
        edx = t10;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
    *(uintptr_t *)((unsigned char *)edi + XI_BY(0x54, 0xa8)) = eax;
    self->a_14[4].f_0_4 = 0u;
    if ((*(uintptr_t *)((unsigned char *)edi + XI_BY(0x54, 0xa8))) == 0)
    {
        ecx = *(uintptr_t *)((unsigned char *)edi + XI_BY(0x54, 0xa8));
    }
    else
    {
        ecx = *(uintptr_t *)((unsigned char *)edi + XI_BY(0x54, 0xa8));
        *out_edx = edx;
        t11 = (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t12 = (uintptr_t)((void *)(*out_ecx));
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    t14 = ((uint32_t)eax & 0xffff0000u) | self->a_14[3].f_4_2;
    l_14.f_0 = t14;
    l_18.f_0 = 1u;
    *out_edx = edx;
    t15 = gcZoneSubMapChangeSet(((void *)(*out_ecx)), 1u, t14, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_edx);
    g_10376ee8.f_0_1 = (uint8_t)((uint8_t)t15);
    t17 = self->a_14[3].f_4_4;
    self->f_17c = t17;
    l_14.f_0 = 1u;
    *out_edx = t16;
    XiZone_request_indoor_change_shared_step((void *)(&self->p_34330), 1u);
    t18 = 0u;
    t19 = (*out_edx);
    t20 = VCalibrate2_es_anmo_shared_step_a((struct o_1017a630_0 *)self);
    l_14.f_0 = (uintptr_t)edi;
    t21 = *(uintptr_t *)((unsigned char *)edi + XI_BY(0x54, 0xa8));
    l_18.f_0 = t21;
    *out_edx = t21;
    (XI_AT(-28) XiZone_wraps_InitArea(t21, (uintptr_t)edi, (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_14.f_0 = 0x30317665u;
    *out_ecx = t22;
    *out_edx = t23;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XiZone_FindSubArea(0x30317665u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    self->a_14[3].f_c_4 = t24;
    (XI_AT(-20) XiActor_fn_100852d0(0u, (*out_eax), t26, (*out_esi), (struct o_100852d0_4 *)(*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    self->a_14[3].f_0_4 = 0u;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_101788ec:;
    send_0x0F2_submapchange_wrapper((struct o_10178790_0 *)self, eax, out_ecx, out_edx);
L_101788f3:;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_UpdateLoadState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) ZoneMap_UpdateLoadState((struct o_101787c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
