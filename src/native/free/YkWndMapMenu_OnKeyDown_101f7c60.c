/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMenu_OnKeyDown_101f7c60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuPrimitive_fn_101fccf0_101fccf0.h"
#include "YkWndMapMain_Close_101fa420.h"
#include "YkWndMapMain_LoadGroup_101f9070.h"
#include "YkWndTrack_Open_101fb910.h"
#include "gcTrackingPosGet_100f94d0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndMapMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    case 0x101f7c6au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101f7c6a;
    case 0x101f7c71u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101f7c71;
    case 0x101f7c91u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101f7c91;
    case 0x101f7c99u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101f7c99;
    case 0x101f7c9cu: ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f7c9c;
    case 0x101f7ca3u: ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f7ca3;
    case 0x101f7cb1u: ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f7cb1;
    case 0x101f7cc6u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101f7cc6;
    case 0x101f7ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f7ccf;
    case 0x101f7cd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f7cd4;
    case 0x101f7cfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f7cfe;
    case 0x101f7d0cu: ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f7d0c;
    case 0x101f7d1cu: ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f7d1c;
    case 0x101f7d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f7d21;
    case 0x101f7d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f7d34;
    default: break;
    }
E_101f7c60:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101f7c91;
E_101f7c6a:
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_101f7d34;
    }
E_101f7c71:
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (YkWndMapMain_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))), 0u, (*out_edx), (pnx_esp - 0x8u), 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101f7c91: ;
E_101f7c91:
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101f7d0c;
E_101f7c99:
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101f7cc6;
E_101f7c9c:
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101f7d34;
    }
E_101f7ca3:
    if ((XI_GLOBAL(uint32_t, 0x1066389cu)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101f7d34;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1066389cu));
E_101f7cb1:
    *out_eax = (uint32_t)(int16_t)arg2 - 3u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (CTkMenuPrimitive_fn_101fccf0(0u, XI_CAST(struct CTkMenuPrimitive *, ecx), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066389cu))) + (108), (uint32_t)(0x101f7d70u));
    *out_edx = t7;
    return t6;
L_101f7cc6: ;
E_101f7cc6:
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (gcTrackingPosGet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t10;
        goto L_101f7cfe;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_101f7ccf:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 1u) goto L_101f7cfe;
E_101f7cd4:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x45u, 0u, pnx_esp, 0xeu, 0x45u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t12 = (*out_edx);
    *out_edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101f7d40u, 0u, t11, 0u, 0u, 0u, 0u, in_ebx, in_edi, in_esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101f7cfe: ;
E_101f7cfe:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = (YkWndTrack_Open((XI_GLOBAL(uint32_t, 0x10663894u)), in_ebx, in_edi, in_esi, in_zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101f7d0c: ;
E_101f7d0c:
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (262)) < 2)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
E_101f7d1c:
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t17 = YkWndMapMain_LoadGroup(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
E_101f7d21:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t19 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10384ff4u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10384ff4u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_101f7d34: ;
E_101f7d34:
    *out_edx = edx;
    return eax;
}
