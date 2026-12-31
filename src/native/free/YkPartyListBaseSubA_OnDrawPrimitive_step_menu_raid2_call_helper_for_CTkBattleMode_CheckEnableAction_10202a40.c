/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_10202a40.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "menu_raid2_fn_10202c20_10202c20.h"

uint32_t YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (menu_raid2_fn_101cc550(in_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_10202a56;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_10202a56: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 3u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10202a6b;
    }
    eax = t4;
    return eax & 0xffffff00u;
L_10202a6b: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (menu_raid2_fn_10202c20(out_eax, &pnx_callee_ecx), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_10202a7d;
    }
    eax = t6;
    return eax & 0xffffff00u;
L_10202a7d: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (160)) == 0u)
    {
        ebx = arg_0x4;
    }
    else
    {
        ebx = arg_0x4;
        t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (236));
        arg_0x4 = (uint32_t)((uint8_t)t9);
        xi_st8(self + (57), (uint8_t)((uint8_t)t9));
        t10 = arg_0x4;
        *out_ebx = ebx;
        *out_edx = ebx + 0x1au;
        pnx_esp = pnx_sp0_src - 0x8u;
        (CTkTarget_fn_101cb090(ebx + 0x1au, arg2 + 7u, t10, (uint32_t)(uintptr_t)(self + 0x39u), eax, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        edx = t11;
    }
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (528)) != 0u)
    {
        eax = esi + 0x214u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1ba8u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e1ba8u));
        eax = esi + 0x7cu;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), eax, ebx, arg2, eax, ecx, eax, in_ebp, ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), 0x66u, ebx, arg2, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return (t12 & 0xffffff00u) | 1u;
    return eax;
}
