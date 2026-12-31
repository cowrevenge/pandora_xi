/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fp_info_OnCalc_1014b800.h"
#include "CTkMenuMng_fn_10161740_10161740.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "menu_do_GetCurPos_1014b900.h"

uint32_t menu_fp_info_OnCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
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
    case 0x1014b810u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014b810;
    case 0x1014b81fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014b81f;
    case 0x1014b84au: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014b84a;
    case 0x1014b855u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014b855;
    default: break;
    }
E_1014b800:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)((menu_do_GetCurPos((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    if ((uint8_t)arg1 == 0u)
    {
        eax = (t1 & 0xffffff00u) | (uint8_t)arg1;
        edx = t2;
        goto L_1014b855;
    }
    edx = t2;
    esi = t1;
E_1014b810:
    t3 = (XI_GLOBAL(uint32_t, 0x106636a0u));
    xi_st16(XI_PTR(unsigned char *, t3) + (42), (uint16_t)(0xcu));
    if ((int32_t)esi <= 0)
    {
        eax = t3;
        goto L_1014b84a;
    }
    eax = t3;
E_1014b81f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = CTkMenuMng_fn_10161740(XI_CAST(struct CTkMenuMng *, (XI_GLOBAL(uint32_t, 0x10578448u))), esi, 0u, 0u, esi, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    (CTkPersonaMainSubB_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), t4, t4, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = (XI_GLOBAL(uint32_t, 0x106636a0u));
    xi_st32(XI_PTR(unsigned char *, t7) + (56), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, t7) + (48), (uint32_t)(0x1014b8c0u));
    *out_esi = in_esi;
    *out_edx = t6;
    return t7;
L_1014b84a: ;
E_1014b84a:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = (YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106636a0u)))), 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1014b855: ;
E_1014b855:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
