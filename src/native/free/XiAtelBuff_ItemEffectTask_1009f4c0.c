/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ItemEffectTask_1009f4c0.h"
#include "enQueSet_100ddd20.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmScheduler_LoadAndKill_10062e80.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void XiAtelBuff_ItemEffectTask(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double d30;
    double d34;
    double d35;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0x200u) == 0u) goto L_1009f787;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu)) != 0u) goto L_1009f787;
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10330ebcu));
    *out_eax = eax;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t2 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t1), 0x10330ebcu, in_edx, &pnx_callee_eax, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        ecx = t3;
        goto L_1009f50b;
    }
    eax = t2;
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    t6 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, t5), eax, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_ecx);
    if ((uint8_t)t6 == 0u) goto L_1009f787;
    ecx = t7;
L_1009f50b: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) & 0x10000000u) == 0u) goto L_1009f787;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) >= 100)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u));
        ecx = ecx - 0x235bu;
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u));
        ecx = ecx + 0x1330u;
    }
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au)) > 0xbu) goto L_1009f787;
    edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au));
    switch (edx)
    {
    case 0: goto L_1009f54e;
    case 10: goto L_1009f56f;
    case 11: goto L_1009f596;
    case 1: goto L_1009f5bc;
    case 2: goto L_1009f6d2;
    case 3: goto L_1009f725;
    case 4: goto L_1009f748;
    case 5: case 6: case 7: case 8: case 9: goto L_1009f787;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1009f54e: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x30736572u));
    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t49)) + 0x298u)), 0x12u, 0u, t49, 0u, 3u, 0x30736572u, t49, 0u);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au), (uint8_t)(0xau));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1009f56f: ;
    t47 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x30736572u));
    *out_eax = eax;
    t48 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47)) + 0x2a0u)), 0x12u, 0u, t47, 0u, 2u, 0x30736572u, t47);
    if ((uint8_t)t48 == 1u) goto L_1009f787;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au), (uint8_t)(0xbu));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1009f596: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x74737266u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)ecx));
    YmScheduler_LoadAndExecute(t46, 0u, (uint32_t)(int16_t)ecx, 0x74737266u, t46, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1009f5bc: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x74737266u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(int16_t)ecx));
    *out_eax = t21;
    *out_edx = edx;
    t22 = YmScheduler_IsLoadedSchedulerMoving(XI_CAST(unsigned char *, ecx), t21, 0x74737266u, t21, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), (uint32_t)(int16_t)ecx, &pnx_callee_eax, out_edx);
    t23 = (*out_edx);
    if ((uint8_t)t22 == 0u)
    {
        edx = t23;
        edi = (uint32_t)(int16_t)ecx;
        goto L_1009f695;
    }
    edx = t23;
    edi = (uint32_t)(int16_t)ecx;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) == 0x2cu)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        goto L_1009f640;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu)) == 0x2cu) goto L_1009f640;
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x74737266u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_ecx = ecx;
    *out_edx = edx;
    YmScheduler_LoadAndKill(t24, edi, 0x74737266u, t24, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x72637473u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    *out_eax = t27;
    t28 = YmScheduler_LoadAndExecute(t27, 0u, edi, 0x72637473u, t27, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x32736572u));
    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0xa0u)))) + 0x298u)), 0x12u, 0u, t29, 0u, 3u, 0x32736572u, t29, 0u);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au), (uint8_t)(4u));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1009f640: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x152u)) == 0u) goto L_1009f787;
    eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x152u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint16_t)eax));
    d30 = (double)(float)(double)(int32_t)(uint16_t)eax;
    xi_stf32(pnx_sp0 + (-4), (float)((float)d30));
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = CTkInputCtrl_fn_10014cf0((uint16_t)eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    d34 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t32;
    *out_edx = t33;
    d35 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d34);
    xi_fpush(pnx_st, pnx_top, d35);
    t36 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x152u), (uint16_t)((uint16_t)t36));
    if ((uint16_t)t36 != 0u) goto L_1009f787;
    ecx = t37;
    edx = t38;
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x74737266u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_edx = edx;
    YmScheduler_LoadAndKill(t39, edi, 0x74737266u, t39, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx);
    t40 = (*out_edx);
    edx = t40;
L_1009f695: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t41));
    t42 = xi_ld32(XI_PTR(unsigned char *, 0x1035b6e0u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15bu)) * 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15bu));
    t43 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15bu));
    t44 = YmScheduler_LoadAndExecute(t41, 0u, edi, t42, t41, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx);
    t45 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x152u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au), (uint8_t)((uint8_t)(t45 + 1u)));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1009f6d2: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, 0x1035b6e0u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15bu)) * 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(int16_t)ecx));
    *out_eax = t16;
    t17 = YmScheduler_IsLoadedSchedulerMoving(XI_CAST(unsigned char *, (uint32_t)(int16_t)ecx), t15, t16, t15, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), (uint32_t)(int16_t)ecx, &pnx_callee_eax, out_edx);
    if ((uint8_t)t17 != 0u) goto L_1009f787;
    eax = t17;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x32736572u));
    *out_eax = eax;
    t19 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18)) + 0x298u)), 0x12u, 0u, t18, 0u, 3u, 0x32736572u, t18, 0u);
    t20 = xi_ld32(pnx_sp0 + (-12));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15au)) + 1u)));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = t20;
    return;
L_1009f725: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) & 0x200u) == 0u) goto L_1009f77c;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x59u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, reg_ebp, (*out_ecx), (*out_edi), (*out_edx), (*out_edx), 0x59u, &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u) goto L_1009f787;
    eax = t12;
    ecx = t13;
    edx = t14;
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
L_1009f769: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    enQueSet(eax, 0x10u, 0u, out_edx);
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
L_1009f77c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(eax & 0xefffffffu));
L_1009f787: ;
    return;
L_1009f748: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) & 0x200u) == 0u) goto L_1009f77c;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x59u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, reg_ebp, (*out_ecx), (*out_edi), (*out_edx), (*out_edx), 0x59u, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u) goto L_1009f787;
    eax = t9;
    ecx = t10;
    edx = t11;
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(1u));
    goto L_1009f769;
    return;
}
