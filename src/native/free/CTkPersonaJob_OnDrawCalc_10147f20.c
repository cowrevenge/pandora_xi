/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10147f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaJob_OnDrawCalc_10147f20.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "get_job_level_100f0fb0.h"

uint32_t CTkPersonaJob_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t loc_4;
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
    uint32_t t23;
    uint32_t t24;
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
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        loc_4 = t1;
        t4 = (xi_ld32(XI_PTR(unsigned char *, edi + 8u)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, edi + 8u)) & 0xfeu);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(t4));
        ebx = (uint32_t)(uintptr_t)(self) + 0x20u;
        edi = 0u;
L_10147f4d: ;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = get_job_level(edi, (*out_eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)((uint8_t)t5));
        if ((int32_t)(edi + 1u) < 24)
        {
            ecx = t6;
            edx = t7;
            ebx = ebx + 4u;
            edi = edi + 1u;
            goto L_10147f4d;
        }
        ecx = t6;
        edx = t7;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = CTkPersonaBattle_wraps_player_can_use_item_gate();
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if ((uint8_t)t8 == 0u)
        {
            eax = t8;
            ecx = t9;
            edx = t10;
            edi = loc_4;
        }
        else
        {
            edx = t10;
            edi = loc_4;
            t11 = (uint8_t)((XI_GLOBAL(uint32_t, 0x10485640u)) >> 8u);
            t12 = (XI_GLOBAL(uint32_t, 0x10485640u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)t12 * 4u + 0x20u), (uint32_t)(t11));
            eax = (uint8_t)t12;
            ecx = t11;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    }
    else
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t13 = CTkPersonaBattle_wraps_player_can_use_item_gate();
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if ((uint8_t)t13 == 0u)
        {
            eax = t13;
            ecx = t14;
            edx = t15;
            if (edi != 0u)
            {
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + 4u))));
                t18 = xi_ld8(XI_PTR(unsigned char *, edi + 7u));
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint8_t)((uint8_t)t18));
                edx = (edx & 0xffffff00u) | t18;
            }
        }
        else
        {
            eax = t13;
            edx = t15;
            t16 = (XI_GLOBAL(uint8_t, 0x10485640u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)((uint8_t)t16));
            t17 = (XI_GLOBAL(uint8_t, 0x10485642u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint8_t)((uint8_t)t17));
            eax = (eax & 0xffffff00u) | t17;
            edx = (edx & 0xffffff00u) | t16;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    }
    else
    {
        ecx = 1u;
        ebx = 0u;
L_10147fc8: ;
        if (ecx != 0x17u)
        {
            cf = ecx < 0x17u;
            pf = PARITY((uint8_t)(ecx - 0x17u));
            zf = ecx == 0x17u;
            sf = (int32_t)(ecx - 0x17u) < 0;
            of = ((ecx ^ 0x17u) & (ecx ^ ecx - 0x17u)) >> 0x1fu;
            if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) & 1u << (ecx & 0x1fu)) != 0u)
            {
                ebx = ebx + 1u;
            }
        }
        if ((int32_t)(ecx + 1u) < 24)
        {
            ecx = ecx + 1u;
            goto L_10147fc8;
        }
        ecx = ecx + 1u;
        t19 = (uint32_t)((int32_t)(ebx + 1u - (uint32_t)((int32_t)(ebx + 1u) >> 0x1fu)) >> 1u) * 0xeu + 0x16u;
        t20 = ((uint32_t)((int32_t)(ebx + 1u - (uint32_t)((int32_t)(ebx + 1u) >> 0x1fu)) >> 1u) * 8u - (uint32_t)((int32_t)(ebx + 1u - (uint32_t)((int32_t)(ebx + 1u) >> 0x1fu)) >> 1u) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) - xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u)));
        t21 = (t19 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86u));
        t22 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u));
        *out_eax = t21;
        *out_edx = t20;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); t23 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t19, 0u, 0u, t22, t21, t20, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    *out_edx = edx;
    return eax;
}
