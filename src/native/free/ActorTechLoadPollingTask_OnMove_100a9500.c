/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorTechLoadPollingTask_OnMove_100a9500.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "Scheduler_Execute_10056c70.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_SetCastMagicID_10085450.h"

uint32_t ActorTechLoadPollingTask_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100a9515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_100a9515;
    case 0x100a9526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_100a9526;
    case 0x100a9539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9539;
    case 0x100a954au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a954a;
    case 0x100a9554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9554;
    case 0x100a955du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a955d;
    case 0x100a9561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9561;
    case 0x100a9565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9565;
    case 0x100a956cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a956c;
    case 0x100a9574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9574;
    case 0x100a9578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9578;
    case 0x100a9580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9580;
    case 0x100a9584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9584;
    case 0x100a9592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9592;
    case 0x100a9597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a9597;
    case 0x100a959au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a959a;
    case 0x100a95a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a95a2;
    case 0x100a95c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a95c3;
    case 0x100a95e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a95e9;
    case 0x100a95fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; goto E_100a95fb;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u))), (*out_eax), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)), (*out_edx), out_edx);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ebp = t1;
        goto L_100a9526;
    }
    edx = t2;
    E_100a9515: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t4 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t3 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_100a9526: ;
    E_100a9526: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp));
    t6 = xi_ld32(XI_PTR(unsigned char *, ebp));
    t7 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t6 + 0x1e4u)), 0x12u, 0u, ebp, 0u, 0u);
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_100a95fb;
    }
    eax = t7;
    edx = t8;
    E_100a9539: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(1u));
    *out_edx = edx;
    XiActor_SetCastMagicID(XI_CAST(unsigned char *, ebp), 0u, (pnx_sp0_src - 0x1cu));
    t9 = (*out_edx);
    edx = t9;
    esi = 0u;
L_100a954a: ;
    E_100a954a: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 0x20u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    E_100a955d: ;
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x24u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 0x20u));
    E_100a9554: ;
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu)) + 0x1eu));
    }
    E_100a9561: ;
    if ((int32_t)esi >= (int32_t)ecx) goto L_100a959a;
    E_100a9565: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x20u)) == 0u) goto L_100a9574;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
    E_100a956c: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    t10 = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, ecx), esi, (*out_eax), ecx, (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_100a9580: ;
    E_100a9580: ;
    if (eax == 0u) goto L_100a9592;
    E_100a9584: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
    t14 = xi_ld32(XI_PTR(unsigned char *, eax));
    t15 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t14 + 0x1e4u)), 0x12u, 0u, eax, 0u, 0u);
    t16 = (*out_edx);
    if ((uint8_t)t15 != 0u)
    {
        edx = t16;
        goto L_100a9597;
    }
    edx = t16;
L_100a9592: ;
    E_100a9592: ;
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
L_100a9597: ;
    E_100a9597: ;
    esi = esi + 1u;
    goto L_100a954a;
L_100a9574: ;
    E_100a9574: ;
    if (esi != 0u) goto L_100a9592;
    E_100a9578: ;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XiActorHandle_GetActor(XI_CAST(unsigned char *, eax + 0x14u), (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    goto L_100a9580;
L_100a959a: ;
    E_100a959a: ;
    if (xi_ld8(pnx_sp0 + (-5)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-5));
    }
    else
    {
    E_100a95a2: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
        t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) + 4u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = t17;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t18 = CXiSkeletonActor_ReverseFindRes(0u, XI_CAST(unsigned char *, ebp), 0xffffffffu, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 7u, t17, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t19 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t18)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t18));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t18));
            edx = t19;
    E_100a95c3: ;
            t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
            t21 = xi_ld32(XI_PTR(unsigned char *, eax));
            { xi_st32(pnx_sp0 + (-28), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(t20)); t22 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, t20), (*out_esi), (pnx_sp0_src - 0x20u), out_edx); }
            t23 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
            t24 = Scheduler_Execute(XI_CAST(unsigned char *, t21), xi_ld32(pnx_sp0 + (-24)), ebp, t22, 0u, t22, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_edx);
            xi_st32(XI_PTR(unsigned char *, t24 + 0xacu), (uint32_t)(0x100a8db0u));
            xi_st32(XI_PTR(unsigned char *, t24 + 0xb0u), (uint32_t)(ebp));
            eax = t24;
        }
    }
    E_100a95e9: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t26 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t25 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t27 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t27;
    return (t26 & 0xffffff00u) | 1u;
L_100a95fb: ;
    E_100a95fb: ;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax & 0xffffff00u;
}
