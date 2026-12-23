/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubD_on_key_10143590.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "SynthFavoriteToggleMenuSubD_on_key_inner_step_10141fe0.h"

uint32_t SynthFavoriteToggleMenuSubD_on_key(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg2 == 5u) goto L_101435bc;
    if ((uint32_t)(int16_t)arg2 != 6u)
    {
        eax = (uint32_t)(int16_t)arg2 - 6u;
        edx = in_edx;
        goto L_101435e8;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SetMusicTrackVolume_B((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578290u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578290u));
    t3 = (XI_GLOBAL(uint32_t, 0x10578290u));
    t4 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, 0u, t1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_101435bc: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 5u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)((CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_ecx);
    t8 = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578290u))) + (20));
    *out_eax = t8;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10578290u));
    t9 = (XI_GLOBAL(uint32_t, 0x10578290u));
    t10 = (SynthFavoriteToggleMenuSubD_on_key_inner_step(t8, arg3), 0u);
    t11 = (*out_edx);
    t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (8));
    t13 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t12, 0u, t11, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_101435e8: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
