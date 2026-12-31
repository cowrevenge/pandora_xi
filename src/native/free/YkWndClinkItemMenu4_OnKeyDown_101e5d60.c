/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "gcGroupComlinkActiveSet_100e95e0.h"
#include "item_container_is_accessible_101cb7a0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndClinkItemMenu4_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = in_eax;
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
    uint32_t t2;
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
    case 0x101e5d70u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5d70;
    case 0x101e5d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5d7f;
    case 0x101e5d8cu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5d8c;
    case 0x101e5d9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5d9f;
    case 0x101e5ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5ddc;
    case 0x101e5e00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5e00;
    case 0x101e5e17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5e17;
    case 0x101e5e35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5e35;
    case 0x101e5e3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5e3e;
    case 0x101e5e42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101e5e42;
    default: break;
    }
E_101e5d60:
    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u) goto L_101e5e42;
    ecx = (XI_GLOBAL(uint32_t, 0x10663520u));
E_101e5d70:
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (YkWndClinkItem_fn_101e34d0(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_101e5e42;
    ecx = t2;
    edx = t3;
    esi = t1;
E_101e5d7f:
    if (arg1 != 1u)
    {
        eax = arg1;
        goto L_101e5ddc;
    }
E_101e5d8c:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), arg2, 0u, 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        goto L_101e5ddc;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_101e5d9f:
    XI_GLOBAL(uint8_t, 0x10663558u) = (uint8_t)((uint8_t)arg2);
;
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    XI_GLOBAL(uint8_t, 0x10663559u) = (uint8_t)((uint8_t)t7);
;
    *out_eax = (eax & 0xffffff00u) | t7;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t8 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 7u, 0u, pnx_esp, 9u, 7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t9 = (*out_edx);
    *out_ebx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101e5cd0u, (uint32_t)(xi_ld8((const unsigned char *)(uintptr_t)(esi))), t8, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_101e5ddc: ;
E_101e5ddc:
    t10 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t11 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    *out_eax = t10;
    *out_ecx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = gcGroupComlinkActiveSet(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x1037f448u, 0u, 0u, 0u, arg2, t11, t10, edx, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    if ((uint8_t)t12 != 0u)
    {
        ecx = t13;
E_101e5e00:
        t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        *out_eax = t14;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t15 = item_container_is_accessible(t14, xi_ld8(XI_PTR(unsigned char *, esi) + (0)));
        t16 = (*out_ecx);
        if (t15 != 0u)
        {
            eax = t15;
            ecx = t16;
E_101e5e17:
            t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            XI_GLOBAL(uint8_t, 0x10663514u) = (uint8_t)((uint8_t)arg2);
;
            XI_GLOBAL(uint32_t, 0x10663518u) = (uint32_t)(t17);
;
            XI_GLOBAL(uint8_t, 0x1066351cu) = (uint8_t)((uint8_t)arg1);
;
            XI_GLOBAL(uint8_t, 0x1066351du) = (uint8_t)(0x3cu);
;
        }
E_101e5e35:
        if ((XI_GLOBAL(uint32_t, 0x10663520u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663520u));
E_101e5e3e:
            xi_st8(XI_PTR(unsigned char *, eax) + (101), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (101)) | 1u));
        }
    }
L_101e5e42: ;
E_101e5e42:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
