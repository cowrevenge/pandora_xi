/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_DrawLabelIfStateGroup06Or38_10202af0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_101cb0d0.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t YkWindows_DrawLabelIfStateGroup06Or38(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10202afbu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10202afb;
    case 0x10202b09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10202b09;
    case 0x10202b12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10202b12;
    case 0x10202b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10202b22;
    case 0x10202b79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10202b79;
    default: break;
    }
E_10202af0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if ((int16_t)xi_ld16(self + (58)) < 0)
    {
        eax = in_eax;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_edi;
        goto L_10202b79;
    }
E_10202afb:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(3u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 3u, in_eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_edi;
        goto L_10202b79;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10202b09:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = menu_fulllog_fn_101cc4f0();
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10202b79;
    }
    eax = t4;
    edx = t5;
E_10202b12:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (XiAtelBuff_fn_100956c0(eax, XI_CAST(uint32_t *, 0xffu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10202b79;
    }
    eax = t6;
E_10202b22:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(xi_ld8(self + (58))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t7 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 + 7u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 - 0x3au));
    *out_ebx = arg2;
    *out_ecx = arg2 + 7u;
    pnx_esp = pnx_sp0_src - 0x10u;
    (YkWindows_DrawLabelIfStateGroup06Or38_inner_step(arg1 - 0x3au, arg2 + 7u, t7, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x104e1b98u + (((int16_t)xi_ld16(self + (58)) > 0) - 1u & 9u) * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1035baecu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 - 0x3au));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x66u));
    *out_eax = t9;
    pnx_esp = pnx_sp0_src - 0x20u;
    t10 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), 0x1035baecu, arg1 - 0x3au, arg2, 0x1035baecu, t9, eax, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), 0x66u, arg1 - 0x3au, arg2, 0x1035baecu, t9, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return (t10 & 0xffffff00u) | 1u;
L_10202b79: ;
E_10202b79:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = loc_8;
    return eax & 0xffffff00u;
    return eax;
}
