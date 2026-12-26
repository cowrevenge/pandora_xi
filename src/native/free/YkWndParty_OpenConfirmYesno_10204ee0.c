/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "YkWndParty_wraps_gcConfSet2_10204c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndParty_OpenConfirmYesno(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg1 == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10204f28;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662690u))) + (4)) <= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662690u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662690u))) + (4));
        goto L_10204f28;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10662690u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662690u))) + (4));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x140u);
    t2 = (*out_edx);
    *out_ebx = (uint8_t)arg1;
    pnx_esp = pnx_sp0_src - 0x14u;
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x10204f40u, (uint8_t)arg1, t1, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return;
L_10204f28: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (YkWndParty_wraps_gcConfSet2(arg1, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    return;
}
