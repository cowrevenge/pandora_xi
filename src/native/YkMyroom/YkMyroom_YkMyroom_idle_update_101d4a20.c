/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d4a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_idle_update_101d4a20.h"
#include "CTkInputCtrl_SetTargetMyroomCallBack_101594d0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkIsDebug_101d2af0.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_IsFurnitureInited_101d5120.h"
#include "YkMyroom_YkMyroom_CheckMogTimer_101d5410.h"
#include "YkMyroom_YkMyroom_queue_job_change_request_101d3260.h"
#include "YkMyroom_YkMyroom_update_actor_visibility_101d4c80.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YkMyroom_fn_101d6000_101d6000.h"
#include "YkWndItemCtrlPlnt_Init_10207360.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "gcMyroomJobChangeSet_100f0f30.h"

void YkMyroom_YkMyroom_idle_update(uint32_t pnx_entry, struct YkMyroom *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101d4a40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4a40;
    case 0x101d4a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4a56;
    case 0x101d4a5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4a5d;
    case 0x101d4a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4a73;
    case 0x101d4a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4a80;
    case 0x101d4a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4a8d;
    case 0x101d4a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4a97;
    case 0x101d4a9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4a9c;
    case 0x101d4abdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4abd;
    case 0x101d4ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4ac1;
    case 0x101d4ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4ad9;
    case 0x101d4ae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4ae9;
    case 0x101d4af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4af9;
    case 0x101d4b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b07;
    case 0x101d4b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b16;
    case 0x101d4b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b1d;
    case 0x101d4b21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b21;
    case 0x101d4b3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b3e;
    case 0x101d4b45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b45;
    case 0x101d4b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b56;
    case 0x101d4b5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b5d;
    case 0x101d4b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b6a;
    case 0x101d4b95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d4b95;
    default: break;
    }
E_101d4a20:
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (CTkInputCtrl_SetTargetMyroomCallBack(XI_CAST(uint32_t *, t1), 0x101d6040u), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (YkMyroom_fn_100a0080(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    if ((uint16_t)t5 == 0u)
    {
        eax = t5;
        edx = t6;
        edi = t5;
    }
    else
    {
        eax = t5;
        edx = t6;
        edi = t5;
E_101d4a40:
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (242)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
E_101d4a56:
            xi_st32(XI_PTR(unsigned char *, eax) + (304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (304)) | 8u));
        }
    }
E_101d4a5d:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x101d5580u, 0x0u, 0u, 0u, 0u, 0u);
    t7 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u) goto L_101d4b95;
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = t7;
E_101d4a73:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101d4b95;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101d4a80:
    if ((XI_GLOBAL(uint8_t, 0x106631d0u)) != 0u) goto L_101d4b95;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106631d0u));
E_101d4a8d:
    if ((self->field_0x812) != 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x812);
E_101d4a97:
        if ((uint16_t)edi == 0u) goto L_101d4af9;
E_101d4a9c:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)edi * 4u));
        t8 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)edi * 4u));
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)edi * 4u))) + (160));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t10 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t9 == 0u)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            goto L_101d4ae9;
        }
        eax = t10;
        ecx = t11;
        edx = t12;
        edi = t9;
E_101d4abd:
        if (eax == 0u) goto L_101d4ae9;
E_101d4ac1:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t13 = YmScheduler_IsLoadedSchedulerMoving(XI_CAST(unsigned char *, ecx), 0x13aeu, 0x6e69616du, edi, eax, 0u, edi, edx, 0u, 0x13aeu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if ((uint8_t)t13 != 0u)
        {
            edx = t15;
            goto L_101d4b16;
        }
        eax = t13;
        ecx = t14;
        edx = t15;
E_101d4ad9:
        t16 = (eax & 0xffffff00u) | (self->field_0x814);
        t17 = (ecx & 0xffffff00u) | (self->field_0x813);
        eax = t16;
        ecx = t17;
        loc_c = t16;
        loc_10 = t17;
L_101d4b07: ;
E_101d4b07:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        gcMyroomJobChangeSet(XI_CAST(unsigned char *, loc_10), loc_c, loc_c, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_edx);
        self->field_0x812 = (uint8_t)(0u);
;
        edx = t22;
    }
L_101d4b16: ;
E_101d4b16:
    if ((self->field_0x18) == 0u)
    {
        eax = (self->field_0x18);
    }
    else
    {
        eax = (self->field_0x18);
E_101d4b1d:
        self->field_0x18 = (uint32_t)(eax - 1u);
;
        eax = eax - 1u;
    }
E_101d4b21:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t23 = (YkMyroom_YkMyroom_queue_job_change_request(XI_PTRP(struct YkMyroom *, self), eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t24 = (*out_edx);
    t25 = YkWndItemCtrlPlnt_Init(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))), t24, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t26;
    t27 = YkMyroom_fn_101d6000();
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 != 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    else
    {
        eax = t27;
        edx = t29;
E_101d4b3e:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t30 = (YkIsDebug(XI_PTRP(unsigned char *, self), 0u, 0u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
E_101d4b45:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t33 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_ecx), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 == (self->field_0x23))
    {
        eax = t33;
        ecx = (t34 & 0xffffff00u) | (self->field_0x23);
        edx = t35;
    }
    else
    {
        eax = t33;
        ecx = (t34 & 0xffffff00u) | (self->field_0x23);
        edx = t35;
E_101d4b56:
        if ((self->field_0x1c) != 0u)
        {
E_101d4b5d:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t36 = (YkMyroom_ChangeMode(0u, XI_PTRP(unsigned char *, self), 0u, 0xffffffffu, 1u, edi, edx, in_esi, in_zf, in_ebp, in_ebx, edi, in_esi, 0u, 0xffffffffu, 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
        }
    }
E_101d4b6a:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t39 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_ecx), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    self->field_0x23 = (uint8_t)((uint8_t)t39);
;
    *out_edx = t40;
    t41 = (YkMyroom_YkMyroom_CheckMogTimer(XI_PTRP(struct YkMyroom *, self), 0u, 0u, 0u, edi, edx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t42 = (*out_edx);
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t42;
    t43 = (YkMyroom_YkMyroom_update_actor_visibility(0u, XI_PTRP(struct YkMyroom *, self), in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t44 = (*out_edx);
    *out_edx = t44;
    t45 = pnx_gcall(0x101d4d90u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    YkMyroom_IsFurnitureInited((uint32_t)(uintptr_t)(self), t45, 0u, 0u, edi, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_101d4ae9: ;
E_101d4ae9:
    t18 = (edx & 0xffffff00u) | (self->field_0x814);
    t19 = (eax & 0xffffff00u) | (self->field_0x813);
    eax = t19;
    edx = t18;
    loc_c = t18;
    loc_10 = t19;
    goto L_101d4b07;
L_101d4af9: ;
E_101d4af9:
    t20 = (ecx & 0xffffff00u) | (self->field_0x814);
    t21 = (edx & 0xffffff00u) | (self->field_0x813);
    ecx = t20;
    edx = t21;
    loc_c = t20;
    loc_10 = t21;
    goto L_101d4b07;
L_101d4b95: ;
E_101d4b95:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
