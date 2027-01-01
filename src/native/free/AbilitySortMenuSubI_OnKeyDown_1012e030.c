/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubI_OnKeyDown_1012e030.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t AbilitySortMenuSubI_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x1012e03au: ecx = (*out_ecx); in_edx = (*out_edx); goto E_1012e03a;
    case 0x1012e03du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_1012e03d;
    case 0x1012e053u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1012e053;
    case 0x1012e063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1012e063;
    case 0x1012e06au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1012e06a;
    case 0x1012e06cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1012e06c;
    case 0x1012e091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1012e091;
    default: break;
    }
E_1012e030:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1012e053;
E_1012e03a:
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_1012e091;
    }
E_1012e03d:
    t1 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t1) + (89), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))) + (89), (uint8_t)(1u));
    return t1;
L_1012e053: ;
E_1012e053:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = gcConfGmLevelGet(1u, 0u, (uint32_t)(int16_t)arg1 - 5u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
E_1012e06a:
        loc_4 = 0x46u;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
E_1012e063:
        loc_4 = 0x258u;
    }
E_1012e06c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_4, 0u, pnx_esp, 0xeu, loc_4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x1012e0a0u, 0u, t5, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1012e091: ;
E_1012e091:
    *out_edx = edx;
    return eax;
}
