/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082b40 */
#define XI_TYPED
#include "XiActor_dtor_10082b40.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CTkInputCtrl_ReleaseActor_10157b10.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "XiActor_Unlink_10081b60.h"
#include "XiControlActor_OnDeleteActor_100aa870.h"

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
void XiActor_dtor(struct o_10082b40_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (struct o_n17971 *)c_1032cfe0;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) XiControlActor_OnDeleteActor((uintptr_t)self, (*out_edx), out_edx));
    t2 = (*out_edx);
    ((XI_AT(-12) XiActor_DeleteAttachments(0u, (struct o_10082b10_1 *)self, (*out_eax), t2, reg_esi, (struct o_10082b10_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = XiActorHandle_GetActor(-12, (uintptr_t)(&g_10487f74), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    if (t4 != (uintptr_t)self)
    {
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_edx = edx;
        XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_10487f74), 0, (*out_edx), out_edx);
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    t7 = XiActorHandle_GetActor(-12, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    if (t7 != (uintptr_t)self)
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        *out_edx = edx;
        XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_1047d600), 0, (*out_edx), out_edx);
        t9 = (*out_edx);
        edx = t9;
    }
    *out_edx = edx;
    t10 = (uintptr_t)(XI_AT(-12) ActorHandle_ResolveObject((struct o_10081600_0 *)(&g_10487f58), reg_esi, &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    if (t10 != (uintptr_t)self)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t10;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        t12 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_10487f58), 0, (*out_edx), out_edx);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
        *out_edx = edx;
        t14 = (XI_AT(-16) CTkInputCtrl_ReleaseActor((struct o_10157b10_0 *)ecx, (uintptr_t)self, eax, (*out_edx), out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_eax = eax;
    *out_edx = edx;
    XiActor_Unlink((struct o_10081b60_0 *)self);
    t16 = 0u;
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&self->a_44[1].f_8), 0, (*out_edx), out_edx);
    t19 = (*out_edx);
    self->f_70 = 0;
    self->f_b4 = 0u;
    *out_edx = t19;
    t20 = ActorHandle_Destructor((struct o_10002780_0 *)(&self->a_44[1].f_8));
    t21 = (*out_edx);
    *out_edx = t21;
    {
        *out_edx = t21;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t20, out_edx));
    }
    return;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiActor_dtor((struct o_10082b40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
