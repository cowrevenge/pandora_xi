/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMainSubA_OnKeyDown_101d9100.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndAuctionItem_wraps_GetCurPos_101d7da0.h"
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndSearchList_CloseSearch_1020b3a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndAuctionMainSubA_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x101d910eu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d910e;
    case 0x101d911au: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d911a;
    case 0x101d9129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d9129;
    case 0x101d9142u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d9142;
    case 0x101d9145u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d9145;
    case 0x101d914au: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d914a;
    case 0x101d9151u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d9151;
    case 0x101d9179u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d9179;
    case 0x101d9182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d9182;
    case 0x101d9189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d9189;
    case 0x101d9192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d9192;
    case 0x101d91bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d91ba;
    case 0x101d91cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d91cb;
    default: break;
    }
E_101d9100:
    if ((XI_GLOBAL(uint32_t, 0x10663428u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663428u));
        goto L_101d911a;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663428u));
E_101d910e:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101d91cb;
    }
L_101d911a: ;
E_101d911a:
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (YkWndAuctionItem_wraps_GetCurPos(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = t1;
E_101d9129:
        if ((uint32_t)(int16_t)arg2 == 1u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edi = esi * 0x28u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8cu;
E_101d9179:
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t9 = (YkWndAuctionMain_fn_1020a410((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if ((uint8_t)t9 == 0u)
            {
                edx = t11;
E_101d9189:
                if ((XI_GLOBAL(uint32_t, 0x1066342cu)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1066342cu));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1066342cu));
E_101d9192:
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    t14 = YkWndSearchList_CloseSearch(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t15 = (*out_edx);
                    t16 = (t15 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (22)) != 1u;
                    t17 = (t14 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (20));
                    t18 = YkWndAuctionMainSubA_do_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066342cu))), 0u, t17, 1u, t16, in_df, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t19 = (*out_edx);
                    eax = t18;
                    edx = t19;
                }
            }
            else
            {
                eax = t9;
                ecx = t10;
                edx = t11;
E_101d9182:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t12 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edi = esi * 0x28u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8cu;
E_101d9142:
            if ((uint32_t)(int16_t)arg2 != 2u)
            {
                eax = (uint32_t)(int16_t)arg2 - 2u;
            }
            else
            {
E_101d9145:
                if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 3u)
                {
E_101d9151:
                    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x1cu;
                    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x3au, 0u, pnx_esp, 9u, 0x3au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t6 = (*out_edx);
                    *out_ebx = (uint32_t)(uintptr_t)(self);
                    *out_edx = t6;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    t7 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101d91d0u, esi, t5, 0u, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                    t8 = (*out_edx);
                    eax = t7;
                    edx = t8;
                }
                else
                {
E_101d914a:
                    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    t3 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t4 = (*out_edx);
                    eax = t3;
                    edx = t4;
                }
            }
        }
E_101d91ba:
        t20 = xi_ld32(self + (8));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t21 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t20, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
L_101d91cb: ;
E_101d91cb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
