/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c4c0 */
#define XI_TYPED
#include "FaqHelp_Update_1021c4c0.h"
#include "FaqHelp_ReturnTrue_1021bcb0.h"
#include "FaqHelp_SyncSlots_1021c380.h"
#include "KmItem_fn_1021c1b0_1021c1b0.h"
#include "KmItem_fn_1021c7c0_1021c7c0.h"
#include "gcItemSpaceNumGet_100eb8d0.h"
#include "gcZoneFlgOrSet_100fc180.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: KmItem_KmItem_check_zone_flag */
#ifdef XI_JUDGE32
#include "KmItem_KmItem_check_zone_flag_1021c160.h"
#ifdef XI_STACK
#define KmItem_KmItem_check_zone_flag(sp, a0, a1, a3, a4, a5, a6) (KmItem_KmItem_check_zone_flag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define KmItem_KmItem_check_zone_flag(sp, a0, a1, a3, a4, a5, a6) (KmItem_KmItem_check_zone_flag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void KmItem_KmItem_check_zone_flag(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KmItem_KmItem_check_zone_flag(sp, ...) (KmItem_KmItem_check_zone_flag)(__VA_ARGS__)
#endif
uint32_t FaqHelp_Update(uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        loc_4 = self;
        goto L_1021c5a1;
    }
    eax = g_104dfd98;
    if (((struct o_1021c4c0_0 *)self)->f_4 != 1u)
    {
        loc_4 = self;
        goto L_1021c5a1;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (KmItem_KmItem_check_zone_flag(-12, self, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        loc_4 = self;
        goto L_1021c5a1;
    }
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XI_AT(-12) FaqHelp_SyncSlots(0u, (struct o_1021c380_1 *)self, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), (struct o_1021c380_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 1u)
    {
        ecx = t4;
        edx = t5;
        goto L_1021c4f8;
    }
    eax = t3;
    return ((uint32_t)eax) & 0xffffff00u;
L_1021c4f8:;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (KmItem_fn_1021c1b0(self, reg_eax, &pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        edx = t8;
    }
    else
    {
        ecx = t7;
        edx = t8;
        *out_edx = edx;
        (XI_AT(-16) gcZoneFlgOrSet(0x400000u, reg_ebp, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
    ebx = in_ebx;
    loc_4 = (uint32_t)self & 0xffffff00u;
L_1021c519:;
    *out_edx = edx;
    t10 = CTkInspect_fn_100eb490(((struct o_1021c4c0_0 *)self)->f_0, loc_4, out_edx);
    t11 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t10;
        ecx = t10;
        if (!((uint32_t)((struct o_1021c4c0_v62 *)ecx)->f_28 & 1u))
        {
            edx = ((struct o_1021c4c0_v62 *)ecx)->f_28;
        }
        else
        {
            edx = ((struct o_1021c4c0_v62 *)ecx)->f_28;
            t12 = ((uint32_t)(ecx + 0x10u) & 0xffff0000u) | ((struct o_1021c4c0_v62 *)ecx)->f_0;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = t12;
                t13 = (FaqHelp_ReturnTrue(&pnx_callee_eax), pnx_callee_eax);
            }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            t16 = (((((uint8_t)t13) == 0u) ^ (uint32_t)t15) & 1u) ^ (uint32_t)t15;
            ((struct o_1021c4c0_v62 *)t14)->f_28 = t16;
            eax = t13;
            edx = t15;
            ebx = t16;
        }
    }
    if (((uint8_t)(((uint8_t)loc_4) + 1u)) < 0x51u)
    {
        loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_4) + 1u));
        goto L_1021c519;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_4) + 1u));
    loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_4) + 1u));
    *out_ebx = ebx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_ebx;
        t17 = (XI_AT(-24) gcItemSpaceNumGet((void *)((struct o_1021c4c0_0 *)self)->f_0, ((struct o_1021c4c0_0 *)self)->f_0, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((struct o_1021c4c0_0 *)self)->f_5 == 0u)
    {
        eax = ((uint32_t)t17 & 0xffffff00u) | ((struct o_1021c4c0_0 *)self)->f_5;
        edi = t17;
    }
    else
    {
        edi = t17;
        if (edi == ((struct o_1021c4c0_0 *)self)->f_8)
        {
            eax = ((struct o_1021c4c0_0 *)self)->f_8;
        }
        else
        {
            eax = ((struct o_1021c4c0_0 *)self)->f_8;
            cf = (uint32_t)edi < (uint32_t)((struct o_1021c4c0_0 *)self)->f_8;
            if (cf)
            {
                if (((struct o_1021c4c0_0 *)self)->f_6 != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021c4c0_0 *)self)->f_6;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021c4c0_0 *)self)->f_6;
                    t18 = (XI_AT(-32) KmItem_fn_1021c7c0((void *)self, 0u, 1u, ((struct o_1021c4c0_0 *)self)->f_0, 0u, (uint32_t)eax, reg_ebp, (*out_ebx), reg_edi, reg_esi));
                    eax = t18;
                }
            }
            ((struct o_1021c4c0_0 *)self)->f_6 = (uint8_t)0u;
        }
    }
    ((struct o_1021c4c0_0 *)self)->f_8 = edi;
L_1021c5a1:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkInspect_fn_100eb490
#undef KmItem_KmItem_check_zone_flag
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_Update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FaqHelp_Update((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
