/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101997a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubB_OnDrawPrimitive_101997a0.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_10199ea0.h"
#include "FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a_10199e00.h"

void FsWindowConfigMenuSubB_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = (*out_eax);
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
    case 0x101997b0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101997b0;
    case 0x101997ccu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101997cc;
    case 0x101997e9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101997e9;
    case 0x101997f4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101997f4;
    case 0x101997ffu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101997ff;
    default: break;
    }
E_101997a0:
    t1 = xi_ld32(self + (56));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 1u, 2u, eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t2;
E_101997b0:
    t3 = xi_ld32(self + (44));
    t4 = xi_ld32(self + (40));
    t5 = (eax & 0xffffff00u) | xi_ld8(self + (33)) == 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = (uint32_t)(uintptr_t)((FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, t5, t4, t3, 0x64u, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    eax = t6;
E_101997cc:
    t7 = xi_ld32(self + (44));
    t8 = xi_ld32(self + (36));
    t9 = (eax & 0xffffff00u) | xi_ld8(self + (32)) == 1u;
    *out_edx = (t8 & 0xffffff00u) | xi_ld8(self + (32));
    t10 = xi_ld8(self + (32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (uint32_t)(uintptr_t)((FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, t9, t8, t7, 0x1bu, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101997e9:
    t13 = xi_ld32(self + (60));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (uint32_t)(uintptr_t)((FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t14;
E_101997f4:
    t15 = xi_ld32(self + (64));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = (uint32_t)(uintptr_t)((FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, t15, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101997ff:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
