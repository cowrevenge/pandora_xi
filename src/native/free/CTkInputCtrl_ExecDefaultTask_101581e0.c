/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101581e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_ExecDefaultTask_101581e0.h"
#include "CKaTarget_CheckValidChar_10157c60.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_SearchTargetedAtelWork_10157d60.h"
#include "CTkInputCtrl_SendKeyEvent_10159420.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "XiActorHandle_GetActor_10081550.h"

void CTkInputCtrl_ExecDefaultTask(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101581fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101581fa;
    case 0x10158203u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158203;
    case 0x10158206u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158206;
    case 0x10158208u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158208;
    case 0x1015820du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015820d;
    case 0x10158221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158221;
    case 0x10158229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158229;
    case 0x10158236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158236;
    case 0x10158240u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158240;
    case 0x10158243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158243;
    case 0x1015824du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015824d;
    case 0x10158252u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158252;
    case 0x10158262u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158262;
    case 0x10158265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158265;
    case 0x1015826fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015826f;
    case 0x1015827au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015827a;
    case 0x10158282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10158282;
    case 0x1015829au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015829a;
    case 0x1015829eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015829e;
    case 0x101582a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101582a7;
    case 0x101582b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101582b5;
    case 0x101582b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101582b8;
    case 0x101582c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101582c1;
    case 0x101582ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101582cc;
    case 0x101582e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101582e1;
    default: break;
    }
E_101581e0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = CTkInputCtrl_fn_10123a70(0x3eu, 0x30u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x30u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
E_101581fa:
        if ((xi_ld8(self + (92)) & 3u) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (92));
E_10158206:
            loc_c = 1u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (92));
E_10158203:
            loc_c = 0u;
        }
E_10158208:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (uint32_t)(uintptr_t)(CTkInputCtrl_FreeNotice((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_c, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_1015820d:
    *out_ebx = 0u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = CTkInputCtrl_fn_10123a70(0x3eu, 0x45u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x45u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 1u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
E_10158221:
        if (xi_ld8(self + (80)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (80));
E_10158236:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t12 = CTkInputCtrl_SendKeyEvent(0u, 3u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
            t13 = (*out_edx);
            xi_st8(self + (80), (uint8_t)(0u));
            eax = t12;
            edx = t13;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (80));
E_10158229:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t10 = CTkInputCtrl_SendKeyEvent(0u, 2u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
            t11 = (*out_edx);
            xi_st8(self + (80), (uint8_t)(1u));
            eax = t10;
            edx = t11;
        }
E_10158240: ;
    }
E_10158243:
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1015824d:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t14 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_10158252:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        ecx = 0u;
        edx = t17;
    }
    else
    {
        eax = t16;
        edx = t17;
E_10158262:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
    }
E_10158265:
    if (xi_ld32(self + (184)) == 0u)
    {
        eax = xi_ld32(self + (184));
    }
    else
    {
        eax = xi_ld32(self + (184));
E_1015826f:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u));
E_1015827a:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u)
            {
E_10158282:
                xi_st8(self + (156), (uint8_t)(0u));
                xi_st32(self + (184), (uint32_t)(0u));
                xi_st32(self + (188), (uint32_t)(0u));
                xi_st32(self + (192), (uint32_t)(0u));
            }
        }
    }
E_1015829a:
    if (ecx != 0u)
    {
E_1015829e:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (368)) == 1u)
        {
E_101582a7:
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (196)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_101582b5:
                ecx = ecx + 0x28u;
            }
E_101582b8:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t18 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t19 = (*out_edx);
            if (t18 == 0u)
            {
                eax = t18;
                edx = t19;
E_101582c1:
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t20 = (CTkInputCtrl_SearchTargetedAtelWork((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                if (t20 != 0u)
                {
                    eax = t20;
E_101582cc:
                    t21 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
                    t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                    CKaTarget_CheckValidChar(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), t22, t21, 0u, 0u, (pnx_esp - 0x14u));
                }
            }
        }
    }
E_101582e1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
