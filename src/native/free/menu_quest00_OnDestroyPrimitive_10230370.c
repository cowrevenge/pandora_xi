/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnDestroyPrimitive_10230370.h"
#include "FsConfig_setConfigValue_wrapper_10230350.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_abisortw_fn_10221f20_10221f20.h"

uint32_t menu_quest00_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
    case 0x10230379u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230379;
    case 0x1023037eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023037e;
    case 0x1023038du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023038d;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    if (t1 != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_10230379: ;
        *out_eax = in_eax;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t2 = (FsConfig_setConfigValue_wrapper((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    E_1023037e: ;
    *out_eax = eax;
    *out_edx = edx;
    t4 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    E_1023038d: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return (menu_abisortw_fn_10221f20(XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx), pnx_callee_eax);
}
