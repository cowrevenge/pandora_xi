/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e48c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_OnKeyOK_101e48c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "LinkshellItemMenu_open_101e65a0.h"
#include "YkWndClinkItem_OnDestroy_101e4690.h"
#include "YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet_101e46e0.h"
#include "YkWndClinkItem_build_rows_101e3a20.h"
#include "YkWndClinkItem_do_gcGroupComlinkActiveGet_101e3370.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "item_container_is_accessible_101cb7a0.h"

uint32_t YkWndClinkItem_OnKeyOK(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (104)) == 0u) goto L_101e48dd;
    eax = xi_ld32(self + (104));
    if (eax == 1u) goto L_101e48d0;
    eax = eax - 1u;
    return (eax & 0xffffff00u) | 1u;
L_101e4770: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((YkWndClinkItem_fn_101e34d0((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = YkWndClinkItem_do_gcGroupComlinkActiveGet(XI_CAST(unsigned char *, 0x10663510u), t3, in_ebx, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = t3;
        goto L_101e478a;
    }
    eax = t5;
    edx = t7;
    *out_edx = edx;
    return eax;
L_101e478a: ;
    if (esi != 0u) goto L_101e4794;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101e4794: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), esi, eax, in_ebx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        edx = t9;
        goto L_101e4830;
    }
    edx = t9;
    t10 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    *out_ecx = t10;
    *out_edx = edx;
    t11 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = item_container_is_accessible(t10, t11);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t12;
        ecx = t13;
        goto L_101e47c2;
    }
    eax = t12;
    edx = t14;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101e47c2: ;
    t15 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    t16 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    *out_ecx = t16;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = YkWndClinkItem_build_rows(t16, t15, t17, 0u, esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_101e47de;
    }
    eax = t18;
    edx = t20;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101e47de: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
        goto L_101e4816;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t21 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    if ((uint8_t)t21 != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_101e48ac;
    }
    edx = t22;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f3a8u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x1037f3a8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_edx);
    *out_edx = t24;
    return (t23 & 0xffffff00u) | 1u;
L_101e4816: ;
    if ((XI_GLOBAL(uint32_t, 0x10663540u)) == 0u) goto L_101e48ac;
    ecx = (XI_GLOBAL(uint32_t, 0x10663540u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t25 = (LinkshellItemMenu_open(XI_CAST(uint32_t *, ecx), eax, eax, in_ebx, in_edi, esi, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    *out_edx = t26;
    return (t25 & 0xffffff00u) | 1u;
L_101e4830: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) == 1u) goto L_101e488d;
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (2)) - 1u;
    if (eax == 1u) goto L_101e4869;
    eax = eax - 1u;
    if (eax == 1u) goto L_101e4844;
    eax = eax - 1u;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101e4844: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t27 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f36cu, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x1037f36cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (XI_GLOBAL(uint32_t, 0x1066353cu));
    xi_st16(XI_PTR(unsigned char *, t28) + (22), (uint16_t)(0u));
    *out_edx = t28;
    return (t27 & 0xffffff00u) | 1u;
L_101e4869: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f380u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x1037f380u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_edx);
    t30 = (XI_GLOBAL(uint32_t, 0x10663538u));
    xi_st16(XI_PTR(unsigned char *, t30) + (22), (uint16_t)(0u));
    *out_edx = t29;
    return (t30 & 0xffffff00u) | 1u;
L_101e488d: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t31 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f394u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x1037f394u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663534u))) + (22), (uint16_t)(0u));
    eax = t31;
    edx = t32;
L_101e48ac: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101e48d0: ;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    pnx_esp = pnx_sp0_src - 0x4u;
    return (uint32_t)(uintptr_t)(YkWndClinkItem_OnDestroy(0u, XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), t1, in_edx, esi, esi, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
L_101e48dd: ;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    edx = t2;
    goto L_101e4770;
    return eax;
}
