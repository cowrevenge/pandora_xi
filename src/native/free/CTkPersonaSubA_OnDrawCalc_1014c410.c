/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaSubA_OnDrawCalc_1014c410.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "CTkPersonaSubA_OnDrawCalc_inner_step_100f1020.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "get_job_master_level_100f0ff0.h"

uint32_t CTkPersonaSubA_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (gcMyroomDancerGet(&pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        edi = t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        loc_8 = t1;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
        ebx = (uint32_t)(uintptr_t)(self) + 0x24u;
        edi = 0u;
L_1014c439: ;
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(0u));
        if (edi != 0x17u)
        {
            *out_edx = edx;
            t4 = CTkPersonaSubA_OnDrawCalc_inner_step(edi, (*out_eax));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if ((uint8_t)t4 != 1u)
            {
                ecx = t5;
                edx = t6;
            }
            else
            {
                edx = t6;
                cf = (uint8_t)t4 < 1u;
                pf = PARITY((uint8_t)((uint8_t)t4 - 1u));
                zf = (uint8_t)((uint8_t)t4 - 1u) == 0u;
                sf = (int8_t)((uint8_t)t4 - 1u) < 0;
                of = (((uint8_t)t4 ^ 1u) & ((uint8_t)t4 ^ (uint8_t)((uint8_t)t4 - 1u))) >> 7u;
                t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) | 1u << (edi & 0x1fu);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t7));
                *out_ecx = t7;
                *out_edx = edx;
                t8 = get_job_master_level(edi, (*out_eax));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)((uint8_t)t8));
                ecx = t9;
                edx = t10;
            }
        }
        if ((int32_t)(edi + 1u) < 24)
        {
            ebx = ebx + 4u;
            edi = edi + 1u;
            goto L_1014c439;
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 0xfffffffeu));
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = CTkPersonaBattle_wraps_player_can_use_item_gate();
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if ((uint8_t)t11 == 0u)
        {
            ecx = t12;
            edx = t13;
            edi = loc_8;
        }
        else
        {
            edi = loc_8;
            if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 1u << ((XI_GLOBAL(uint32_t, 0x10485640u)) & 0x1fu)) == 0u)
            {
                ecx = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
                edx = 1u << ((XI_GLOBAL(uint32_t, 0x10485640u)) & 0x1fu);
            }
            else
            {
                ecx = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
                edx = 1u << ((XI_GLOBAL(uint32_t, 0x10485640u)) & 0x1fu);
                xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)((XI_GLOBAL(uint8_t, 0x10485699u))));
            }
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        ecx = t15;
        if (edi != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + 4u))));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1du), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + 7u))));
        }
    }
    else
    {
        ecx = t15;
        edx = t16;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint8_t)((XI_GLOBAL(uint8_t, 0x10485640u))));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1du), (uint8_t)((XI_GLOBAL(uint8_t, 0x10485642u))));
    }
    eax = 0u;
    ecx = 1u;
L_1014c4e7: ;
    if (ecx != 0x17u)
    {
        cf = ecx < 0x17u;
        pf = PARITY((uint8_t)(ecx - 0x17u));
        zf = ecx == 0x17u;
        sf = (int32_t)(ecx - 0x17u) < 0;
        of = ((ecx ^ 0x17u) & (ecx ^ ecx - 0x17u)) >> 0x1fu;
        if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 1u << (ecx & 0x1fu)) != 0u)
        {
            eax = eax + 1u;
        }
    }
    if ((int32_t)(ecx + 1u) < 24)
    {
        ecx = ecx + 1u;
        goto L_1014c4e7;
    }
    ecx = ecx + 1u;
    t17 = (uint32_t)((int32_t)(eax + 1u - (uint32_t)((int32_t)(eax + 1u) >> 0x1fu)) >> 1u) * 0xeu + 0x16u;
    t18 = ((uint32_t)((int32_t)(eax + 1u - (uint32_t)((int32_t)(eax + 1u) >> 0x1fu)) >> 1u) * 8u - (uint32_t)((int32_t)(eax + 1u - (uint32_t)((int32_t)(eax + 1u) >> 0x1fu)) >> 1u) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)));
    t19 = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    t20 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    *out_eax = t19;
    *out_edx = t18;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); t21 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t17, 0u, 0u, t20, t19, t18, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
}
