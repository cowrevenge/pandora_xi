/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_dtor_10082b40.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CTkInputCtrl_ReleaseActor_10157b10.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "XiActor_Unlink_10081b60.h"
#include "XiControlActor_OnDeleteActor_100aa870.h"

void XiActor_dtor(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1032cfe0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((XiControlActor_OnDeleteActor((uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    (XiActor_DeleteAttachments(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, t2, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 != (uint32_t)(uintptr_t)(self))
    {
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f74u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 != (uint32_t)(uintptr_t)(self))
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        edx = t9;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if (t10 != (uint32_t)(uintptr_t)(self))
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f58u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t14 = (uint32_t)(uintptr_t)((CTkInputCtrl_ReleaseActor(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t16 = (uint32_t)(uintptr_t)((XiActor_Unlink((uint32_t)(uintptr_t)(self)), 0u));
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (uint32_t)(uintptr_t)((XiActorHandle_SetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t19 = (*out_edx);
    xi_st32(self + (112), (uint32_t)(0u));
    xi_st32(self + (180), (uint32_t)(0u));
    *out_edx = t19;
    t20 = (uint32_t)(uintptr_t)((ActorHandle_Destructor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu)), 0u));
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t21;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t20, t21); return;
    return;
}
