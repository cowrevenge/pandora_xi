/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_OnKeyDown_1020e3a0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaClrQueryName_101076e0.h"
#include "FFWCaSetQueryName_10107690.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"
#include "YkWndSearchMenuName_start_text_input_1020e220.h"

uint32_t YkWndSearchMenuName_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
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
    case 0x1020e3b0u: eax = (*out_eax); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e3b0;
    case 0x1020e3c1u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e3c1;
    case 0x1020e3d0u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e3d0;
    case 0x1020e3dcu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e3dc;
    case 0x1020e3e9u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e3e9;
    case 0x1020e3f1u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e3f1;
    case 0x1020e3f4u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e3f4;
    case 0x1020e3fbu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e3fb;
    case 0x1020e40eu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e40e;
    case 0x1020e45eu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e45e;
    case 0x1020e465u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e465;
    case 0x1020e476u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e476;
    case 0x1020e481u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e481;
    case 0x1020e48cu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e48c;
    case 0x1020e499u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e499;
    case 0x1020e4aau: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e4aa;
    case 0x1020e4b7u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020e4b7;
    default: break;
    }
E_1020e3a0:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
        edx = in_edx;
        goto L_1020e4b7;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1020e3b0:
    if ((uint32_t)(int16_t)arg1 - 3u > 0xeu)
    {
        edx = in_edx;
        goto L_1020e4b7;
    }
E_1020e3c1:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1020e4bcu + xi_ld8(XI_PTR(unsigned char *, 0x1020e4d4u + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1020e4d4u + (uint32_t)(int16_t)arg1 - 3u));
    switch (t1 - XI_RD)
    {
    case 0x1020e3d0u: goto L_1020e3d0;
    case 0x1020e3e9u: goto L_1020e3e9;
    case 0x1020e481u: goto L_1020e481;
    case 0x1020e499u: goto L_1020e499;
    case 0x1020e4aau: goto L_1020e4aa;
    case 0x1020e4b7u: goto L_1020e4b7;
    default: XI_TRAP(0x1020e3c9u, "switch");
    }
    return 0;
L_1020e3d0: ;
E_1020e3d0:
    if ((uint16_t)arg2 != 1u) goto L_1020e4b7;
E_1020e3dc:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t25 = (uint32_t)(uintptr_t)((YkWndSearchMenuName_DisableEdit((uint32_t)(uintptr_t)(self), 1u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t26 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t26;
    return t25;
L_1020e3e9: ;
E_1020e3e9:
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_1020e45e;
E_1020e3f1:
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_1020e40e;
E_1020e3f4:
    if ((uint32_t)(int16_t)arg2 != 3u) goto L_1020e4b7;
L_1020e3fb: ;
E_1020e3fb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385af0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_1020e40e: ;
E_1020e40e:
    *out_eax = eax;
    *out_ecx = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (FFWCaClrQueryName(XI_CAST(uint32_t *, eax + 0x5cu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = (uint32_t)(uintptr_t)((FFWCaSetQueryName(eax + 0x5cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t14 = (*out_edx);
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, 0u, 1u, eax + 0x5cu, 1u, in_df, t13, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385af0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return t19;
L_1020e45e: ;
E_1020e45e:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_1020e476;
    }
    eax = xi_ld32(self + (20));
E_1020e465:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t21 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return t21;
L_1020e476: ;
E_1020e476:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = (uint32_t)(uintptr_t)((YkWndSearchMenuName_start_text_input((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
L_1020e481: ;
E_1020e481:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_1020e3fb;
    }
    eax = xi_ld32(self + (20));
E_1020e48c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = (uint32_t)(uintptr_t)((YkWndSearchMenuName_DisableEdit((uint32_t)(uintptr_t)(self), 1u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_1020e499: ;
E_1020e499:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_1020e4aa: ;
E_1020e4aa:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1020e4b7: ;
E_1020e4b7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
